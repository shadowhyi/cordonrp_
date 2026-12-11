// Function: FreshResourceCensus
// Signature: private bool FreshResourceCensus(long now) { }
// Resolved:  0x01065D5C (via va)
// Source:    RVA 0x1065D5C, Offset 0x1061D5C, VA 0x1065D5C

bool Cordon.Domain.GameWorld$$FreshResourceCensus(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x8
  __int64 lastCensusUtc; // x8
  bool result; // w0
  bool v8; // vf
  __int64 v9; // x8

  State = this->fields.State;
  if ( State == nullptr
    || (adaptive = State->fields.adaptive) == nullptr
    || (resourceDemand = adaptive->fields.resourceDemand) == nullptr )
  {
    sub_CB6D80(this);
  }
  lastCensusUtc = resourceDemand->fields.lastCensusUtc;
  result = false;
  if ( lastCensusUtc >= 1 )
  {
    v8 = __OFSUB__(now, lastCensusUtc);
    v9 = now - lastCensusUtc;
    if ( v9 < 0 == v8 )
      return v9 < 601;
  }
  return result;
}

