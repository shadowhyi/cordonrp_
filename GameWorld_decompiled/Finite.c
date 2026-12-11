// Function: Finite
// Signature: private static bool Finite(float n) { }
// Resolved:  0x00FAA7F4 (via va)
// Source:    RVA 0xFAA7F4, Offset 0xFA67F4, VA 0xFAA7F4

bool Cordon.Domain.GameWorld$$Finite(float n, const MethodInfo *method)
{
  return (unsigned __int8)(LODWORD(n) >> 23) != 255;
}

