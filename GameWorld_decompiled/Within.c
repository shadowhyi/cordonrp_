// Function: Within
// Signature: private static bool Within(float v, float min, float max) { }
// Resolved:  0x010C03AC (via va)
// Source:    RVA 0x10C03AC, Offset 0x10BC3AC, VA 0x10C03AC

bool Cordon.Domain.GameWorld$$Within(float v, float min, float max, const MethodInfo *method)
{
  if ( fabs(v) > INFINITY )
    return false;
  return fabs(v) != INFINITY && v >= min && v <= max;
}

