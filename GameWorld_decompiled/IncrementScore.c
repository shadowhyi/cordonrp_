// Function: IncrementScore
// Signature: private static long IncrementScore(long score) { }
// Resolved:  0x0108C350 (via va)
// Source:    RVA 0x108C350, Offset 0x1088350, VA 0x108C350

int64_t Cordon.Domain.GameWorld$$IncrementScore(int64_t score, const MethodInfo *method)
{
  if ( score != 0x7FFFFFFFFFFFFFFFLL )
    ++score;
  return score;
}

