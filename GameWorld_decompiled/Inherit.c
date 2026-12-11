// Function: Inherit
// Signature: private static float Inherit(float v, float original) { }
// Resolved:  0x010C0DE8 (via va)
// Source:    RVA 0x10C0DE8, Offset 0x10BCDE8, VA 0x10C0DE8

float Cordon.Domain.GameWorld$$Inherit(float v, float original, const MethodInfo *method)
{
  if ( v < 0.0 )
    return original;
  return v;
}

