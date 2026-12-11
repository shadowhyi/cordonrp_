// Function: MutantHabitatRadius
// Signature: public static float MutantHabitatRadius(int tier) { }
// Resolved:  0x0105B20C (via va)
// Source:    RVA 0x105B20C, Offset 0x105720C, VA 0x105B20C

float Cordon.Domain.GameWorld$$MutantHabitatRadius(int32_t tier, const MethodInfo *method)
{
  float result; // s0

  result = 60.0;
  if ( tier == 2 )
    result = 90.0;
  if ( tier == 3 )
    return 180.0;
  return result;
}

