// Function: MutantDamagePercent
// Signature: private static int MutantDamagePercent(int tier, int severity) { }
// Resolved:  0x01046F68 (via va)
// Source:    RVA 0x1046F68, Offset 0x1042F68, VA 0x1046F68

int32_t Cordon.Domain.GameWorld$$MutantDamagePercent(int32_t tier, int32_t severity, const MethodInfo *method)
{
  int v3; // w8

  if ( tier == 2 )
    v3 = 20;
  else
    v3 = 15;
  if ( tier == 3 )
    v3 = 25;
  return v3 * severity / 20 + 100;
}

