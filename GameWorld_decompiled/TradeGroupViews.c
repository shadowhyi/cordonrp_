// Function: TradeGroupViews
// Signature: private ItemView[] TradeGroupViews(Bag bag, Player p, bool listedOnly, bool prices = True, string vendor = "") { }
// Resolved:  0x0107A51C (via va)
// Source:    RVA 0x107A51C, Offset 0x107651C, VA 0x107A51C

Cordon_Domain_ItemView_array *Cordon.Domain.GameWorld$$TradeGroupViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        Cordon_Domain_Player_o *p,
        bool listedOnly,
        bool prices,
        System_String_o *vendor,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass837_0_o *v13; // x22
  _BOOL8 v14; // x0
  System_String_o **p_vendor; // x26
  Cordon_Domain_Player_o **p_p; // x25
  System_String_o *v17; // x0
  System_String_o *v18; // x1
  const MethodInfo *v19; // x5
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x19
  System_Func_TSource__bool__o *v21; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x19
  System_Func_TSource__bool__o *v23; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x19
  System_Func_TSource__TResult__o *v25; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0

  if ( (byte_207717E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TradeGroup, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeGroup>());
    sub_CB6B1C(&System.Func<TradeGroup, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeGroup, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass837_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_207717E = 1;
  }
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass837_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass837_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass837_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_9;
  v13->fields.vendor = vendor;
  p_vendor = &v13->fields.vendor;
  sub_CB6AC8(&v13->fields, vendor);
  v13->fields.__4__this = this;
  sub_CB6AC8(&v13->fields.__4__this, this);
  v13->fields.p = p;
  p_p = &v13->fields.p;
  sub_CB6AC8(&v13->fields.p, p);
  v17 = v13->fields.vendor;
  v18 = (System_String_o *)StringLiteral_1;
  v13->fields.prices = prices;
  v14 = System.String$$op_Equality(v17, v18, nullptr);
  if ( v14 )
  {
    if ( *p_p == nullptr )
      goto LABEL_9;
    p_vendor = &(*p_p)->fields.faction;
  }
  if ( this == nullptr )
LABEL_9:
    sub_CB6D80(v14);
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$TradeGroups(
                                                               this,
                                                               bag,
                                                               listedOnly,
                                                               prices,
                                                               *p_vendor,
                                                               v19);
  v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeGroup, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v21,
    v13,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__0()`,
    0);
  v22 = System.Linq.Enumerable$$Where<object>(
          v20,
          v21,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeGroup>());
  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeGroup, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v23,
    v13,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__1()`,
    0);
  v24 = System.Linq.Enumerable$$Where<object>(
          v22,
          v23,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeGroup>());
  v25 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TradeGroup, ItemView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v25,
    v13,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass837_0.<TradeGroupViews>b__2()`,
    0);
  v26 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v24,
                                                               v25,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TradeGroup, ItemView>());
  return (Cordon_Domain_ItemView_array *)System.Linq.Enumerable$$ToArray<object>(
                                           v26,
                                           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
}

