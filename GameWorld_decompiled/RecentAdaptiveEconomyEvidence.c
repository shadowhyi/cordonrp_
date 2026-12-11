// Function: RecentAdaptiveEconomyEvidence
// Signature: private bool RecentAdaptiveEconomyEvidence(long now) { }
// Resolved:  0x010410DC (via va)
// Source:    RVA 0x10410DC, Offset 0x103D0DC, VA 0x10410DC

bool Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.Ecology.AdaptiveObservations$$RecentEconomyEvidence(State->fields.adaptive, now, nullptr);
}

