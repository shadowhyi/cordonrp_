// Function: TrainWorkshop
// Signature: private Result TrainWorkshop(Player p) { }
// Resolved:  0x010032A4 (via va)
// Source:    RVA 0x10032A4, Offset 0xFFF2A4, VA 0x10032A4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TrainWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  int32_t v5; // w21
  const MethodInfo *v6; // x2
  long double v7; // q0
  Cordon_Domain_ProgressionState_o *progression; // x22
  int32_t v9; // w22
  long double v10; // q0
  long double v11; // q0
  System_String_o *v12; // x0
  System_String_o *v13; // x0
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_Bag_o *bag; // x22
  System_String_o *v18; // x23
  System_String_array *v19; // x0
  System_String_o *faction; // x22
  System_String_o *name; // x23
  System_String_o *v22; // x0
  System_String_o *v23; // x0
  const MethodInfo *v24; // x3
  System_String_o *v25; // x0
  System_String_o *v26; // x0
  __int64 v27; // [xsp+8h] [xbp-38h] BYREF

  v4 = this;
  if ( (byte_2077257 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10107);
    sub_CB6B1C(&StringLiteral_13345);
    sub_CB6B1C(&StringLiteral_13172);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15465);
    sub_CB6B1C(&StringLiteral_514);
    sub_CB6B1C(&StringLiteral_14300);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9704);
    byte_2077257 = 1;
  }
  v27 = 0;
  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = p->fields.technicianCertification + 1;
  HIDWORD(v27) = v5;
  if ( !Cordon.Domain.GameWorld$$FactionTechnician(this, p, method)
    || !Cordon.Domain.GameWorld$$WorkshopStation(v4, p, v6)
    || v5 >= 4 )
  {
    v15 = &StringLiteral_6868;
    v16 = &StringLiteral_13345;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v9 = Cordon.Domain.SkillRules$$Rank(progression, 10, nullptr);
  if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  if ( v9 >= Cordon.Domain.WorkshopRules$$SkillRequired(v5, nullptr) )
  {
    bag = p->fields.bag;
    if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v11);
    v18 = Cordon.Domain.WorkshopRules$$Toolkit(v5, nullptr);
    v19 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr);
    if ( Cordon.Domain.Inventory$$Remove(bag, v18, 1, v19, nullptr) )
    {
      name = p->fields.name;
      faction = p->fields.faction;
      p->fields.technicianCertification = v5;
      v22 = System.Int32$$ToString((int32_t)&v27 + 4, nullptr);
      v23 = System.String$$Concat_26013608(name, (System_String_o *)StringLiteral_514, v22, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(v4, faction, v23, v24);
      v25 = System.Int32$$ToString((int32_t)&v27 + 4, nullptr);
      v26 = System.String$$Concat((System_String_o *)StringLiteral_15465, v25, nullptr);
      return Cordon.Domain.Result$$Good(v26, nullptr);
    }
    v15 = &StringLiteral_10107;
    v16 = &StringLiteral_14300;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  LODWORD(v27) = Cordon.Domain.WorkshopRules$$SkillRequired(v5, nullptr);
  v12 = System.Int32$$ToString((int32_t)&v27, nullptr);
  v13 = System.String$$Concat((System_String_o *)StringLiteral_13172, v12, nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9704, v13, nullptr);
}

