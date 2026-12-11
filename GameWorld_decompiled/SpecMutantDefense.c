// Function: SpecMutantDefense
// Signature: private float SpecMutantDefense(Player p) { }
// Resolved:  0x0102F8E0 (via va)
// Source:    RVA 0x102F8E0, Offset 0x102B8E0, VA 0x102F8E0

float Cordon.Domain.GameWorld$$SpecMutantDefense(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_20772D7 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7662);
    byte_20772D7 = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_7662, 1, v3) * -0.1f) + 1.0;
}

