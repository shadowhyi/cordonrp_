// Function: ScienceScanRange
// Signature: private float ScienceScanRange(Player p) { }
// Resolved:  0x010A7870 (via va)
// Source:    RVA 0x10A7870, Offset 0x10A3870, VA 0x10A7870

float Cordon.Domain.GameWorld$$ScienceScanRange(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_2077356 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077356 = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 0, v3) * 4.0) + 18.0;
}

