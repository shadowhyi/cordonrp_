// Function: SpecWeaponWear
// Signature: private float SpecWeaponWear(Player p) { }
// Resolved:  0x010A03F0 (via va)
// Source:    RVA 0x10A03F0, Offset 0x109C3F0, VA 0x10A03F0

float Cordon.Domain.GameWorld$$SpecWeaponWear(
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
  if ( (byte_20772E1 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8745);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8781);
    byte_20772E1 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$Wear(progression, nullptr);
  v9 = Cordon.Domain.GameWorld$$SpecIs(v5, p, (System_String_o *)StringLiteral_8745, v8);
  *(float *)&v11 = Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_8781, 0, v10);
  v12 = *(float *)&v11;
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v13 = 0.0;
  if ( v9 )
    v13 = 0.12f;
  return Cordon.Domain.FactionSpecializationRules$$Reduction(v7, v13 + (float)(v12 * 0.1f), 0.3f, nullptr);
}

