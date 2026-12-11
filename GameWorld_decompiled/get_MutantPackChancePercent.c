// Function: get_MutantPackChancePercent
// Signature: public int get_MutantPackChancePercent() { }
// Resolved:  0x01046FA8 (via va)
// Source:    RVA 0x1046FA8, Offset 0x1042FA8, VA 0x1046FA8

int32_t Cordon.Domain.GameWorld$$get_MutantPackChancePercent(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8

  v4 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, v2);
  if ( !v4 )
    return 0;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v4);
  if ( !adaptive->fields.loadMeasured || adaptive->fields.loadPercent == 100 )
    return 3 * Cordon.Domain.GameWorld$$get_MutantThreatSeverity(this, v5);
  else
    return 0;
}

