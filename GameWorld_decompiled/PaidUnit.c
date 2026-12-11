// Function: PaidUnit
// Signature: private static int PaidUnit(int total, int count) { }
// Resolved:  0x0106F270 (via va)
// Source:    RVA 0x106F270, Offset 0x106B270, VA 0x106F270

int32_t Cordon.Domain.GameWorld$$PaidUnit(int32_t total, int32_t count, const MethodInfo *method)
{
  return (total + (__int64)count - 1) / count;
}

