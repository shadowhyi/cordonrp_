// Function: AdminEditEquipment
// Signature: private Result AdminEditEquipment(Player p, AdminCommand c) { }
// Resolved:  0x010BE5FC (via va)
// Source:    RVA 0x10BE5FC, Offset 0x10BA5FC, VA 0x10BE5FC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminEditEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1675_0_o *v7; // x21
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x23
  System_String_o *v10; // x1
  System_String_o **p_instance; // x28
  System_String_o *v12; // x1
  Il2CppObject **p_branch; // x20
  Cordon_Domain_Player_o *v14; // x8
  Cordon_Domain_Bag_o *bag; // x22
  System_Collections_Generic_List_object__o *items; // x24
  System_Predicate_T__o *v17; // x25
  const MethodInfo *v18; // x1
  int32_t Index; // w24
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v21; // x25
  Cordon_Domain_ItemDef_o *v22; // x29
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_TSource__bool__o *v24; // x29
  __int64 *v25; // x8
  System_Collections_Generic_List_object__o *v26; // x24
  System_Predicate_T__o *v27; // x25
  System_String_o *v28; // x0
  System_String_o *v29; // x1
  __int64 *v31; // x8
  __int64 *v32; // x9
  const MethodInfo *v33; // x1
  bool v34; // w0
  System_String_array *v35; // x0
  Cordon_Domain_Stack_o *v36; // x28
  int32_t count; // w29
  Il2CppObject *v38; // x0
  long double v39; // q0
  long double v40; // q0
  System_String_array *v41; // x27
  Il2CppObject *v42; // x29
  bool v43; // w0
  System_String_o *v44; // x27
  __int64 *v45; // x8
  Il2CppObject *v46; // x27
  Il2CppObject *v47; // x27
  uint32_t v48; // w0
  System_Collections_Generic_IEnumerable_TSource__o *armorUpgrades; // x26
  System_Func_TSource__bool__o *v50; // x29
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x0
  System_Object_array *v52; // x0
  float v53; // s0
  float maxWeight; // s10
  float v55; // s8
  const MethodInfo *v56; // x2
  Cordon_Domain_Player_o *v57; // x1
  float v58; // s0
  long double v59; // q0
  float v60; // s9
  float v61; // s8
  float v62; // s9
  const MethodInfo *v63; // x2
  Cordon_Domain_Player_o *v64; // x1
  float v65; // s0
  System_String_array *artifactBelt; // x23
  int32_t v67; // w19
  System_Func_string__bool__o *v68; // x27
  System_String_array *v69; // x0
  bool v70; // w0
  System_String_array *v71; // x19
  System_String_o *v72; // x0
  System_String_o *v73; // x0
  System_String_o *v74; // x0
  System_Collections_Generic_IEnumerable_TSource__o *sourcea; // [xsp+8h] [xbp-98h]
  float source; // [xsp+8h] [xbp-98h]
  Cordon_Domain_ItemDef_o *d; // [xsp+10h] [xbp-90h]
  int32_t v78; // [xsp+2Ch] [xbp-74h] BYREF

  if ( (byte_20773F9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SequenceEqual<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.FindIndex());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1675_0_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_11746);
    sub_CB6B1C(&StringLiteral_15697);
    sub_CB6B1C(&StringLiteral_6904);
    sub_CB6B1C(&StringLiteral_7074);
    sub_CB6B1C(&StringLiteral_9371);
    sub_CB6B1C(&StringLiteral_8077);
    sub_CB6B1C(&StringLiteral_12916);
    sub_CB6B1C(&StringLiteral_13204);
    sub_CB6B1C(&StringLiteral_6583);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_12149);
    sub_CB6B1C(&StringLiteral_1222);
    sub_CB6B1C(&StringLiteral_8586);
    sub_CB6B1C(&StringLiteral_14241);
    sub_CB6B1C(&StringLiteral_12997);
    sub_CB6B1C(&StringLiteral_7659);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14995);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9372);
    sub_CB6B1C(&StringLiteral_6742);
    sub_CB6B1C(&StringLiteral_11709);
    byte_20773F9 = 1;
  }
  v78 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1675_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1675_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1675_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_120;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  if ( c == nullptr )
    goto LABEL_120;
  v10 = c->fields.item != nullptr ? c->fields.item : (System_String_o *)StringLiteral_1;
  v7->fields.instance = v10;
  p_instance = &v7->fields.instance;
  sub_CB6AC8(&v7->fields, v10);
  v12 = c->fields.option != nullptr ? c->fields.option : (System_String_o *)StringLiteral_1;
  v7->fields.branch = v12;
  p_branch = (Il2CppObject **)&v7->fields.branch;
  sub_CB6AC8(&v7->fields.branch, v12);
  v14 = v7->fields.p;
  if ( v14 == nullptr )
    goto LABEL_120;
  bag = v14->fields.bag;
  if ( bag == nullptr )
    goto LABEL_120;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = System.Predicate<object>$$.ctor(
                    v17,
                    v7,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__0()`,
                    0);
  if ( items == nullptr )
    goto LABEL_120;
  Index = System.Collections.Generic.List<object>$$FindIndex(
            items,
            v17,
            (const MethodInfo_1574AC8 *)Method$System.Collections.Generic.List<Stack>.FindIndex());
  if ( Index < 0 )
  {
    IsNullOrEmpty = Cordon.Domain.GameWorld$$get_TieredEcology(this, v18);
    if ( (IsNullOrEmpty & 1) != 0 )
      goto LABEL_32;
    if ( *p_p == nullptr )
      goto LABEL_120;
    bag = (*p_p)->fields.stash;
    if ( bag == nullptr )
      goto LABEL_120;
    v26 = (System_Collections_Generic_List_object__o *)bag->fields.items;
    v27 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    IsNullOrEmpty = System.Predicate<object>$$.ctor(
                      v27,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__1()`,
                      0);
    if ( v26 == nullptr )
      goto LABEL_120;
    Index = System.Collections.Generic.List<object>$$FindIndex(
              v26,
              v27,
              (const MethodInfo_1574AC8 *)Method$System.Collections.Generic.List<Stack>.FindIndex());
    if ( Index < 0 )
    {
LABEL_32:
      v25 = &StringLiteral_14241;
      goto LABEL_33;
    }
  }
  IsNullOrEmpty = (__int64)bag->fields.items;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_120;
  IsNullOrEmpty = (__int64)System.Collections.Generic.List<object>$$get_Item(
                             (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                             Index,
                             (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_120;
  v21 = IsNullOrEmpty;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_120;
  IsNullOrEmpty = (__int64)Catalog->fields.Items;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_120;
  IsNullOrEmpty = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                             (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                             *(Il2CppObject **)(v21 + 24),
                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( *(_DWORD *)(v21 + 32) != 1 )
  {
LABEL_26:
    v25 = &StringLiteral_13204;
LABEL_33:
    v28 = (System_String_o *)StringLiteral_8396;
    v29 = (System_String_o *)*v25;
    return Cordon.Domain.Result$$Fail(v28, v29, nullptr);
  }
  v22 = (Cordon_Domain_ItemDef_o *)IsNullOrEmpty;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_120;
  if ( *(_BYTE *)(IsNullOrEmpty + 232) != 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(IsNullOrEmpty + 233) != 0 )
    goto LABEL_26;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(*(System_String_o **)(v21 + 80), nullptr);
  if ( (IsNullOrEmpty & 1) == 0 )
    goto LABEL_26;
  State = this->fields.State;
  d = v22;
  if ( State == nullptr )
    goto LABEL_120;
  sourcea = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v24,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__2()`,
    0);
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    sourcea,
                    v24,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorkshopOrder>());
  if ( (IsNullOrEmpty & 1) != 0 )
    goto LABEL_26;
  if ( *p_p == nullptr )
    goto LABEL_120;
  IsNullOrEmpty = System.String$$op_Equality((*p_p)->fields.reloadWeapon, *p_instance, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
LABEL_37:
    v31 = &StringLiteral_7094;
    v32 = &StringLiteral_11746;
LABEL_103:
    v28 = (System_String_o *)*v31;
    v29 = (System_String_o *)*v32;
    return Cordon.Domain.Result$$Fail(v28, v29, nullptr);
  }
  if ( *p_p == nullptr )
LABEL_120:
    sub_CB6D80(IsNullOrEmpty);
  IsNullOrEmpty = System.String$$op_Equality((*p_p)->fields.weapon, *p_instance, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_120;
    if ( (*p_p)->fields.chargeStartedAt > -99.0 )
      goto LABEL_37;
  }
  v34 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v33);
  v35 = Cordon.Domain.ArmorUpgradeRules$$Branches(d, (Cordon_Domain_Stack_o *)v21, v34, nullptr);
  if ( !System.Linq.Enumerable$$Contains<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v35,
          *p_branch,
          (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
  {
    v31 = &StringLiteral_7074;
    v32 = &StringLiteral_15697;
    goto LABEL_103;
  }
  v36 = Cordon.Domain.Stack$$Copy((Cordon_Domain_Stack_o *)v21, nullptr);
  count = c->fields.count;
  v38 = *p_branch;
  v78 = count;
  if ( Cordon.Domain.ArmorUpgradeRules$$OriginalBranch((System_String_o *)v38, nullptr) )
  {
    if ( (unsigned int)count >= 2 )
    {
      v31 = &StringLiteral_8586;
      v32 = &StringLiteral_11709;
      goto LABEL_103;
    }
    IsNullOrEmpty = Cordon.Domain.ArmorUpgradeRules$$Has(
                      *(System_String_array **)(v21 + 120),
                      (System_String_o *)*p_branch,
                      nullptr);
    if ( count != 1 || (IsNullOrEmpty & 1) != 0 )
    {
      if ( count == 0 && (IsNullOrEmpty & 1) != 0 )
      {
        if ( v36 == nullptr )
          goto LABEL_120;
        armorUpgrades = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.armorUpgrades;
        v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v50,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__4()`,
          0);
        v51 = System.Linq.Enumerable$$Where<object>(
                armorUpgrades,
                v50,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
        v52 = System.Linq.Enumerable$$ToArray<object>(
                v51,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
        v36->fields.armorUpgrades = (System_String_array *)v52;
        *(__n128 *)&v40 = sub_CB6AC8(&v36->fields.armorUpgrades, v52);
      }
    }
    else
    {
      v41 = *(System_String_array **)(v21 + 120);
      v42 = *p_branch;
      v43 = Cordon.Domain.ArmorUpgradeRules$$Legacy((Cordon_Domain_Stack_o *)v21, nullptr);
      v44 = Cordon.Domain.ArmorUpgradeRules$$Reason(d, v41, (System_String_o *)v42, 3, v43, true, nullptr);
      if ( System.String$$op_Inequality(v44, (System_String_o *)StringLiteral_1, nullptr) )
      {
        v45 = &StringLiteral_7074;
LABEL_79:
        v28 = (System_String_o *)*v45;
        v29 = v44;
        return Cordon.Domain.Result$$Fail(v28, v29, nullptr);
      }
      Cordon.Domain.ArmorUpgradeRules$$Apply(v36, (System_String_o *)*p_branch, nullptr);
    }
    goto LABEL_73;
  }
  if ( (count & 0x80000000) == 0 )
  {
    v46 = *p_branch;
    if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v39);
    if ( count <= Cordon.Domain.WorkshopRules$$Cap(3, (System_String_o *)v46, nullptr) )
    {
      v47 = *p_branch;
      v48 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`((System_String_o *)*p_branch, nullptr);
      if ( v48 > 0x709AAFA4 )
      {
        switch ( v48 )
        {
          case 0x8B755412:
            IsNullOrEmpty = System.String$$op_Equality(
                              (System_String_o *)v47,
                              (System_String_o *)StringLiteral_6742,
                              nullptr);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_102;
            if ( v36 == nullptr )
              goto LABEL_120;
            v36->fields.anomalyUpgrade = count;
            break;
          case 0xBAFA44A6:
            IsNullOrEmpty = System.String$$op_Equality(
                              (System_String_o *)v47,
                              (System_String_o *)StringLiteral_7659,
                              nullptr);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_102;
            if ( v36 == nullptr )
              goto LABEL_120;
            v36->fields.durabilityUpgrade = count;
            break;
          case 0xD827D8BB:
            IsNullOrEmpty = System.String$$op_Equality(
                              (System_String_o *)v47,
                              (System_String_o *)StringLiteral_9371,
                              nullptr);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_102;
            if ( v36 == nullptr )
              goto LABEL_120;
            v36->fields.reliabilityUpgrade = count;
            break;
          case 0xED7CDD8C:
            IsNullOrEmpty = System.String$$op_Equality(
                              (System_String_o *)v47,
                              (System_String_o *)StringLiteral_9372,
                              nullptr);
            if ( (IsNullOrEmpty & 1) == 0 )
              goto LABEL_102;
            if ( v36 == nullptr )
              goto LABEL_120;
            v36->fields.reloadUpgrade = count;
            break;
          default:
            goto LABEL_102;
        }
      }
      else if ( v48 == 1129867700 )
      {
        IsNullOrEmpty = System.String$$op_Equality(
                          (System_String_o *)v47,
                          (System_String_o *)StringLiteral_8077,
                          nullptr);
        if ( (IsNullOrEmpty & 1) == 0 )
          goto LABEL_102;
        if ( v36 == nullptr )
          goto LABEL_120;
        v36->fields.handlingUpgrade = count;
      }
      else
      {
        if ( v48 != 1477870736 )
        {
          if ( v48 == 1889185700 )
          {
            IsNullOrEmpty = System.String$$op_Equality(
                              (System_String_o *)v47,
                              (System_String_o *)StringLiteral_6583,
                              nullptr);
            if ( (IsNullOrEmpty & 1) != 0 )
            {
              if ( v36 == nullptr )
                goto LABEL_120;
              v36->fields.accuracyUpgrade = count;
              goto LABEL_73;
            }
          }
LABEL_102:
          v31 = &StringLiteral_7074;
          v32 = &StringLiteral_12997;
          goto LABEL_103;
        }
        IsNullOrEmpty = System.String$$op_Equality(
                          (System_String_o *)v47,
                          (System_String_o *)StringLiteral_6904,
                          nullptr);
        if ( (IsNullOrEmpty & 1) == 0 )
          goto LABEL_102;
        if ( v36 == nullptr )
          goto LABEL_120;
        v36->fields.ballisticUpgrade = count;
      }
LABEL_73:
      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v40);
      if ( !Cordon.Domain.WorkshopRules$$Valid(d, v36, nullptr)
        || !Cordon.Domain.ArmorUpgradeRules$$Valid(d, v36, nullptr) )
      {
        v31 = &StringLiteral_7074;
        v32 = &StringLiteral_14995;
        goto LABEL_103;
      }
      v44 = Cordon.Domain.WeaponTreeProfiles$$NormalizeChange(d, (Cordon_Domain_Stack_o *)v21, v36, nullptr);
      if ( System.String$$op_Inequality(v44, (System_String_o *)StringLiteral_1, nullptr) )
      {
        v45 = &StringLiteral_6685;
        goto LABEL_79;
      }
      v53 = Cordon.Domain.Inventory$$Weight(bag, this->fields.Catalog, nullptr);
      IsNullOrEmpty = (__int64)bag->fields.items;
      if ( IsNullOrEmpty == 0 )
        goto LABEL_120;
      maxWeight = bag->fields.maxWeight;
      v55 = v53;
      System.Collections.Generic.List<object>$$set_Item(
        (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
        Index,
        (Il2CppObject *)v36,
        (const MethodInfo_157428C *)Method$System.Collections.Generic.List<Stack>.set_Item());
      v57 = *p_p;
      if ( *p_p == nullptr )
        goto LABEL_120;
      if ( bag == v57->fields.bag )
        v58 = Cordon.Domain.GameWorld$$CarryLimit(this, v57, v56);
      else
        v58 = bag->fields.maxWeight;
      source = v58;
      *(float *)&v59 = Cordon.Domain.Inventory$$Weight(bag, this->fields.Catalog, nullptr);
      v60 = *(float *)&v59;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v59 = j_il2cpp_runtime_class_init(v59);
      *(float *)&v59 = source;
      if ( (unsigned __int8)(LODWORD(source) >> 23) != 255 && source >= 0.0 && source <= 500.0 )
      {
        v61 = v55 - maxWeight;
        v62 = v60 - source;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v59);
        if ( v62 <= (float)(System.Math$$Max_27420736(0.0, v61, nullptr) + 0.001f) )
        {
          v64 = *p_p;
          if ( *p_p == nullptr )
            goto LABEL_120;
          v65 = source;
          if ( bag != v64->fields.bag
            || (artifactBelt = v64->fields.artifactBelt,
                v67 = Cordon.Domain.GameWorld$$BeltCapacity(this, v64, v63),
                v68 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
                System.Func<object, bool>$$.ctor(
                  v68,
                  v7,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1675_0.<AdminEditEquipment>b__3()`,
                  0),
                v69 = Cordon.Domain.EquipmentRules$$Normalize(artifactBelt, v67, v68, nullptr),
                v70 = System.Linq.Enumerable$$SequenceEqual<object>(
                        (System_Collections_Generic_IEnumerable_TSource__o *)artifactBelt,
                        (System_Collections_Generic_IEnumerable_TSource__o *)v69,
                        (const MethodInfo_131971C *)Method$System.Linq.Enumerable.SequenceEqual<string>()),
                v65 = source,
                v70) )
          {
            bag->fields.maxWeight = v65;
            IsNullOrEmpty = sub_CB6BC4(`string[]_TypeInfo`, 6);
            if ( IsNullOrEmpty == 0 )
              goto LABEL_120;
            v71 = (System_String_array *)IsNullOrEmpty;
            sub_BBE6BC(IsNullOrEmpty, 0, d->fields.name);
            sub_BBE6BC(v71, 1, StringLiteral_1572);
            v72 = Cordon.Domain.ArmorUpgradeRules$$Label(d, (System_String_o *)*p_branch, nullptr);
            sub_BBE6BC(v71, 2, v72);
            sub_BBE6BC(v71, 3, StringLiteral_618);
            v73 = System.Int32$$ToString((int32_t)&v78, nullptr);
            sub_BBE6BC(v71, 4, v73);
            sub_BBE6BC(v71, 5, StringLiteral_1222);
            v74 = System.String$$Concat_26014064(v71, nullptr);
            return Cordon.Domain.Result$$Good(v74, nullptr);
          }
        }
      }
      IsNullOrEmpty = (__int64)bag->fields.items;
      if ( IsNullOrEmpty != 0 )
      {
        System.Collections.Generic.List<object>$$set_Item(
          (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
          Index,
          (Il2CppObject *)v21,
          (const MethodInfo_157428C *)Method$System.Collections.Generic.List<Stack>.set_Item());
        v31 = &StringLiteral_7133;
        v32 = &StringLiteral_12149;
        goto LABEL_103;
      }
      goto LABEL_120;
    }
  }
  v31 = &StringLiteral_8586;
  v32 = &StringLiteral_12916;
  goto LABEL_103;
}

