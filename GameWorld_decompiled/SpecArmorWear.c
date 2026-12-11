// Function: SpecArmorWear
// Signature: private float SpecArmorWear(Player p) { }
// Resolved:  0x010A02FC (via va)
// Source:    RVA 0x10A02FC, Offset 0x109C2FC, VA 0x10A02FC

float Cordon.Domain.GameWorld$$SpecArmorWear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v7; // s8
  const MethodInfo *v8; // x3
  bool v9; // w19
  long double v10; // q0
  float v11; // s1

  v5 = this;
  if ( (byte_20772E0 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8781);
    byte_20772E0 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$Wear(progression, nullptr);
  v9 = Cordon.Domain.GameWorld$$SpecIs(v5, p, (System_String_o *)StringLiteral_8781, v8);
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v11 = 0.12f;
  if ( !v9 )
    v11 = 0.0;
  return Cordon.Domain.FactionSpecializationRules$$Reduction(v7, v11, 0.3f, nullptr);
}

