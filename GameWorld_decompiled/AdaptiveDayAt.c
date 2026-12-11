// Function: AdaptiveDayAt
// Signature: private AdaptiveDay AdaptiveDayAt(long now) { }
// Resolved:  0x0104CCF8 (via va)
// Source:    RVA 0x104CCF8, Offset 0x1048CF8, VA 0x104CCF8

Cordon_Domain_AdaptiveDay_o *Cordon.Domain.GameWorld$$AdaptiveDayAt(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.Ecology.AdaptiveObservations$$DayAt(State->fields.adaptive, now, nullptr);
}

