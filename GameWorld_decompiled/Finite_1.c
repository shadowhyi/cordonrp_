// Function: Finite
// Signature: private static bool Finite(double n) { }
// Resolved:  0x0100A4DC (via va)
// Source:    RVA 0x100A4DC, Offset 0x10064DC, VA 0x100A4DC

bool Cordon.Domain.GameWorld$$Finite_16819420(double n, const MethodInfo *method)
{
  return ((*(_QWORD *)&n >> 52) & 0x7FFLL) != 2047;
}

