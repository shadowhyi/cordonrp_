// Function: SpecMutantDamage
// Signature: private float SpecMutantDamage(Player p) { }
// Resolved:  0x00FAEDD0 (via va)
// Source:    RVA 0xFAEDD0, Offset 0xFAADD0, VA 0xFAEDD0

float Cordon.Domain.GameWorld$$SpecMutantDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v7; // s8
  const MethodInfo *v8; // x3
  bool v9; // w21
  const MethodInfo *v10; // x4
  long double v11; // q0
  float v12; // s9
  float v13; // s0

  v5 = this;
  if ( (byte_20772D6 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7662);
    byte_20772D6 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$MutantDamage(progression, nullptr);
  v9 = Cordon.Domain.GameWorld$$SpecIs(v5, p, (System_String_o *)StringLiteral_7662, v8);
  *(float *)&v11 = Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_7662, 0, v10);
  v12 = *(float *)&v11;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v13 = 1.0;
  if ( v9 )
    v13 = 1.1f;
  return System.Math$$Min_27420968(1.25, v7 * (float)(v13 + (float)(v12 * 0.08f)), nullptr);
}

