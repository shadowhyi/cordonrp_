// Function: SpecFood
// Signature: private float SpecFood(Player p) { }
// Resolved:  0x010A08CC (via va)
// Source:    RVA 0x10A08CC, Offset 0x109C8CC, VA 0x10A08CC

float Cordon.Domain.GameWorld$$SpecFood(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_20772E7 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9390);
    byte_20772E7 = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9390, 1, v3) * 0.15f) + 1.0;
}

