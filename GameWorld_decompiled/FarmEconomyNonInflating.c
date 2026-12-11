// Function: FarmEconomyNonInflating
// Signature: private bool FarmEconomyNonInflating(long now) { }
// Resolved:  0x01041098 (via va)
// Source:    RVA 0x1041098, Offset 0x103D098, VA 0x1041098

bool Cordon.Domain.GameWorld$$FarmEconomyNonInflating(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8

  v4 = Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(this, now, method);
  if ( !v4 )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v4);
  return adaptive->fields.personalFundsChange < 8.0;
}

