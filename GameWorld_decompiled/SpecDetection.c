// Function: SpecDetection
// Signature: private float SpecDetection(Player p) { }
// Resolved:  0x00FB5F00 (via va)
// Source:    RVA 0xFB5F00, Offset 0xFB1F00, VA 0xFB5F00

float Cordon.Domain.GameWorld$$SpecDetection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v7; // s8
  const MethodInfo *v8; // x4

  v5 = this;
  if ( (byte_20772E3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7256);
    byte_20772E3 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$DetectionRange(progression, nullptr);
  return v7
       * (float)((float)(Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_7256, 1, v8) * 0.12f)
               + 1.0);
}

