// Function: FarmIndex
// Signature: private static int FarmIndex(AdaptiveChannel c) { }
// Resolved:  0x01040680 (via va)
// Source:    RVA 0x1040680, Offset 0x103C680, VA 0x1040680

int32_t Cordon.Domain.GameWorld$$FarmIndex(int32_t c, const MethodInfo *method)
{
  if ( (unsigned int)(c - 4) > 2 )
    return -1;
  else
    return dword_527040[c - 4];
}

