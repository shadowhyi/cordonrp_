// Function: get_MutantClusteringAllowed
// Signature: public bool get_MutantClusteringAllowed() { }
// Resolved:  0x0105D380 (via va)
// Source:    RVA 0x105D380, Offset 0x1059380, VA 0x105D380

bool Cordon.Domain.GameWorld$$get_MutantClusteringAllowed(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  _BOOL8 v4; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8

  v4 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, v2);
  if ( !v4 )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v4);
  return !adaptive->fields.loadMeasured || adaptive->fields.loadPercent == 100;
}

