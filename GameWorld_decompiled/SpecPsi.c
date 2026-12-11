// Function: SpecPsi
// Signature: private float SpecPsi(Player p) { }
// Resolved:  0x0102F954 (via va)
// Source:    RVA 0x102F954, Offset 0x102B954, VA 0x102F954

float Cordon.Domain.GameWorld$$SpecPsi(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  bool v6; // w21
  const MethodInfo *v7; // x4
  float v8; // s0
  float v9; // s1

  if ( (byte_20772D9 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8835);
    byte_20772D9 = 1;
  }
  v6 = Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_8835, v3);
  v8 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8835, 0, v7);
  v9 = 1.0;
  if ( v6 )
    v9 = 0.85f;
  return v9 + (float)(v8 * -0.1f);
}

