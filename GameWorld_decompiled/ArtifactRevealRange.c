// Function: ArtifactRevealRange
// Signature: private float ArtifactRevealRange(Player p) { }
// Resolved:  0x01057C50 (via va)
// Source:    RVA 0x1057C50, Offset 0x1053C50, VA 0x1057C50

float Cordon.Domain.GameWorld$$ArtifactRevealRange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  System_String_o *v6; // x19
  long double v7; // q0
  float v9; // s8
  const MethodInfo *v10; // x3
  bool v11; // w21
  float v12; // s9
  const MethodInfo *v13; // x4
  long double v14; // q0
  float v15; // s8
  float v16; // s0

  if ( (byte_2077384 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077384 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p) )
  {
    v6 = Cordon.Domain.GameWorld$$ActiveDetectorId(this, p, v5);
    if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    return Cordon.Domain.OriginalDetectorRules$$RevealRange(v6, nullptr);
  }
  else
  {
    v9 = Cordon.Domain.GameWorld$$DetectorMultiplier(this, p, v5);
    v11 = Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_9566, v10);
    v12 = v9 * 3.0;
    *(float *)&v14 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 1, v13);
    v15 = *(float *)&v14;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    v16 = 1.0;
    if ( v11 )
      v16 = 1.1f;
    return System.Math$$Min_27420968(4.5, v12 * (float)(v16 + (float)(v15 * 0.08f)), nullptr);
  }
}

