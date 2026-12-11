// Function: SpecArtifactRange
// Signature: private float SpecArtifactRange(Player p) { }
// Resolved:  0x010A0524 (via va)
// Source:    RVA 0x10A0524, Offset 0x109C524, VA 0x10A0524

float Cordon.Domain.GameWorld$$SpecArtifactRange(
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
  float v11; // s0
  float v12; // s1

  v5 = this;
  if ( (byte_20772E4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_20772E4 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.SkillRules$$ArtifactRange(progression, nullptr);
  v9 = Cordon.Domain.GameWorld$$SpecIs(v5, p, (System_String_o *)StringLiteral_9566, v8);
  v11 = Cordon.Domain.GameWorld$$SpecRank(v5, p, (System_String_o *)StringLiteral_9566, 1, v10);
  v12 = 1.0;
  if ( v9 )
    v12 = 1.1f;
  return v7 * (float)(v12 + (float)(v11 * 0.08f));
}

