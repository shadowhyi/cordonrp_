// Function: ServiceMarketSnapshot
// Signature: private FactionServiceMarketView ServiceMarketSnapshot(Player p) { }
// Resolved:  0x010744D4 (via va)
// Source:    RVA 0x10744D4, Offset 0x10704D4, VA 0x10744D4

Cordon_Domain_FactionServiceMarketView_o *Cordon.Domain.GameWorld$$ServiceMarketSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass778_0_o *v5; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_FactionServiceMarketView_o *v8; // x23
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x1
  Cordon_Domain_ZoneOperationsView_o *v12; // x0
  Cordon_Domain_FactionServiceMarketView_o **p_v; // x21
  const MethodInfo *v14; // x2
  Cordon_Domain_FactionServiceMarketView_o *v; // x23
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_FactionServiceMarketView_o *v17; // x24
  const MethodInfo *v18; // x2
  Cordon_Domain_FactionServiceMarketView_o *v19; // x23
  Cordon_Domain_FactionServiceTemplateView_array *v20; // x0
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceOrders; // x22
  System_Func_TSource__bool__o *v23; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x22
  System_Func_TSource__TResult__o *v25; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  Cordon_Domain_WorldState_o *v27; // x8
  Cordon_Domain_FactionServiceMarketView_o *v28; // x19
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceReceipts; // x22
  System_Func_TSource__bool__o *v30; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x22
  System_Func_TSource__TResult__o *v34; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0

  if ( (byte_2077157 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Reverse<FactionServiceReceipt>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionServiceOrder, FactionServiceOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionServiceReceipt, FactionServiceOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<FactionServiceReceipt>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionServiceOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceReceipt>());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketView_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, FactionServiceOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceReceipt, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceReceipt, FactionServiceOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass778_0_TypeInfo`);
    byte_2077157 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass778_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass778_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass778_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_20;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = (Cordon_Domain_FactionServiceMarketView_o *)sub_CB6D70(Cordon.Domain.FactionServiceMarketView_TypeInfo);
  Cordon.Domain.FactionServiceMarketView$$.ctor(v8, nullptr);
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$MarketMember(
                                                                          this,
                                                                          v5->fields.p,
                                                                          v9);
  if ( v8 == nullptr )
    goto LABEL_20;
  v11 = v5->fields.p;
  v8->fields.enabled = (unsigned __int8)treasuries & 1;
  v12 = Cordon.Domain.GameWorld$$OperationsSnapshot(this, v11, v10);
  v8->fields.operations = v12;
  sub_CB6AC8(&v8->fields.operations, v12);
  v5->fields.v = v8;
  p_v = &v5->fields.v;
  sub_CB6AC8(&v5->fields.v, v8);
  v = v5->fields.v;
  if ( v == nullptr )
    goto LABEL_20;
  if ( v->fields.enabled )
  {
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$MarketManager(
                                                                            this,
                                                                            *p_p,
                                                                            v14);
    State = this->fields.State;
    v->fields.canPost = (unsigned __int8)treasuries & 1;
    if ( State != nullptr && *p_p != nullptr )
    {
      treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)State->fields.treasuries;
      if ( treasuries != nullptr )
      {
        v17 = *p_v;
        treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                                                                treasuries,
                                                                                (Il2CppObject *)(*p_p)->fields.faction,
                                                                                (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
        if ( v17 != nullptr )
        {
          v19 = *p_v;
          v17->fields.treasury = (int)treasuries;
          if ( v19 != nullptr )
          {
            if ( v19->fields.canPost )
            {
              v20 = Cordon.Domain.GameWorld$$CirculationTemplates(this, *p_p, v18);
              v19->fields.templates = v20;
              sub_CB6AC8(&v19->fields.templates, v20);
              v19 = *p_v;
            }
            v21 = this->fields.State;
            if ( v21 != nullptr )
            {
              factionServiceOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v21->fields.factionServiceOrders;
              v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v23,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__1()`,
                0);
              v24 = System.Linq.Enumerable$$Where<object>(
                      factionServiceOrders,
                      v23,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
              v25 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionServiceOrder, FactionServiceOrderView>_TypeInfo);
              System.Func<object, object>$$.ctor(
                v25,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__2()`,
                0);
              v26 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                           v24,
                                                                           v25,
                                                                           (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionServiceOrder, FactionServiceOrderView>());
              treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                                      v26,
                                                                                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionServiceOrderView>());
              if ( v19 != nullptr )
              {
                v19->fields.orders = (Cordon_Domain_FactionServiceOrderView_array *)treasuries;
                sub_CB6AC8(&v19->fields.orders, treasuries);
                v27 = this->fields.State;
                if ( v27 != nullptr )
                {
                  v28 = *p_v;
                  factionServiceReceipts = (System_Collections_Generic_IEnumerable_TSource__o *)v27->fields.factionServiceReceipts;
                  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceReceipt, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v30,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__3()`,
                    0);
                  v31 = System.Linq.Enumerable$$Where<object>(
                          factionServiceReceipts,
                          v30,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceReceipt>());
                  v32 = System.Linq.Enumerable$$Reverse<object>(
                          v31,
                          (const MethodInfo_1313898 *)Method$System.Linq.Enumerable.Reverse<FactionServiceReceipt>());
                  v33 = System.Linq.Enumerable$$Take<object>(
                          v32,
                          12,
                          (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<FactionServiceReceipt>());
                  v34 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionServiceReceipt, FactionServiceOrderView>_TypeInfo);
                  System.Func<object, object>$$.ctor(
                    v34,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass778_0.<ServiceMarketSnapshot>b__4()`,
                    0);
                  v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                               v33,
                                                                               v34,
                                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionServiceReceipt, FactionServiceOrderView>());
                  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                                          v35,
                                                                                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionServiceOrderView>());
                  if ( v28 != nullptr )
                  {
                    v28->fields.recent = (Cordon_Domain_FactionServiceOrderView_array *)treasuries;
                    sub_CB6AC8(&v28->fields.recent, treasuries);
                    return *p_v;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_20:
    sub_CB6D80(treasuries);
  }
  return v;
}

