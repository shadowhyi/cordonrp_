// Function: SpecCacheRange
// Signature: private float SpecCacheRange(Player p) { }
// Resolved:  0x010A0608 (via va)
// Source:    RVA 0x10A0608, Offset 0x109C608, VA 0x10A0608

float Cordon.Domain.GameWorld$$SpecCacheRange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  bool v6; // w21
  const MethodInfo *v7; // x4
  float v8; // s8
  const MethodInfo *v9; // x4
  float v10; // s0
  float v11; // s1

  if ( (byte_20772E5 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_8628);
    byte_20772E5 = 1;
  }
  v6 = Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_6917, v3);
  v8 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_6917, 0, v7);
  v10 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8628, 1, v9);
  v11 = 1.0;
  if ( v6 )
    v11 = 1.15f;
  return (float)((float)(v11 + (float)(v8 * 0.1f)) + (float)(v10 * 0.15f)) * 65.0;
}

