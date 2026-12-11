// Function: NaturalMutantRosterCount
// Signature: public int NaturalMutantRosterCount(int tier) { }
// Resolved:  0x0105B784 (via va)
// Source:    RVA 0x105B784, Offset 0x1057784, VA 0x105B784

int32_t Cordon.Domain.GameWorld$$NaturalMutantRosterCount(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3

  return Cordon.Domain.GameWorld$$NaturalMutantCount(this, tier, false, v3);
}

