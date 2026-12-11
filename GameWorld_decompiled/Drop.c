// Function: Drop
// Signature: private Result Drop(Player p, string instance, int count) { }
// Resolved:  0x00FF3ECC (via va)
// Source:    RVA 0xFF3ECC, Offset 0xFEFECC, VA 0xFF3ECC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Drop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1595_0_o *v9; // x21
  __int64 IsNullOrEmpty; // x0
  System_String_o **p_instance; // x22
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v13; // x1
  Cordon_Domain_Point_o *v14; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v17; // x25
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v19; // x25
  Cordon_Domain_ItemDef_o *v20; // x23
  __int64 *v21; // x8
  __int64 *v22; // x9
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x3
  const MethodInfo *v26; // x2
  float v27; // s0
  float weight; // s12
  Cordon_Domain_Bag_o *v29; // x26
  float v30; // s8
  long double v31; // q0
  float v32; // s9
  Cordon_Domain_ProgressionState_o *progression; // x25
  float v34; // s10
  const MethodInfo *v35; // x2
  float v36; // s0
  Cordon_Domain_WorldState_o *State; // x9
  Il2CppObject *v38; // x0
  System_String_array *artifactBelt; // x26
  System_String_array *v40; // x25
  const MethodInfo *v41; // x2
  float v42; // s0
  float v43; // s8
  __int64 v44; // x25
  Cordon_Domain_Bag_o *v45; // x26
  Cordon_Domain_Catalog_o *v46; // x27
  System_String_o *v47; // x28
  System_Func_string__o *v48; // x29
  Cordon_Domain_Bag_o *v49; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x24
  System_Func_TSource__bool__o *v51; // x26
  bool v52; // w8
  __int64 v53; // x1
  Cordon_Domain_Player_o *v54; // x8
  __int64 v55; // x1
  __int64 v56; // x1
  __int64 v57; // x1
  int v58; // w24
  __int64 v59; // x1
  __int64 v60; // x1
  bool v61; // w8
  __int64 v62; // x1
  const MethodInfo *v63; // x2
  Cordon_Domain_Player_o *v64; // x1
  System_String_array **p_artifactBelt; // x22
  System_String_array *v66; // x26
  _BOOL4 v67; // w29
  int32_t v68; // w27
  System_Func_string__bool__o *v69; // x28
  System_String_array *v70; // x0
  const MethodInfo *v71; // x2
  __int64 v72; // x21
  const MethodInfo *v73; // x1
  System_String_o *name; // x1
  Cordon_Domain_Point_o position; // x8
  __int64 v76; // x1
  Cordon_Domain_WorldState_o *v77; // x8
  System_Action_string__string__Point__o *PreviewRememberSurface; // x9
  Cordon_Domain_ArtifactBeltEffects_o v79; // [xsp+8h] [xbp-A8h] BYREF

  if ( (byte_20773B5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1595_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7386);
    sub_CB6B1C(&StringLiteral_14987);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14240);
    sub_CB6B1C(&StringLiteral_15704);
    sub_CB6B1C(&StringLiteral_13017);
    sub_CB6B1C(&StringLiteral_11489);
    sub_CB6B1C(&StringLiteral_12871);
    sub_CB6B1C(&StringLiteral_7056);
    sub_CB6B1C(&StringLiteral_14988);
    sub_CB6B1C(&StringLiteral_7057);
    sub_CB6B1C(&StringLiteral_7640);
    sub_CB6B1C(&StringLiteral_14253);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    byte_20773B5 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1595_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1595_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1595_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_95;
  v9->fields.instance = instance;
  p_instance = &v9->fields.instance;
  sub_CB6AC8(&v9->fields, instance);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, p);
  v14 = (Cordon_Domain_Point_o *)v9->fields.p;
  if ( v14 == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = Cordon.Domain.GameWorld$$SpawnInside(this, v14[19], 0.25, v13);
  if ( (IsNullOrEmpty & 1) == 0 )
  {
    v21 = &StringLiteral_7057;
    v22 = &StringLiteral_11489;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_95;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = System.Predicate<object>$$.ctor(
                    v17,
                    v9,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__0()`,
                    0);
  if ( items == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = (__int64)System.Collections.Generic.List<object>$$Find(
                             items,
                             v17,
                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( IsNullOrEmpty == 0 )
  {
    v21 = &StringLiteral_8396;
    v22 = &StringLiteral_14240;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_95;
  v19 = IsNullOrEmpty;
  IsNullOrEmpty = (__int64)Catalog->fields.Items;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_95;
  IsNullOrEmpty = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                             (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                             *(Il2CppObject **)(v19 + 24),
                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( IsNullOrEmpty == 0 )
    goto LABEL_95;
  v20 = (Cordon_Domain_ItemDef_o *)IsNullOrEmpty;
  if ( *(_BYTE *)(IsNullOrEmpty + 380) != 0 )
  {
    v21 = &StringLiteral_7056;
    v22 = &StringLiteral_15704;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( count < 1 || *(_DWORD *)(v19 + 32) < count )
  {
    v21 = &StringLiteral_7386;
    v22 = &StringLiteral_13017;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  if ( System.String$$op_Equality((*p_p)->fields.armor, *p_instance, nullptr) )
  {
    if ( Cordon.Domain.GameWorld$$EquippedCarryBonus(this, *p_p, v24) > 0.0
      || (IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$BeltEffects(&v79, this, *p_p, v26), v79.fields.carry > 0.0) )
    {
      if ( *p_p == nullptr )
        goto LABEL_95;
      v27 = Cordon.Domain.Inventory$$Weight((*p_p)->fields.bag, this->fields.Catalog, nullptr);
      if ( *p_p == nullptr )
        goto LABEL_95;
      weight = v20->fields.weight;
      v29 = (*p_p)->fields.bag;
      v30 = v27;
      IsNullOrEmpty = System.String$$IsNullOrEmpty(*(System_String_o **)(v19 + 80), nullptr);
      if ( v29 == nullptr )
        goto LABEL_95;
      *(float *)&v31 = Cordon.Domain.Bag$$WeightFactor(v29, v20, (IsNullOrEmpty & 1) == 0, nullptr);
      if ( *p_p == nullptr )
        goto LABEL_95;
      v32 = *(float *)&v31;
      progression = (*p_p)->fields.progression;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v31);
      v34 = Cordon.Domain.SkillRules$$CarryWeight(progression, nullptr);
      v36 = Cordon.Domain.GameWorld$$SpecCarry(this, *p_p, v35);
      if ( *p_p == nullptr )
        goto LABEL_95;
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_95;
      IsNullOrEmpty = (__int64)(*p_p)->fields.consumableBuffs;
      if ( IsNullOrEmpty == 0 )
        goto LABEL_95;
      if ( (float)(v30 - (float)((float)(weight * (float)count) * v32)) > (float)((float)((float)(v34 + v36)
                                                                                        + Cordon.Domain.ConsumableBuffs$$Weight(
                                                                                            (Cordon_Domain_ConsumableBuffs_o *)IsNullOrEmpty,
                                                                                            State->fields.time,
                                                                                            nullptr))
                                                                                + 0.001f) )
      {
        v21 = &StringLiteral_7133;
        v22 = &StringLiteral_14988;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
      }
    }
  }
  IsNullOrEmpty = Cordon.Domain.GameWorld$$IsArtifact(this, *p_p, *p_instance, v25);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_95;
    IsNullOrEmpty = Cordon.Domain.EquipmentRules$$Index((*p_p)->fields.artifactBelt, *p_instance, nullptr);
    if ( (IsNullOrEmpty & 0x80000000) == 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_95;
      IsNullOrEmpty = (__int64)(*p_p)->fields.artifactBelt;
      if ( IsNullOrEmpty == 0 )
        goto LABEL_95;
      v38 = System.Array$$Clone((System_Array_o *)IsNullOrEmpty, nullptr);
      IsNullOrEmpty = sub_BC12E4(v38, `string[]_TypeInfo`);
      if ( *p_p == nullptr )
        goto LABEL_95;
      artifactBelt = (*p_p)->fields.artifactBelt;
      v40 = (System_String_array *)IsNullOrEmpty;
      IsNullOrEmpty = Cordon.Domain.EquipmentRules$$Index(artifactBelt, *p_instance, nullptr);
      if ( artifactBelt == nullptr )
        goto LABEL_95;
      sub_BBE6BC(artifactBelt, (int)IsNullOrEmpty, StringLiteral_1);
      v42 = Cordon.Domain.GameWorld$$CarryLimit(this, *p_p, v41);
      IsNullOrEmpty = (__int64)*p_p;
      if ( *p_p == nullptr )
        goto LABEL_95;
      v43 = v42;
      *(_QWORD *)(IsNullOrEmpty + 88) = v40;
      sub_CB6AC8(IsNullOrEmpty + 88, v40);
      if ( *p_p == nullptr )
        goto LABEL_95;
      IsNullOrEmpty = (__int64)(*p_p)->fields.bag;
      if ( IsNullOrEmpty == 0 )
        goto LABEL_95;
      if ( v43 < (float)(*(float *)(IsNullOrEmpty + 24) + -0.001f)
        && (float)(Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)IsNullOrEmpty, this->fields.Catalog, nullptr)
                 - (float)(v20->fields.weight * (float)count)) > (float)(v43 + 0.001f) )
      {
        v21 = &StringLiteral_7133;
        v22 = &StringLiteral_14987;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
      }
    }
  }
  v44 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
  Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v44, nullptr);
  if ( v44 == 0 )
    goto LABEL_95;
  *(_QWORD *)(v44 + 24) = 0x1843FA0000LL;
  if ( *p_p == nullptr )
    goto LABEL_95;
  v45 = (*p_p)->fields.bag;
  v46 = this->fields.Catalog;
  v47 = *p_instance;
  v48 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v48, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  IsNullOrEmpty = Cordon.Domain.Inventory$$Transfer(v45, (Cordon_Domain_Bag_o *)v44, v46, v47, count, v48, 0, nullptr);
  if ( (IsNullOrEmpty & 1) == 0 )
  {
    v21 = &StringLiteral_7386;
    v22 = &StringLiteral_12871;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  v49 = (*p_p)->fields.bag;
  if ( v49 == nullptr )
    goto LABEL_95;
  v50 = (System_Collections_Generic_IEnumerable_TSource__o *)v49->fields.items;
  v51 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v51, v9, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__1()`, 0);
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    v50,
                    v51,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
  if ( (IsNullOrEmpty & 1) != 0 )
    goto LABEL_87;
  if ( *p_p == nullptr )
    goto LABEL_95;
  v52 = System.String$$op_Equality((*p_p)->fields.weapon, *p_instance, nullptr);
  IsNullOrEmpty = (__int64)*p_p;
  if ( v52 )
  {
    if ( IsNullOrEmpty == 0 )
      goto LABEL_95;
    v53 = StringLiteral_1;
    *(_QWORD *)(IsNullOrEmpty + 40) = StringLiteral_1;
    sub_CB6AC8(IsNullOrEmpty + 40, v53);
    v54 = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    v55 = StringLiteral_1;
    v54->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&v54->fields.reloadWeapon, v55);
    IsNullOrEmpty = (__int64)*p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    *(_BYTE *)(IsNullOrEmpty + 244) = 0;
    *(_BYTE *)(IsNullOrEmpty + 242) = 0;
    *(_OWORD *)(IsNullOrEmpty + 288) = xmmword_504D60;
  }
  else if ( IsNullOrEmpty == 0 )
  {
    goto LABEL_95;
  }
  IsNullOrEmpty = System.String$$op_Equality(*(System_String_o **)(IsNullOrEmpty + 72), *p_instance, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    IsNullOrEmpty = (__int64)*p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    v56 = StringLiteral_1;
    *(_QWORD *)(IsNullOrEmpty + 72) = StringLiteral_1;
    sub_CB6AC8(IsNullOrEmpty + 72, v56);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = System.String$$op_Equality((*p_p)->fields.primaryWeapon, *p_instance, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    IsNullOrEmpty = (__int64)*p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    v57 = StringLiteral_1;
    *(_QWORD *)(IsNullOrEmpty + 80) = StringLiteral_1;
    sub_CB6AC8(IsNullOrEmpty + 80, v57);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = System.String$$op_Equality((*p_p)->fields.armor, *p_instance, nullptr);
  v58 = IsNullOrEmpty;
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    IsNullOrEmpty = (__int64)*p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    v59 = StringLiteral_1;
    *(_QWORD *)(IsNullOrEmpty + 48) = StringLiteral_1;
    sub_CB6AC8(IsNullOrEmpty + 48, v59);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = System.String$$op_Equality((*p_p)->fields.helmet, *p_instance, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    IsNullOrEmpty = (__int64)*p_p;
    if ( *p_p == nullptr )
      goto LABEL_95;
    v60 = StringLiteral_1;
    *(_QWORD *)(IsNullOrEmpty + 56) = StringLiteral_1;
    sub_CB6AC8(IsNullOrEmpty + 56, v60);
  }
  if ( *p_p == nullptr )
    goto LABEL_95;
  v61 = System.String$$op_Equality((*p_p)->fields.detector, *p_instance, nullptr);
  IsNullOrEmpty = (__int64)*p_p;
  if ( !v61 )
  {
    if ( IsNullOrEmpty == 0 )
      goto LABEL_95;
    goto LABEL_84;
  }
  if ( IsNullOrEmpty == 0
    || (v62 = StringLiteral_1,
        *(_QWORD *)(IsNullOrEmpty + 64) = StringLiteral_1,
        sub_CB6AC8(IsNullOrEmpty + 64, v62),
        IsNullOrEmpty = (__int64)*p_p,
        *p_p == nullptr) )
  {
LABEL_95:
    sub_CB6D80(IsNullOrEmpty);
  }
  *(_BYTE *)(IsNullOrEmpty + 243) = 0;
LABEL_84:
  IsNullOrEmpty = Cordon.Domain.EquipmentRules$$Index(
                    *(System_String_array **)(IsNullOrEmpty + 88),
                    *p_instance,
                    nullptr);
  v64 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_95;
  p_artifactBelt = &v64->fields.artifactBelt;
  v66 = v64->fields.artifactBelt;
  v67 = (int)IsNullOrEmpty < 0;
  v68 = Cordon.Domain.GameWorld$$BeltCapacity(this, v64, v63);
  v69 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v69, v9, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1595_0.<Drop>b__2()`, 0);
  v70 = Cordon.Domain.EquipmentRules$$Normalize(v66, v68, v69, nullptr);
  *p_artifactBelt = v70;
  sub_CB6AC8(p_artifactBelt, v70);
  if ( (v67 & ~v58) == 0 )
    Cordon.Domain.GameWorld$$RefreshArtifactBeltCarry(this, *p_p, v71);
LABEL_87:
  v72 = sub_CB6D70(Cordon.Domain.Container_TypeInfo);
  Cordon.Domain.Container$$.ctor((Cordon_Domain_Container_o *)v72, nullptr);
  IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$NextId(this, v73);
  if ( v72 == 0 )
    goto LABEL_95;
  *(_QWORD *)(v72 + 16) = IsNullOrEmpty;
  sub_CB6AC8(v72 + 16, IsNullOrEmpty);
  name = v20->fields.name;
  *(_QWORD *)(v72 + 24) = name;
  sub_CB6AC8(v72 + 24, name);
  if ( *p_p == nullptr )
    goto LABEL_95;
  position = (*p_p)->fields.position;
  *(_QWORD *)(v72 + 48) = v44;
  *(Cordon_Domain_Point_o *)(v72 + 40) = position;
  sub_CB6AC8(v72 + 48, v44);
  v76 = StringLiteral_7640;
  *(_QWORD *)(v72 + 32) = StringLiteral_7640;
  sub_CB6AC8(v72 + 32, v76);
  v77 = this->fields.State;
  if ( v77 == nullptr )
    goto LABEL_95;
  IsNullOrEmpty = (__int64)v77->fields.containers;
  *(double *)(v72 + 56) = v77->fields.time + 300.0;
  if ( IsNullOrEmpty == 0 )
    goto LABEL_95;
  IsNullOrEmpty = sub_BBEE88(IsNullOrEmpty, v72, Method$System.Collections.Generic.List<Container>.Add());
  if ( *p_p == nullptr )
    goto LABEL_95;
  PreviewRememberSurface = this->fields.PreviewRememberSurface;
  if ( PreviewRememberSurface != nullptr )
    ((void (__fastcall *)(intptr_t, _QWORD, System_String_o *, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
      PreviewRememberSurface->fields.method_code,
      *(_QWORD *)(v72 + 16),
      (*p_p)->fields.id,
      PreviewRememberSurface->fields.method,
      (*p_p)->fields.position.fields.x,
      (*p_p)->fields.position.fields.z);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14253, nullptr);
}

