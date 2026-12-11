// Function: MutantHpPercent
// Signature: private static int MutantHpPercent(int tier, int severity) { }
// Resolved:  0x00FBD280 (via va)
// Source:    RVA 0xFBD280, Offset 0xFB9280, VA 0xFBD280

int32_t Cordon.Domain.GameWorld$$MutantHpPercent(int32_t tier, int32_t severity, const MethodInfo *method)
{
  int v3; // w8

  if ( tier == 2 )
    v3 = 30;
  else
    v3 = 20;
  if ( tier == 3 )
    v3 = 35;
  return v3 * severity / 20 + 100;
}

