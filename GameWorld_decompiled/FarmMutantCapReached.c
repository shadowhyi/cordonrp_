// Function: FarmMutantCapReached
// Signature: private bool FarmMutantCapReached(int tier) { }
// Resolved:  0x01038FBC (via va)
// Source:    RVA 0x1038FBC, Offset 0x1034FBC, VA 0x1038FBC

bool Cordon.Domain.GameWorld$$FarmMutantCapReached(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x3
  int32_t v8; // w20

  if ( this->fields.EnforceNaturalMutantFloor )
    return Cordon.Domain.GameWorld$$ProtectedEventCapReached(this, tier, method);
  if ( Cordon.Domain.GameWorld$$MutantCapReached(this, tier, method) )
    return true;
  if ( !Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, v6) )
    return false;
  v8 = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, tier, false, v7);
  return v8 >= Cordon.Domain.MutantSpawnRules$$Cap(tier, nullptr);
}

