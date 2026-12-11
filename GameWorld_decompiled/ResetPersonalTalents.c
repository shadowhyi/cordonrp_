// Function: ResetPersonalTalents
// Signature: private Result ResetPersonalTalents(Player p, Command c) { }
// Resolved:  0x00FEC04C (via va)
// Source:    RVA 0xFEC04C, Offset 0xFE804C, VA 0xFEC04C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ResetPersonalTalents(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int32_t talentResetPrice; // w23
  long double v9; // q0
  __int64 *v10; // x8
  __int64 *v11; // x9
  Cordon_Domain_ProgressionState_o *progression; // x21
  long double v14; // q0
  Cordon_Domain_ProgressionState_o *v15; // x21
  Cordon_Domain_ProgressionState_o *v16; // x22
  System_Int32_array *v17; // x21
  _QWORD *p_ranks; // x22
  System_Int32_array *ranks; // t1
  __int64 v20; // x0
  const MethodInfo *v21; // x2
  float v22; // s8
  const MethodInfo *v23; // x1
  long double v24; // q0
  int32_t v25; // w22
  Cordon_Domain_ProgressionState_o *v26; // x22
  long double v27; // q0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_Stack__o *items; // x9
  int32_t money; // w9
  Cordon_Domain_ProgressionState_o *v31; // x20
  Cordon_Domain_SkillRules_c *v32; // x0
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  int32_t v35; // [xsp+Ch] [xbp-44h] BYREF

  v6 = this;
  if ( (byte_207732D & 1) == 0 )
  {
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_15152);
    sub_CB6B1C(&StringLiteral_15208);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13107);
    sub_CB6B1C(&StringLiteral_9704);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_14542);
    sub_CB6B1C(&StringLiteral_12941);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_207732D = 1;
  }
  State = v6->fields.State;
  v35 = 0;
  if ( State == nullptr || c == nullptr )
    goto LABEL_37;
  talentResetPrice = State->fields.talentResetPrice;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        c->fields.option,
                                        (System_String_o *)StringLiteral_7326,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0
    || (unsigned int)talentResetPrice > 0xF4240
    || c->fields.count != talentResetPrice )
  {
    v10 = &StringLiteral_9287;
    v11 = &StringLiteral_15152;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_37;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  if ( !Cordon.Domain.SkillRules$$Valid(progression, nullptr) )
    goto LABEL_20;
  v15 = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.SkillRules$$Spent(v15, nullptr);
  if ( (_DWORD)this == 0 )
  {
LABEL_20:
    v10 = &StringLiteral_9704;
    v11 = &StringLiteral_13107;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( p->fields.health <= 0.0 || p->fields.money < talentResetPrice )
  {
    v10 = &StringLiteral_8832;
    v11 = &StringLiteral_12941;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  v16 = p->fields.progression;
  if ( v16 == nullptr )
LABEL_37:
    sub_CB6D80(this);
  ranks = v16->fields.ranks;
  p_ranks = &v16->fields.ranks;
  v17 = ranks;
  v20 = sub_CB6BC4(`int[]_TypeInfo`, 19);
  *p_ranks = v20;
  sub_CB6AC8(p_ranks, v20);
  v22 = Cordon.Domain.GameWorld$$CarryLimit(v6, p, v21);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v23) )
  {
    v25 = 0x7FFFFFFF;
  }
  else
  {
    v26 = p->fields.progression;
    if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v24);
    v25 = Cordon.Domain.SkillRules$$CarrySlots(v26, nullptr);
  }
  *(float *)&v27 = Cordon.Domain.Inventory$$Weight(p->fields.bag, v6->fields.Catalog, nullptr);
  if ( *(float *)&v27 <= (float)(v22 + 0.001f) )
  {
    bag = p->fields.bag;
    if ( bag == nullptr )
      goto LABEL_37;
    items = bag->fields.items;
    if ( items == nullptr )
      goto LABEL_37;
    if ( items->fields._size <= v25 )
    {
      money = p->fields.money;
      v31 = p->fields.progression;
      bag->fields.maxWeight = v22;
      bag->fields.maxSlots = v25;
      p->fields.boostOverload = 0;
      p->fields.skillOverload = 0;
      p->fields.money = money - talentResetPrice;
      if ( v31 == nullptr )
        goto LABEL_37;
      v32 = Cordon.Domain.SkillRules_TypeInfo;
      v31->fields.rulesVersion = 5;
      if ( *(&v32->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v27);
      v35 = Cordon.Domain.SkillRules$$Points(v31, nullptr);
      v33 = System.Int32$$ToString((int32_t)&v35, nullptr);
      v34 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_15208,
              v33,
              (System_String_o *)StringLiteral_1186,
              nullptr);
      return Cordon.Domain.Result$$Good(v34, nullptr);
    }
  }
  this = (Cordon_Domain_GameWorld_o *)p->fields.progression;
  if ( this != nullptr )
  {
    *(_QWORD *)&this->fields.combatFrameCursor = v17;
    sub_CB6AC8(&this->fields.combatFrameCursor, v17);
    v10 = &StringLiteral_7133;
    v11 = &StringLiteral_14542;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  goto LABEL_37;
}

