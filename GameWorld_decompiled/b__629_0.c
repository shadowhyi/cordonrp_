// Function: b__629_0
// Signature: private bool <TickJupiterEventSchedule>b__629_0(string k) { }
// Resolved:  0x010D2FD0 (via va)
// Source:    RVA 0x10D2FD0, Offset 0x10CEFD0, VA 0x10D2FD0

bool Cordon.Domain.GameWorld$$<TickJupiterEventSchedule>b__629_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *k,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Inequality(k, State->fields.lastZoneEventKind, nullptr);
}

