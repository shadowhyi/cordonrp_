// Function: FarmLootPercent
// Signature: private int FarmLootPercent(AdaptiveChannel c) { }
// Resolved:  0x01040624 (via va)
// Source:    RVA 0x1040624, Offset 0x103C624, VA 0x1040624

int32_t Cordon.Domain.GameWorld$$FarmLootPercent(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  int32_t v6; // w19
  int32_t v7; // w0
  int v8; // w8

  v6 = 100;
  if ( Cordon.Domain.GameWorld$$AdaptiveOn(this, c, method) )
  {
    v7 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, c, v5);
    if ( c == 4 )
      v8 = 5;
    else
      v8 = 3;
    return 100 - (100 - v7) * v8 / 2;
  }
  return v6;
}

