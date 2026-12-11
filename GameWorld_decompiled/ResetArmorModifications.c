// Function: ResetArmorModifications
// Signature: private Result ResetArmorModifications(Player p, Command c) { }
// Resolved:  0x01001114 (via va)
// Source:    RVA 0x1001114, Offset 0xFFD114, VA 0x1001114

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ResetArmorModifications(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1600_0_o *v7; // x21
  __int64 target; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1600_0_Fields *p_fields; // x23
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x4
  Cordon_Domain_Command_o *v13; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v17; // x23
  Cordon_Domain_Bag_o *v18; // x8
  int32_t v19; // w22
  Il2CppObject *v20; // x0
  Cordon_Domain_Stack_o **p_old; // x23
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_ItemDef_o *v23; // x24
  Cordon_Domain_Stack_o *v24; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x25
  System_Func_TSource__bool__o *v27; // x26
  __int64 *v28; // x8
  __int64 *v29; // x9
  bool v30; // w8
  __int64 v31; // x8
  Cordon_Domain_Stack_o *v32; // x25
  long double v33; // q0
  Cordon_Domain_WorkshopRules_c *v34; // x0
  float v35; // s0
  Cordon_Domain_Bag_o *v36; // x8
  float maxWeight; // s10
  float v38; // s9
  const MethodInfo *v39; // x2
  long double v40; // q0
  float v41; // s8
  float v42; // s9
  long double v43; // q0
  float v44; // s10
  const MethodInfo *v45; // x2
  Cordon_Domain_Player_o *v46; // x1
  System_String_array *artifactBelt; // x24
  int32_t v48; // w19
  System_Func_string__bool__o *v49; // x25
  System_String_array *v50; // x0
  Cordon_Domain_Bag_o *v51; // x8
  Cordon_Domain_Bag_o *v52; // x8
  Cordon_Domain_TraderDef_o *trader; // [xsp+8h] [xbp-68h] BYREF

  if ( (byte_20773B9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SequenceEqual<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.FindIndex());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1600_0_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_12415);
    sub_CB6B1C(&StringLiteral_13985);
    sub_CB6B1C(&StringLiteral_10307);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_14050);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_14747);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_14543);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12634);
    sub_CB6B1C(&StringLiteral_15005);
    sub_CB6B1C(&StringLiteral_15423);
    sub_CB6B1C(&StringLiteral_6929);
    byte_20773B9 = 1;
  }
  trader = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1600_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1600_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1600_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_79;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  if ( v7->fields.c == nullptr )
    goto LABEL_79;
  if ( System.String$$op_Inequality(v7->fields.c->fields.option, (System_String_o *)StringLiteral_7326, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7326,
             (System_String_o *)StringLiteral_14050,
             nullptr);
  target = Cordon.Domain.GameWorld$$QuestPeace(this, *p_p, v11);
  if ( (target & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7326,
             (System_String_o *)StringLiteral_14050,
             nullptr);
  if ( p_fields->c == nullptr )
    goto LABEL_79;
  target = (__int64)p_fields->c->fields.target;
  if ( target == 0 )
    goto LABEL_79;
  target = System.String$$StartsWith_26007228(
             (System_String_o *)target,
             (System_String_o *)StringLiteral_6929,
             4,
             nullptr);
  v13 = p_fields->c;
  if ( (target & 1) != 0 )
  {
    if ( v13 == nullptr )
      goto LABEL_79;
    target = Cordon.Domain.GameWorld$$TryBaseTechnicianRepair(this, *p_p, v13->fields.target, &trader, v12);
    if ( (target & 1) == 0 )
      goto LABEL_41;
  }
  else
  {
    if ( v13 == nullptr )
      goto LABEL_79;
    target = Cordon.Domain.GameWorld$$NearTrader(this, *p_p, v13->fields.target, &trader, v12);
    if ( (target & 1) == 0 )
    {
LABEL_41:
      v28 = &StringLiteral_10036;
      v29 = &StringLiteral_13985;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
    }
  }
  if ( trader == nullptr || !trader->fields.technician )
    goto LABEL_41;
  if ( *p_p == nullptr )
    goto LABEL_79;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_79;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  target = System.Predicate<object>$$.ctor(
             v17,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__0()`,
             0);
  if ( items == nullptr )
    goto LABEL_79;
  target = System.Collections.Generic.List<object>$$FindIndex(
             items,
             v17,
             (const MethodInfo_1574AC8 *)Method$System.Collections.Generic.List<Stack>.FindIndex());
  if ( (target & 0x80000000) != 0 )
  {
    v28 = &StringLiteral_8396;
    v29 = &StringLiteral_12415;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_79;
  v18 = (*p_p)->fields.bag;
  if ( v18 == nullptr )
    goto LABEL_79;
  v19 = target;
  target = (__int64)v18->fields.items;
  if ( target == 0 )
    goto LABEL_79;
  v20 = System.Collections.Generic.List<object>$$get_Item(
          (System_Collections_Generic_List_object__o *)target,
          v19,
          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  v7->fields.old = (Cordon_Domain_Stack_o *)v20;
  p_old = &v7->fields.old;
  sub_CB6AC8(&v7->fields.old, v20);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_79;
  if ( *p_old == nullptr )
    goto LABEL_79;
  target = (__int64)Catalog->fields.Items;
  if ( target == 0 )
    goto LABEL_79;
  target = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)target,
                      (Il2CppObject *)(*p_old)->fields.itemId,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( target == 0 )
    goto LABEL_79;
  v23 = (Cordon_Domain_ItemDef_o *)target;
  target = System.String$$op_Inequality(
             *(System_String_o **)(target + 40),
             (System_String_o *)StringLiteral_6780,
             nullptr);
  if ( (target & 1) != 0 )
    goto LABEL_40;
  v24 = *p_old;
  if ( *p_old == nullptr )
    goto LABEL_79;
  if ( v24->fields.count != 1 )
    goto LABEL_40;
  if ( v23->fields.bound )
    goto LABEL_40;
  if ( v23->fields.legacyDisabled )
    goto LABEL_40;
  if ( v23->fields.visualOnly )
    goto LABEL_40;
  target = System.String$$IsNullOrEmpty(v24->fields.contractId, nullptr);
  if ( (target & 1) == 0 )
    goto LABEL_40;
  if ( *p_old == nullptr )
    goto LABEL_79;
  target = Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(*p_p, (*p_old)->fields.instanceId, nullptr);
  if ( (target & 1) != 0 )
  {
LABEL_40:
    v28 = &StringLiteral_8396;
    v29 = &StringLiteral_15005;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_79;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v27,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         workshopOrders,
         v27,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorkshopOrder>()) )
  {
    goto LABEL_40;
  }
  v30 = Cordon.Domain.ArmorUpgradeRules$$Legacy(*p_old, nullptr);
  target = (__int64)*p_old;
  if ( v30 )
  {
    if ( target == 0 )
      goto LABEL_79;
  }
  else
  {
    if ( target == 0 )
      goto LABEL_79;
    v31 = *(_QWORD *)(target + 120);
    if ( v31 == 0 || *(_DWORD *)(v31 + 24) == 0 )
    {
      v28 = &StringLiteral_10307;
      v29 = &StringLiteral_15423;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
    }
  }
  v32 = Cordon.Domain.Stack$$Copy((Cordon_Domain_Stack_o *)target, nullptr);
  target = sub_BBEF48(Method$System.Array.Empty<string>());
  if ( v32 == nullptr )
    goto LABEL_79;
  v32->fields.armorUpgrades = (System_String_array *)target;
  *(__n128 *)&v33 = sub_CB6AC8(&v32->fields.armorUpgrades, target);
  v32->fields.reliabilityUpgrade = 0;
  v32->fields.reloadUpgrade = 0;
  v32->fields.accuracyUpgrade = 0;
  v32->fields.handlingUpgrade = 0;
  v32->fields.anomalyUpgrade = 0;
  v34 = Cordon.Domain.WorkshopRules_TypeInfo;
  v32->fields.ballisticUpgrade = 0;
  v32->fields.durabilityUpgrade = 0;
  if ( *(&v34->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v33);
  if ( !Cordon.Domain.WorkshopRules$$Valid(v23, v32, nullptr)
    || ((target = Cordon.Domain.ArmorUpgradeRules$$Valid(v23, v32, nullptr)) & 1) == 0 )
  {
    v28 = &StringLiteral_10307;
    v29 = &StringLiteral_14747;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  if ( *p_p == nullptr
    || (v35 = Cordon.Domain.Inventory$$Weight((*p_p)->fields.bag, this->fields.Catalog, nullptr), *p_p == nullptr)
    || (v36 = (*p_p)->fields.bag) == nullptr
    || (target = (__int64)v36->fields.items) == 0 )
  {
LABEL_79:
    sub_CB6D80(target);
  }
  maxWeight = v36->fields.maxWeight;
  v38 = v35;
  System.Collections.Generic.List<object>$$set_Item(
    (System_Collections_Generic_List_object__o *)target,
    v19,
    (Il2CppObject *)v32,
    (const MethodInfo_157428C *)Method$System.Collections.Generic.List<Stack>.set_Item());
  *(float *)&v40 = Cordon.Domain.GameWorld$$CarryLimit(this, *p_p, v39);
  v41 = *(float *)&v40;
  target = (__int64)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v40);
  if ( (unsigned __int8)(LODWORD(v41) >> 23) != 255 && v41 >= 0.0 && v41 <= 500.0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_79;
    v42 = v38 - maxWeight;
    *(float *)&v43 = Cordon.Domain.Inventory$$Weight((*p_p)->fields.bag, this->fields.Catalog, nullptr);
    v44 = *(float *)&v43;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v43);
    if ( (float)(v44 - v41) <= (float)(System.Math$$Max_27420736(0.0, v42, nullptr) + 0.001f) )
    {
      v46 = *p_p;
      if ( *p_p == nullptr )
        goto LABEL_79;
      artifactBelt = v46->fields.artifactBelt;
      v48 = Cordon.Domain.GameWorld$$BeltCapacity(this, v46, v45);
      v49 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v49,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1600_0.<ResetArmorModifications>b__2()`,
        0);
      v50 = Cordon.Domain.EquipmentRules$$Normalize(artifactBelt, v48, v49, nullptr);
      target = System.Linq.Enumerable$$SequenceEqual<object>(
                 (System_Collections_Generic_IEnumerable_TSource__o *)artifactBelt,
                 (System_Collections_Generic_IEnumerable_TSource__o *)v50,
                 (const MethodInfo_131971C *)Method$System.Linq.Enumerable.SequenceEqual<string>());
      if ( (target & 1) != 0 )
      {
        if ( *p_p == nullptr )
          goto LABEL_79;
        v51 = (*p_p)->fields.bag;
        if ( v51 == nullptr )
          goto LABEL_79;
        v51->fields.maxWeight = v41;
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12634, nullptr);
      }
    }
  }
  if ( *p_p != nullptr )
  {
    v52 = (*p_p)->fields.bag;
    if ( v52 != nullptr )
    {
      target = (__int64)v52->fields.items;
      if ( target != 0 )
      {
        System.Collections.Generic.List<object>$$set_Item(
          (System_Collections_Generic_List_object__o *)target,
          v19,
          (Il2CppObject *)*p_old,
          (const MethodInfo_157428C *)Method$System.Collections.Generic.List<Stack>.set_Item());
        v28 = &StringLiteral_7133;
        v29 = &StringLiteral_14543;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
      }
    }
  }
  goto LABEL_79;
}

