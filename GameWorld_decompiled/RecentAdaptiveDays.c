// Function: RecentAdaptiveDays
// Signature: private AdaptiveDay[] RecentAdaptiveDays(long now) { }
// Resolved:  0x01046EC8 (via va)
// Source:    RVA 0x1046EC8, Offset 0x1042EC8, VA 0x1046EC8

Cordon_Domain_AdaptiveDay_array *Cordon.Domain.GameWorld$$RecentAdaptiveDays(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.Ecology.AdaptiveObservations$$RecentDays(State->fields.adaptive, now, nullptr);
}

