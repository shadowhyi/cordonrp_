// Function: EmissionTier
// Signature: public static int EmissionTier(double roll) { }
// Resolved:  0x0105616C (via va)
// Source:    RVA 0x105616C, Offset 0x105216C, VA 0x105616C

int32_t Cordon.Domain.GameWorld$$EmissionTier(double roll, const MethodInfo *method)
{
  if ( roll < 0.7 )
    return 1;
  if ( roll < 0.93 )
    return 2;
  if ( roll >= 0.995 )
    return 4;
  return 3;
}

