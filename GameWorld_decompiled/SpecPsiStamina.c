// Function: SpecPsiStamina
// Signature: private float SpecPsiStamina(Player p) { }
// Resolved:  0x010373B0 (via va)
// Source:    RVA 0x10373B0, Offset 0x10333B0, VA 0x10373B0

float Cordon.Domain.GameWorld$$SpecPsiStamina(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x4

  if ( (byte_20772DA & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8835);
    byte_20772DA = 1;
  }
  return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8835, 1, v3) * -0.15f)
       + 1.0;
}

