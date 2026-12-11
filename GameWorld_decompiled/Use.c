// Function: Use
// Signature: private Result Use(Player p, string instance) { }
// Resolved:  0x010AC448 (via va)
// Source:    RVA 0x10AC448, Offset 0x10A8448, VA 0x10AC448

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Use(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1590_0_o *v7; // x22
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v11; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v13; // x21
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x3
  long double v16; // q0
  Cordon_Domain_ItemDef_o *v17; // x22
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer; // x8
  __int64 *v20; // x8
  __int64 *v21; // x9
  const MethodInfo *v22; // x3
  System_String_o *effect; // x23
  uint32_t v24; // w0
  const MethodInfo *v25; // x3
  float health; // s9
  float v27; // s10
  long double v28; // q0
  float v29; // s8
  const MethodInfo *v30; // x6
  long double v31; // q0
  float thirst; // s8
  float v33; // s9
  const MethodInfo *v34; // x4
  const MethodInfo *v35; // x3
  float bleeding; // s9
  float v37; // s10
  long double v38; // q0
  float v39; // s8
  Cordon_Domain_ConsumableProfile_o *consumable; // x8
  System_String_o *bonus; // x23
  char v42; // w24
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v44; // x2
  float hunger; // s9
  float v46; // s10
  long double v47; // q0
  float v48; // s8
  const MethodInfo *v49; // x3
  float radiation; // s9
  float effectValue; // s10
  long double v52; // q0
  float v53; // s8
  Cordon_Domain_ConsumableProfile_o *v54; // x26
  float *p_hunger; // x25
  float v56; // s9
  bool v57; // w0
  const MethodInfo *v58; // x3
  float v59; // s0
  const MethodInfo *v60; // x2
  const MethodInfo *v61; // x3
  float v62; // s10
  long double v63; // q0
  float v64; // s8
  Cordon_Domain_WorldState_o *v65; // x8
  Cordon_Domain_ConsumableProfile_o *v66; // x9
  Cordon_Domain_ConsumableBuffs_o *consumableBuffs; // x24
  double time; // d8
  float seconds; // s9
  float v70; // s0
  const MethodInfo *v71; // x2
  Cordon_Domain_Bag_o *v72; // x23
  float v73; // s0
  int v74; // w8
  Cordon_Domain_Bag_o *v75; // x8
  System_String_o *v76; // x0

  if ( (byte_20773B0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1590_0.<Use>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1590_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_12447);
    sub_CB6B1C(&StringLiteral_14240);
    sub_CB6B1C(&StringLiteral_1579);
    sub_CB6B1C(&StringLiteral_12105);
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_7333);
    sub_CB6B1C(&StringLiteral_7980);
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_8403);
    sub_CB6B1C(&StringLiteral_13089);
    sub_CB6B1C(&StringLiteral_13124);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_14252);
    sub_CB6B1C(&StringLiteral_14506);
    sub_CB6B1C(&StringLiteral_11391);
    sub_CB6B1C(&StringLiteral_8087);
    sub_CB6B1C(&StringLiteral_7003);
    sub_CB6B1C(&StringLiteral_8722);
    sub_CB6B1C(&StringLiteral_10438);
    sub_CB6B1C(&StringLiteral_15711);
    sub_CB6B1C(&StringLiteral_7880);
    sub_CB6B1C(&StringLiteral_11828);
    sub_CB6B1C(&StringLiteral_10324);
    byte_20773B0 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1590_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1590_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1590_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_92;
  v7->fields.instance = instance;
  sub_CB6AC8(&v7->fields, instance);
  if ( p == nullptr )
    goto LABEL_92;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_92;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                               v11,
                                                                               v7,
                                                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1590_0.<Use>b__0()`,
                                                                               0);
  if ( items == nullptr )
    goto LABEL_92;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                               items,
                                                                               v11,
                                                                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( IsNullOrEmpty == nullptr )
  {
    v20 = &StringLiteral_8396;
    v21 = &StringLiteral_14240;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_92;
  v13 = IsNullOrEmpty;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_92;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                               IsNullOrEmpty,
                                                                               &v13->fields._entries->obj,
                                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v17 = (Cordon_Domain_ItemDef_o *)IsNullOrEmpty;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  comparer = v13->fields._comparer;
  if ( comparer == nullptr )
    goto LABEL_92;
  if ( comparer[1].klass != nullptr || v13->fields._keys != nullptr )
    return Cordon.Domain.GameWorld$$ScienceRead(this, p, (Cordon_Domain_Stack_o *)v13, v15);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                               this,
                                                                               v14);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                 (System_String_o *)v13->fields._entries,
                                                                                 (System_String_o *)StringLiteral_8403,
                                                                                 nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      return Cordon.Domain.GameWorld$$PlacePersonalStash(this, p, (Cordon_Domain_Stack_o *)v13, v22);
  }
  if ( v17 == nullptr )
    goto LABEL_92;
  effect = v17->fields.effect;
  v24 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(effect, nullptr);
  if ( v24 > 0x3A69585B )
  {
    if ( v24 > 0x49C69A10 )
    {
      if ( v24 != -1665969784 )
      {
        if ( v24 == -817542923 && System.String$$op_Equality(effect, (System_String_o *)StringLiteral_7880, nullptr) )
          return Cordon.Domain.GameWorld$$PlaceFactionBase(this, p, nullptr, false, v34);
        goto LABEL_65;
      }
      if ( !System.String$$op_Equality(effect, (System_String_o *)StringLiteral_9300, nullptr) )
      {
LABEL_65:
        v20 = &StringLiteral_10324;
        v21 = &StringLiteral_14252;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      radiation = p->fields.radiation;
      if ( radiation <= 0.0 )
      {
        v20 = &StringLiteral_7980;
        v21 = &StringLiteral_14506;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      effectValue = v17->fields.effectValue;
      *(float *)&v52 = Cordon.Domain.GameWorld$$SpecMedicine(this, p, v17, v49);
      v53 = *(float *)&v52;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v52);
      p->fields.radiation = System.Math$$Max_27420736(0.0, radiation - (float)(effectValue * v53), nullptr);
    }
    else if ( v24 == 1028682697 )
    {
      if ( !System.String$$op_Equality(effect, (System_String_o *)StringLiteral_7958, nullptr) )
        goto LABEL_65;
      hunger = p->fields.hunger;
      if ( hunger >= 100.0 )
      {
        v20 = &StringLiteral_7980;
        v21 = &StringLiteral_11391;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      v46 = v17->fields.effectValue;
      *(float *)&v47 = Cordon.Domain.GameWorld$$SpecFood(this, p, v44);
      v48 = *(float *)&v47;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v47);
      p->fields.hunger = System.Math$$Min_27420968(100.0, hunger + (float)(v46 * v48), nullptr);
    }
    else
    {
      if ( v24 != 1237752336 || !System.String$$op_Equality(effect, (System_String_o *)StringLiteral_10424, nullptr) )
        goto LABEL_65;
      thirst = p->fields.thirst;
      LODWORD(v31) = 1120403456;
      if ( thirst >= 100.0 )
      {
        v20 = &StringLiteral_7980;
        v21 = &StringLiteral_11828;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      v33 = v17->fields.effectValue;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v31);
      p->fields.thirst = System.Math$$Min_27420968(100.0, thirst + v33, nullptr);
    }
  }
  else if ( v24 == 34764434 )
  {
    if ( !System.String$$op_Equality(effect, (System_String_o *)StringLiteral_7333, nullptr) )
      goto LABEL_65;
    consumable = v17->fields.consumable;
    if ( consumable == nullptr )
    {
      v20 = &StringLiteral_10324;
      v21 = &StringLiteral_13124;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
    }
    bonus = consumable->fields.bonus;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                                 bonus,
                                                                                 nullptr);
    v42 = (char)IsNullOrEmpty;
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_92;
      IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)p->fields.consumableBuffs;
      if ( IsNullOrEmpty == nullptr )
        goto LABEL_92;
      if ( Cordon.Domain.ConsumableBuffs$$Active(
             (Cordon_Domain_ConsumableBuffs_o *)IsNullOrEmpty,
             bonus,
             State->fields.time,
             nullptr) )
      {
        v20 = &StringLiteral_6588;
        v21 = &StringLiteral_15711;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
    }
    v54 = v17->fields.consumable;
    p_hunger = &p->fields.hunger;
    v56 = p->fields.hunger;
    v57 = System.String$$op_Equality(v17->fields.kind, (System_String_o *)StringLiteral_8722, nullptr);
    v59 = 1.0;
    if ( v57 )
      v59 = Cordon.Domain.GameWorld$$SpecMedicine(this, p, v17, v58);
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.ConsumableRules$$Apply(
                                                                                 v54,
                                                                                 v59,
                                                                                 &p->fields.health,
                                                                                 &p->fields.bleeding,
                                                                                 &p->fields.radiation,
                                                                                 &p->fields.hunger,
                                                                                 &p->fields.thirst,
                                                                                 &p->fields.stamina,
                                                                                 (v42 ^ 1) & 1,
                                                                                 nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      v20 = &StringLiteral_7980;
      v21 = &StringLiteral_13089;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
    }
    v62 = *p_hunger;
    if ( *p_hunger > v56 )
    {
      *(float *)&v63 = Cordon.Domain.GameWorld$$SpecFood(this, p, v60);
      v64 = *(float *)&v63;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v63);
      *p_hunger = System.Math$$Min_27420968(100.0, v56 + (float)((float)(v62 - v56) * v64), nullptr);
    }
    if ( (v42 & 1) == 0 )
    {
      v65 = this->fields.State;
      if ( v65 == nullptr )
        goto LABEL_92;
      v66 = v17->fields.consumable;
      if ( v66 == nullptr )
        goto LABEL_92;
      consumableBuffs = p->fields.consumableBuffs;
      time = v65->fields.time;
      seconds = v66->fields.seconds;
      v70 = Cordon.Domain.GameWorld$$SpecDrugDuration(this, p, bonus, v61);
      if ( consumableBuffs == nullptr )
        goto LABEL_92;
      Cordon.Domain.ConsumableBuffs$$Start(consumableBuffs, bonus, time, seconds * v70, nullptr);
      if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_10438, nullptr) )
      {
        v72 = p->fields.bag;
        v73 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v71);
        if ( v72 == nullptr )
          goto LABEL_92;
        v72->fields.maxWeight = v73;
        p->fields.boostOverload = false;
      }
    }
  }
  else
  {
    if ( v24 != 769047003 )
    {
      if ( v24 == 979982427 && System.String$$op_Equality(effect, (System_String_o *)StringLiteral_8087, nullptr) )
      {
        health = p->fields.health;
        if ( health < 100.0 )
        {
          v27 = v17->fields.effectValue;
          *(float *)&v28 = Cordon.Domain.GameWorld$$SpecMedicine(this, p, v17, v25);
          v29 = *(float *)&v28;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v28);
          p->fields.health = System.Math$$Min_27420968(100.0, health + (float)(v27 * v29), nullptr);
          goto LABEL_82;
        }
        v20 = &StringLiteral_7980;
        v21 = &StringLiteral_12105;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      goto LABEL_65;
    }
    if ( !System.String$$op_Equality(effect, (System_String_o *)StringLiteral_7003, nullptr) )
      goto LABEL_65;
    bleeding = p->fields.bleeding;
    if ( bleeding <= 0.0 )
    {
      v20 = &StringLiteral_7980;
      v21 = &StringLiteral_12447;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
    }
    v37 = v17->fields.effectValue;
    *(float *)&v38 = Cordon.Domain.GameWorld$$SpecMedicine(this, p, v17, v35);
    v39 = *(float *)&v38;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v38);
    p->fields.bleeding = System.Math$$Max_27420736(0.0, bleeding - (float)(v37 * v39), nullptr);
  }
LABEL_82:
  Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v13->fields._entries, 1, 1, 0, p, v30);
  v74 = v13->fields._count - 1;
  v13->fields._count = v74;
  if ( v74 == 0 )
  {
    v75 = p->fields.bag;
    if ( v75 != nullptr )
    {
      IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v75->fields.items;
      if ( IsNullOrEmpty != nullptr )
      {
        System.Collections.Generic.List<object>$$Remove(
          (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
          (Il2CppObject *)v13,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
        goto LABEL_86;
      }
    }
LABEL_92:
    sub_CB6D80(IsNullOrEmpty);
  }
LABEL_86:
  v76 = System.String$$Concat(v17->fields.name, (System_String_o *)StringLiteral_1579, nullptr);
  return Cordon.Domain.Result$$Good(v76, nullptr);
}

