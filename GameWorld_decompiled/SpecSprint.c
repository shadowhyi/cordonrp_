// Function: SpecSprint
// Signature: private float SpecSprint(Player p) { }
// Resolved:  0x01024EB0 (via va)
// Source:    RVA 0x1024EB0, Offset 0x1020EB0, VA 0x1024EB0

float Cordon.Domain.GameWorld$$SpecSprint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v7; // s8
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x4
  float v10; // s12
  float v11; // s9
  const MethodInfo *v12; // x4
  long double v13; // q0
  float v14; // s10
  long double v15; // q0
  float v16; // s8
  Cordon_Domain_ProgressionState_o *v17; // x19

  v5 = this;
  if ( (byte_20772DB & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8781);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7973);
    byte_20772DB = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$SprintCost(progression, nullptr);
  if ( Cordon.Domain.GameWorld$$SpecIs(v5, p, (System_String_o *)StringLiteral_7973, v8) )
    v10 = 0.1f;
  else
    v10 = 0.0;
  v11 = Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_7973, 0, v9);
  *(float *)&v13 = Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_8781, 3, v12);
  v14 = *(float *)&v13;
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  *(float *)&v15 = Cordon.Domain.FactionSpecializationRules$$Reduction(
                     v7,
                     (float)(v10 + (float)(v11 * 0.08f)) + (float)(v14 * 0.1f),
                     0.3f,
                     nullptr);
  v16 = *(float *)&v15;
  v17 = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  return v16 / Cordon.Domain.SkillRules$$SprintCost(v17, nullptr);
}

