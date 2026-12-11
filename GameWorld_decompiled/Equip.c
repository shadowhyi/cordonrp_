// Function: Equip
// Signature: private Result Equip(Player p, string instance) { }
// Resolved:  0x00FF11A4 (via va)
// Source:    RVA 0xFF11A4, Offset 0xFED1A4, VA 0xFF11A4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Equip(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1589_0_o *v7; // x23
  __int64 consumableBuffs; // x0
  System_String_o **p_instance; // x21
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v12; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v14; // x26
  const MethodInfo *v15; // x3
  Cordon_Domain_ItemDef_o *v16; // x25
  __int64 *v17; // x8
  __int64 *v18; // x9
  System_String_o *v19; // x0
  System_String_o *v20; // x1
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x3
  const MethodInfo *v24; // x3
  bool v25; // w0
  const MethodInfo *v26; // x2
  bool v27; // w23
  Cordon_Domain_ItemDef_o *v28; // x24
  float carry; // s12
  int32_t slots; // w25
  Cordon_Domain_ItemDef_o *v31; // x0
  System_String_o *v32; // x0
  System_String_o **p_helmet; // x19
  System_String_o *helmet; // t1
  float v35; // s8
  const MethodInfo *v36; // x2
  float strike; // s13
  float v38; // s9
  signed __int64 v39; // x26
  System_String_array *artifactBelt; // x8
  unsigned __int64 max_length_low; // x9
  Cordon_Domain_ItemDef_o *v42; // x0
  long double v43; // q0
  float v44; // s14
  Cordon_Domain_ProgressionState_o *progression; // x24
  float v46; // s10
  const MethodInfo *v47; // x2
  float v48; // s0
  Cordon_Domain_WorldState_o *State; // x8
  float v50; // s11
  float v51; // s8
  float v52; // s9
  float v53; // s0
  System_String_o **v54; // x8
  System_String_o *v55; // x1
  const MethodInfo *v56; // x2
  Cordon_Domain_Bag_o *v57; // x21
  float v58; // s0
  System_String_o *detector; // t1
  bool v60; // zf
  __int64 *p_fields; // x8
  __int64 v62; // x1
  const MethodInfo *v63; // x3
  Cordon_Domain_ArtifactBeltEffects_o v64; // [xsp+0h] [xbp-140h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o v65; // [xsp+20h] [xbp-120h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o v66; // [xsp+98h] [xbp-A8h] BYREF

  if ( (byte_20773AF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1589_0.<Equip>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1589_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14240);
    sub_CB6B1C(&StringLiteral_10239);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_12414);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_14990);
    sub_CB6B1C(&StringLiteral_13487);
    sub_CB6B1C(&StringLiteral_9712);
    sub_CB6B1C(&StringLiteral_15708);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14952);
    sub_CB6B1C(&StringLiteral_8127);
    byte_20773AF = 1;
  }
  memset(&v66, 0, sizeof(v66));
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1589_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1589_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1589_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_60;
  v7->fields.instance = instance;
  p_instance = &v7->fields.instance;
  sub_CB6AC8(&v7->fields, instance);
  if ( p == nullptr )
    goto LABEL_60;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_60;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  consumableBuffs = System.Predicate<object>$$.ctor(
                      v12,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1589_0.<Equip>b__0()`,
                      0);
  if ( items == nullptr )
    goto LABEL_60;
  consumableBuffs = (__int64)System.Collections.Generic.List<object>$$Find(
                               items,
                               v12,
                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( consumableBuffs == 0 )
  {
    v17 = &StringLiteral_8396;
    v18 = &StringLiteral_14240;
    goto LABEL_15;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (v14 = consumableBuffs, (consumableBuffs = (__int64)Catalog->fields.Items) == 0)
    || (consumableBuffs = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     (System_Collections_Generic_Dictionary_object__object__o *)consumableBuffs,
                                     *(Il2CppObject **)(v14 + 24),
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == 0 )
  {
LABEL_60:
    sub_CB6D80(consumableBuffs);
  }
  v16 = (Cordon_Domain_ItemDef_o *)consumableBuffs;
  if ( *(_BYTE *)(consumableBuffs + 232) != 0 || *(_BYTE *)(consumableBuffs + 233) != 0 )
  {
    v17 = &StringLiteral_10239;
    v18 = &StringLiteral_13487;
LABEL_15:
    v19 = (System_String_o *)*v17;
    v20 = (System_String_o *)*v18;
    return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
  }
  v22 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
          (Cordon_Domain_GameWorld_o *)consumableBuffs,
          p,
          (Cordon_Domain_ItemDef_o *)consumableBuffs,
          v15);
  if ( !v22 )
    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied((Cordon_Domain_GameWorld_o *)v22, p, v16, v23);
  if ( System.String$$op_Equality(v16->fields.slot, (System_String_o *)StringLiteral_10426, nullptr) )
    return Cordon.Domain.GameWorld$$ReadyWeapon(this, p, *p_instance, v24);
  if ( System.String$$op_Equality(v16->fields.slot, (System_String_o *)StringLiteral_6780, nullptr) )
  {
    v25 = System.String$$op_Equality(p->fields.armor, *p_instance, nullptr);
    v27 = v25;
    if ( v25 )
      v28 = nullptr;
    else
      v28 = v16;
    if ( v25 )
    {
      carry = 0.0;
      slots = 0;
    }
    else
    {
      Cordon.Domain.ArmorUpgradeRules$$Read(&v65, v16, *(System_String_array **)(v14 + 120), nullptr);
      carry = v65.fields.carry;
      slots = v65.fields.slots;
    }
    v35 = Cordon.Domain.GameWorld$$EquippedCarryBonus(this, p, v26);
    Cordon.Domain.GameWorld$$BeltEffects((Cordon_Domain_ArtifactBeltEffects_o *)&v65, this, p, v36);
    strike = v65.fields.strike;
    v38 = Cordon.Domain.EquipmentRules$$CarryBonus(v28, nullptr);
    memset(&v66, 0, sizeof(v66));
    consumableBuffs = Cordon.Domain.EquipmentRules$$Capacity(v28, slots, nullptr);
    if ( (int)consumableBuffs >= 1 )
    {
      v39 = 0;
      while ( 1 )
      {
        artifactBelt = p->fields.artifactBelt;
        if ( artifactBelt == nullptr )
          goto LABEL_60;
        max_length_low = LODWORD(artifactBelt->max_length);
        if ( v39 < (int)max_length_low )
        {
          if ( v39 >= max_length_low )
            sub_CB6D88(consumableBuffs);
          v42 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                  p,
                  artifactBelt->m_Items[v39],
                  this->fields.Catalog,
                  nullptr);
          Cordon.Domain.ArtifactBeltRules$$Read((Cordon_Domain_ArtifactBeltEffects_o *)&v65, v42, nullptr);
          v64 = *(Cordon_Domain_ArtifactBeltEffects_o *)&v65.fields.burn;
          Cordon.Domain.ArtifactBeltEffects$$Add(&v66, &v64, nullptr);
          ++v39;
          consumableBuffs = Cordon.Domain.EquipmentRules$$Capacity(v28, slots, nullptr);
          if ( v39 < (int)consumableBuffs )
            continue;
        }
        break;
      }
    }
    Cordon.Domain.ArtifactBeltEffects$$Bounded((Cordon_Domain_ArtifactBeltEffects_o *)&v65, &v66, nullptr);
    v44 = v65.fields.strike;
    progression = p->fields.progression;
    if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v43);
    v46 = Cordon.Domain.SkillRules$$CarryWeight(progression, nullptr);
    v48 = Cordon.Domain.GameWorld$$SpecCarry(this, p, v47);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_60;
    consumableBuffs = (__int64)p->fields.consumableBuffs;
    if ( consumableBuffs == 0 )
      goto LABEL_60;
    v50 = v48;
    v51 = v35 + strike;
    v52 = (float)(carry + v38) + v44;
    v53 = Cordon.Domain.ConsumableBuffs$$Weight(
            (Cordon_Domain_ConsumableBuffs_o *)consumableBuffs,
            State->fields.time,
            nullptr);
    if ( v52 < v51
      && Cordon.Domain.Inventory$$Weight(p->fields.bag, this->fields.Catalog, nullptr) > (float)((float)((float)((float)(v46 + v50) + v53) + v52)
                                                                                               + 0.001f) )
    {
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_7133,
               (System_String_o *)StringLiteral_14990,
               nullptr);
    }
    v54 = (System_String_o **)&StringLiteral_1;
    if ( !v27 )
      v54 = p_instance;
    v55 = *v54;
    p->fields.armor = *v54;
    sub_CB6AC8(&p->fields.armor, v55);
    if ( v51 != v52 )
    {
      v57 = p->fields.bag;
      v58 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v56);
      if ( v57 == nullptr )
        goto LABEL_60;
      v57->fields.maxWeight = v58;
    }
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14952, nullptr);
  }
  if ( System.String$$op_Equality(v16->fields.slot, (System_String_o *)StringLiteral_8127, nullptr) )
  {
    v31 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, this->fields.Catalog, nullptr);
    if ( !Cordon.Domain.EquipmentRules$$AllowsHelmet(v31, nullptr) )
    {
      v19 = (System_String_o *)StringLiteral_8127;
      v20 = (System_String_o *)StringLiteral_12414;
      return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
    }
    helmet = p->fields.helmet;
    p_helmet = &p->fields.helmet;
    v32 = helmet;
    goto LABEL_51;
  }
  if ( System.String$$op_Equality(v16->fields.slot, (System_String_o *)StringLiteral_7582, nullptr) )
  {
    detector = p->fields.detector;
    p_helmet = &p->fields.detector;
    v32 = detector;
    *((_BYTE *)p_helmet + 179) = 0;
LABEL_51:
    v60 = !System.String$$op_Equality(v32, *p_instance, nullptr);
    p_fields = &StringLiteral_1;
    if ( v60 )
      p_fields = (__int64 *)&v7->fields;
    v62 = *p_fields;
    *p_helmet = (System_String_o *)*p_fields;
    sub_CB6AC8(p_helmet, v62);
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14952, nullptr);
  }
  if ( !System.String$$op_Equality(v16->fields.kind, (System_String_o *)StringLiteral_6798, nullptr) )
  {
    v17 = &StringLiteral_9712;
    v18 = &StringLiteral_15708;
    goto LABEL_15;
  }
  return Cordon.Domain.GameWorld$$ToggleArtifact(this, p, *p_instance, v63);
}

