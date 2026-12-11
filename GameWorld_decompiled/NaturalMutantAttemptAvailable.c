// Function: NaturalMutantAttemptAvailable
// Signature: private bool NaturalMutantAttemptAvailable() { }
// Resolved:  0x01034A38 (via va)
// Source:    RVA 0x1034A38, Offset 0x1030A38, VA 0x1034A38

bool Cordon.Domain.GameWorld$$NaturalMutantAttemptAvailable(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x10
  int32_t naturalMutantAttempts; // w8
  double time; // d0

  if ( this->fields.PreviewMutantHabitatSite == nullptr )
    return true;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(this);
  naturalMutantAttempts = this->fields.naturalMutantAttempts;
  if ( !adaptive->fields.loadMeasured )
  {
    if ( naturalMutantAttempts >= 2 )
      return false;
    goto LABEL_10;
  }
  if ( naturalMutantAttempts >= 2 )
    return false;
  if ( adaptive->fields.loadPercent > 80 )
  {
LABEL_10:
    this->fields.naturalMutantAttempts = naturalMutantAttempts + 1;
    return true;
  }
  time = State->fields.time;
  if ( time >= this->fields.nextNaturalMutantAttempt )
  {
    this->fields.naturalMutantAttempts = naturalMutantAttempts + 1;
    this->fields.nextNaturalMutantAttempt = time + 2.0;
    return true;
  }
  return false;
}

