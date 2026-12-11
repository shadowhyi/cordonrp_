// Function: SpecRepair
// Signature: private float SpecRepair(Player p) { }
// Resolved:  0x010A0288 (via va)
// Source:    RVA 0x10A0288, Offset 0x109C288, VA 0x10A0288

float Cordon.Domain.GameWorld$$SpecRepair(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_20772DF & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772DF = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8781, 2, v3) * -0.15f)
       + 1.0;
}

