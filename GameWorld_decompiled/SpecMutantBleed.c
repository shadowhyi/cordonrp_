// Function: SpecMutantBleed
// Signature: private float SpecMutantBleed(Player p) { }
// Resolved:  0x01036CD4 (via va)
// Source:    RVA 0x1036CD4, Offset 0x1032CD4, VA 0x1036CD4

float Cordon.Domain.GameWorld$$SpecMutantBleed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_20772D8 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7662);
    byte_20772D8 = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_7662, 2, v3) * -0.15f)
       + 1.0;
}

