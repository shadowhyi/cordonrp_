// Function: Repair
// Signature: private Result Repair(Player p, string traderId, string instance) { }
// Resolved:  0x00FF6588 (via va)
// Source:    RVA 0xFF6588, Offset 0xFF2588, VA 0xFF6588

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Repair(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *traderId,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1602_0_o *v9; // x23
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  const MethodInfo *v11; // x4
  __int64 *v12; // x8
  __int64 *v13; // x9
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v16; // x22
  Il2CppObject *v17; // x0
  Il2CppObject *v18; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v20; // x8
  Cordon_Domain_Catalog_o *v21; // x8
  Cordon_Domain_Catalog_o *v22; // x8
  Il2CppObject *v23; // x0
  const MethodInfo *v24; // x3
  int32_t v25; // w0
  const MethodInfo *v26; // x3
  int32_t money; // w8
  bool v28; // vf
  int32_t v29; // w8
  int64_t v30; // x20
  System_String_o *v31; // x1
  const MethodInfo *v32; // x6
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  int32_t v36; // [xsp+Ch] [xbp-44h] BYREF
  Cordon_Domain_TraderDef_o *trader; // [xsp+18h] [xbp-38h] BYREF

  if ( (byte_20773BB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1602_0.<Repair>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1602_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_14955);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_15706);
    sub_CB6B1C(&StringLiteral_11647);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13324);
    sub_CB6B1C(&StringLiteral_14631);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_12927);
    sub_CB6B1C(&StringLiteral_8127);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_14027);
    sub_CB6B1C(&StringLiteral_6929);
    byte_20773BB = 1;
  }
  trader = nullptr;
  v36 = 0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1602_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1602_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1602_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_43;
  v9->fields.instance = instance;
  sub_CB6AC8(&v9->fields, instance);
  if ( traderId == nullptr )
    goto LABEL_43;
  if ( System.String$$StartsWith_26007228(traderId, (System_String_o *)StringLiteral_6929, 4, nullptr) )
  {
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$TryBaseTechnicianRepair(
                                                                                 this,
                                                                                 p,
                                                                                 traderId,
                                                                                 &trader,
                                                                                 v11);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      v12 = &StringLiteral_10036;
      v13 = &StringLiteral_11647;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
    }
  }
  else
  {
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NearTrader(
                                                                                 this,
                                                                                 p,
                                                                                 traderId,
                                                                                 &trader,
                                                                                 v11);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      v12 = &StringLiteral_9310;
      v13 = &StringLiteral_14027;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
    }
  }
  if ( trader == nullptr )
    goto LABEL_43;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                               trader->fields.serviceAppearance,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
  {
    if ( trader == nullptr )
      goto LABEL_43;
    if ( !trader->fields.technician )
    {
      v12 = &StringLiteral_9392;
      v13 = &StringLiteral_13324;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
    }
  }
  if ( p == nullptr )
    goto LABEL_43;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_43;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                               v16,
                                                                               v9,
                                                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1602_0.<Repair>b__0()`,
                                                                               0);
  if ( items == nullptr )
    goto LABEL_43;
  v17 = System.Collections.Generic.List<object>$$Find(
          items,
          v16,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( v17 == nullptr )
    goto LABEL_37;
  v18 = v17;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                               (System_String_o *)v17[5].klass,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    goto LABEL_37;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_43;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_43;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                               IsNullOrEmpty,
                                                                               (Il2CppObject *)v18[1].monitor,
                                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_43;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                               *(System_String_o **)&IsNullOrEmpty->fields._freeCount,
                                                                               (System_String_o *)StringLiteral_10426,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    v20 = this->fields.Catalog;
    if ( v20 == nullptr )
      goto LABEL_43;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v20->fields.Items;
    if ( IsNullOrEmpty == nullptr )
      goto LABEL_43;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                 IsNullOrEmpty,
                                                                                 (Il2CppObject *)v18[1].monitor,
                                                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    if ( IsNullOrEmpty == nullptr )
      goto LABEL_43;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                                 *(System_String_o **)&IsNullOrEmpty->fields._freeCount,
                                                                                 (System_String_o *)StringLiteral_6780,
                                                                                 nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    {
      v21 = this->fields.Catalog;
      if ( v21 == nullptr
        || (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v21->fields.Items) == nullptr
        || (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                         IsNullOrEmpty,
                                                                                         (Il2CppObject *)v18[1].monitor,
                                                                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == nullptr )
      {
LABEL_43:
        sub_CB6D80(IsNullOrEmpty);
      }
      IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                                   *(System_String_o **)&IsNullOrEmpty->fields._freeCount,
                                                                                   (System_String_o *)StringLiteral_8127,
                                                                                   nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      {
LABEL_37:
        v12 = &StringLiteral_9392;
        v13 = &StringLiteral_14631;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
      }
    }
  }
  if ( *(float *)&v18[5].monitor >= 0.999f )
    goto LABEL_37;
  v22 = this->fields.Catalog;
  if ( v22 == nullptr )
    goto LABEL_43;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v22->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_43;
  v23 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          IsNullOrEmpty,
          (Il2CppObject *)v18[1].monitor,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v25 = Cordon.Domain.GameWorld$$RepairPrice(this, p, (Cordon_Domain_ItemDef_o *)v23, *(float *)&v18[5].monitor, v24);
  v36 = v25;
  if ( v25 <= 0 )
  {
    v12 = &StringLiteral_9392;
    v13 = &StringLiteral_15706;
  }
  else
  {
    money = p->fields.money;
    v28 = __OFSUB__(money, v25);
    v29 = money - v25;
    if ( v29 < 0 == v28 )
    {
      p->fields.money = v29;
      v30 = (unsigned int)v25;
      v31 = (System_String_o *)StringLiteral_9392;
      LODWORD(v18[5].monitor) = 1065353216;
      Cordon.Domain.GameWorld$$AdaptiveFlow(this, v31, (unsigned int)v25, v26);
      Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v18[1].monitor, 10, 1, v30, nullptr, v32);
      v33 = System.Int32$$ToString((int32_t)&v36, nullptr);
      v34 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_14955,
              v33,
              (System_String_o *)StringLiteral_626,
              nullptr);
      return Cordon.Domain.Result$$Good(v34, nullptr);
    }
    v12 = &StringLiteral_8832;
    v13 = &StringLiteral_12927;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
}

