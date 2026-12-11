// Function: SpecCarry
// Signature: private float SpecCarry(Player p) { }
// Resolved:  0x010A0058 (via va)
// Source:    RVA 0x10A0058, Offset 0x109C058, VA 0x10A0058

float Cordon.Domain.GameWorld$$SpecCarry(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  const MethodInfo *v6; // x4
  float v7; // s8

  if ( (byte_20772D5 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_8628);
    byte_20772D5 = 1;
  }
  v7 = 0.0;
  if ( Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_8628, v3) )
    v7 = (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8628, 0, v6) * 3.0) + 3.0;
  return v7 + (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_10155, 2, v6) * 4.0);
}

