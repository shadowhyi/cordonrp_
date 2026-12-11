// Function: FactionWarehouse
// Signature: private Result FactionWarehouse(Player p, string instance, int count, bool take, string target = "") { }
// Resolved:  0x01006338 (via va)
// Source:    RVA 0x1006338, Offset 0x1002338, VA 0x1006338

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$FactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        int32_t count,
        bool take,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1262_0_o *v13; // x25
  __int64 CanAccessFactionWarehouse; // x0
  Il2CppObject **p_fields; // x23
  const MethodInfo *v16; // x2
  System_String_o *v17; // x0
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Bag_o *v21; // x27
  Cordon_Domain_Bag_o *bag; // x26
  System_Collections_Generic_IEnumerable_TSource__o *items; // x24
  System_Func_TSource__bool__o *v24; // x28
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v26; // x24
  const MethodInfo *v27; // x2
  __int64 *v28; // x8
  __int64 *v29; // x9
  System_String_array *v30; // x0
  const MethodInfo *v32; // x3
  System_Func_Stack__bool__o *v33; // x23
  Cordon_Domain_Catalog_o *v34; // x25
  Il2CppObject *v35; // x23
  System_Func_string__o *v36; // x28
  const MethodInfo *v37; // x1
  System_String_o *faction; // x22
  System_String_array *v39; // x23
  _QWORD *v40; // x8
  Cordon_Domain_Catalog_o *v41; // x8
  System_String_o *v42; // x0
  System_String_o *v43; // x0
  const MethodInfo *v44; // x3
  System_String_o **v45; // x8
  const MethodInfo *v46; // [xsp+0h] [xbp-70h]
  int32_t v47; // [xsp+Ch] [xbp-64h] BYREF

  v47 = count;
  if ( (byte_20772B8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1262_0.<FactionWarehouse>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1262_0.<FactionWarehouse>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1262_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14145);
    sub_CB6B1C(&StringLiteral_13599);
    sub_CB6B1C(&StringLiteral_582);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14875);
    sub_CB6B1C(&StringLiteral_12951);
    sub_CB6B1C(&StringLiteral_15709);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13106);
    sub_CB6B1C(&StringLiteral_548);
    sub_CB6B1C(&StringLiteral_15270);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_13840);
    sub_CB6B1C(&StringLiteral_15011);
    sub_CB6B1C(&StringLiteral_7984);
    byte_20772B8 = 1;
  }
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass1262_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1262_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1262_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_54;
  v13->fields.instance = instance;
  p_fields = (Il2CppObject **)&v13->fields;
  sub_CB6AC8(&v13->fields, instance);
  v13->fields.__4__this = this;
  sub_CB6AC8(&v13->fields.__4__this, this);
  if ( System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
  {
    v17 = Cordon.Domain.GameWorld$$WarehouseId(this, p, v16);
    if ( System.String$$op_Inequality(target, v17, nullptr) || !Cordon.Domain.GameWorld$$WarehouseOpened(this, p, v18) )
    {
      v28 = &StringLiteral_9310;
      v29 = &StringLiteral_13599;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
    }
  }
  if ( !Cordon.Domain.GameWorld$$FactionService(this, p, v16) )
  {
    v28 = &StringLiteral_9310;
    v29 = &StringLiteral_14875;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  CanAccessFactionWarehouse = Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, p, v19);
  if ( (CanAccessFactionWarehouse & 1) == 0 )
  {
    v28 = &StringLiteral_6868;
    v29 = &StringLiteral_13106;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_54;
  if ( p == nullptr )
    goto LABEL_54;
  CanAccessFactionWarehouse = (__int64)State->fields.factionWarehouses;
  if ( CanAccessFactionWarehouse == 0 )
    goto LABEL_54;
  CanAccessFactionWarehouse = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         (System_Collections_Generic_Dictionary_object__object__o *)CanAccessFactionWarehouse,
                                         (Il2CppObject *)p->fields.faction,
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
  v21 = (Cordon_Domain_Bag_o *)CanAccessFactionWarehouse;
  bag = (Cordon_Domain_Bag_o *)CanAccessFactionWarehouse;
  if ( !take )
    bag = p->fields.bag;
  if ( bag == nullptr )
LABEL_54:
    sub_CB6D80(CanAccessFactionWarehouse);
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v24,
    v13,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1262_0.<FactionWarehouse>b__0()`,
    0);
  CanAccessFactionWarehouse = (__int64)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                         items,
                                         v24,
                                         (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
  if ( CanAccessFactionWarehouse != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_54;
    v26 = CanAccessFactionWarehouse;
    CanAccessFactionWarehouse = (__int64)Catalog->fields.Items;
    if ( CanAccessFactionWarehouse == 0 )
      goto LABEL_54;
    CanAccessFactionWarehouse = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                           (System_Collections_Generic_Dictionary_object__object__o *)CanAccessFactionWarehouse,
                                           *(Il2CppObject **)(v26 + 24),
                                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    if ( CanAccessFactionWarehouse == 0 )
      goto LABEL_54;
    if ( *(_BYTE *)(CanAccessFactionWarehouse + 380) == 0
      && System.String$$IsNullOrEmpty(*(System_String_o **)(v26 + 80), nullptr) )
    {
      if ( take )
      {
        if ( System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr)
          && *(_BYTE *)(v26 + 44) != 0 )
        {
          v28 = &StringLiteral_7984;
          v29 = &StringLiteral_15270;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
        }
        if ( !Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v27)
          && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr)
          && Cordon.Domain.GameWorld$$TradeUnitPrice(
               this,
               (Cordon_Domain_Stack_o *)v26,
               (System_String_o *)StringLiteral_1,
               v32) >= 1 )
        {
          v28 = &StringLiteral_6868;
          v29 = &StringLiteral_15709;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
        }
        v21 = p->fields.bag;
        goto LABEL_40;
      }
      v30 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr);
      if ( !System.Linq.Enumerable$$Contains<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v30,
              *p_fields,
              (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
      {
        if ( System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr)
          && Cordon.Domain.Economy.TradeStockPolicy$$Eligible(
               this->fields.Catalog,
               (Cordon_Domain_Stack_o *)v26,
               nullptr) )
        {
          v33 = (System_Func_Stack__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v33,
            v13,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1262_0.<FactionWarehouse>b__1()`,
            0);
          if ( Cordon.Domain.GameWorld$$TradeMoveFunded(
                 this,
                 bag,
                 v21,
                 (Cordon_Domain_Stack_o *)v26,
                 count,
                 v33,
                 0,
                 0,
                 v46) )
          {
            goto LABEL_44;
          }
LABEL_53:
          v28 = &StringLiteral_7133;
          v29 = &StringLiteral_12951;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
        }
LABEL_40:
        v34 = this->fields.Catalog;
        v35 = *p_fields;
        v36 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v36, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        if ( !Cordon.Domain.Inventory$$Transfer(bag, v21, v34, (System_String_o *)v35, count, v36, 0, nullptr) )
          goto LABEL_53;
        if ( take && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_10155, nullptr) )
          Cordon.Domain.GameWorld$$PruneTradeListings(this, v37);
LABEL_44:
        faction = p->fields.faction;
        CanAccessFactionWarehouse = sub_CB6BC4(`string[]_TypeInfo`, 5);
        if ( CanAccessFactionWarehouse == 0 )
          goto LABEL_54;
        v39 = (System_String_array *)CanAccessFactionWarehouse;
        sub_BBE6BC(CanAccessFactionWarehouse, 0, p->fields.name);
        v40 = &StringLiteral_548;
        if ( !take )
          v40 = &StringLiteral_582;
        CanAccessFactionWarehouse = sub_BBE6BC(v39, 1, *v40);
        v41 = this->fields.Catalog;
        if ( v41 == nullptr )
          goto LABEL_54;
        CanAccessFactionWarehouse = (__int64)v41->fields.Items;
        if ( CanAccessFactionWarehouse == 0 )
          goto LABEL_54;
        CanAccessFactionWarehouse = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                               (System_Collections_Generic_Dictionary_object__object__o *)CanAccessFactionWarehouse,
                                               *(Il2CppObject **)(v26 + 24),
                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        if ( CanAccessFactionWarehouse == 0 )
          goto LABEL_54;
        sub_BBE6BC(v39, 2, *(_QWORD *)(CanAccessFactionWarehouse + 24));
        sub_BBE6BC(v39, 3, StringLiteral_392);
        v42 = System.Int32$$ToString((int32_t)&v47, nullptr);
        sub_BBE6BC(v39, 4, v42);
        v43 = System.String$$Concat_26014064(v39, nullptr);
        Cordon.Domain.GameWorld$$FactionHistory(this, faction, v43, v44);
        v45 = (System_String_o **)&StringLiteral_14145;
        if ( !take )
          v45 = (System_String_o **)&StringLiteral_13840;
        return Cordon.Domain.Result$$Good(*v45, nullptr);
      }
    }
  }
  v28 = &StringLiteral_8396;
  v29 = &StringLiteral_15011;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
}

