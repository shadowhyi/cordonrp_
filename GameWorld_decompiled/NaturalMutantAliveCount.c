// Function: NaturalMutantAliveCount
// Signature: public int NaturalMutantAliveCount(int tier) { }
// Resolved:  0x010550F0 (via va)
// Source:    RVA 0x10550F0, Offset 0x10510F0, VA 0x10550F0

int32_t Cordon.Domain.GameWorld$$NaturalMutantAliveCount(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3

  return Cordon.Domain.GameWorld$$NaturalMutantCount(this, tier, true, v3);
}

