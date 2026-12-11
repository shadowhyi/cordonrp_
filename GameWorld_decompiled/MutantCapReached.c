// Function: MutantCapReached
// Signature: private bool MutantCapReached(int tier) { }
// Resolved:  0x00FCB34C (via va)
// Source:    RVA 0xFCB34C, Offset 0xFC734C, VA 0xFCB34C

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$MutantCapReached(Cordon_Domain_GameWorld_o *this, int32_t tier, const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x3
  int32_t v8; // w21
  const MethodInfo *v9; // x2

  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, *(const MethodInfo **)&tier)
    || tier <= 1 && Cordon.Domain.GameWorld$$MutantLiveCap(this, tier, v5) > 255 )
  {
    return false;
  }
  v8 = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, tier, false, v6);
  return v8 >= Cordon.Domain.GameWorld$$MutantLiveCap(this, tier, v9);
}

