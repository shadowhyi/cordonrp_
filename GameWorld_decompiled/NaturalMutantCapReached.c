// Function: NaturalMutantCapReached
// Signature: private bool NaturalMutantCapReached(int tier) { }
// Resolved:  0x01034970 (via va)
// Source:    RVA 0x1034970, Offset 0x1030970, VA 0x1034970

bool Cordon.Domain.GameWorld$$NaturalMutantCapReached(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  int32_t v5; // w0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x3
  bool v8; // w21
  int32_t v9; // w22
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  int32_t v12; // w21
  const MethodInfo *v13; // x2
  bool v14; // cc
  int32_t v15; // w21
  const MethodInfo *v16; // x3

  v5 = Cordon.Domain.GameWorld$$NaturalMutantTarget(this, tier, method);
  if ( this->fields.EnforceNaturalMutantFloor )
  {
    v8 = true;
    v9 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, tier, true, v7);
    if ( v9 >= Cordon.Domain.GameWorld$$ProtectedNaturalTarget(this, tier, v10) )
      return v8;
    v12 = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, tier, false, v11);
    v14 = v12 < Cordon.Domain.GameWorld$$ProtectedTierCap(this, tier, v13);
  }
  else
  {
    v15 = v5;
    if ( Cordon.Domain.GameWorld$$FarmMutantCapReached(this, tier, v6) )
      return true;
    if ( v15 < 0 )
      return false;
    v14 = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, tier, false, v16) < v15;
  }
  return !v14;
}

