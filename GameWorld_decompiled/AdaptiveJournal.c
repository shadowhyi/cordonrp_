// Function: AdaptiveJournal
// Signature: private void AdaptiveJournal(long now, string channel, string kind, int before, int after, string reason) { }
// Resolved:  0x01040C40 (via va)
// Source:    RVA 0x1040C40, Offset 0x103CC40, VA 0x1040C40

void Cordon.Domain.GameWorld$$AdaptiveJournal(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        System_String_o *channel,
        System_String_o *kind,
        int32_t before,
        int32_t after,
        System_String_o *reason,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  Cordon.Domain.Ecology.AdaptiveObservations$$Journal(
    State->fields.adaptive,
    now,
    channel,
    kind,
    before,
    after,
    reason,
    nullptr);
}

