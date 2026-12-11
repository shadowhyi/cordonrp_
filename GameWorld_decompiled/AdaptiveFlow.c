// Function: AdaptiveFlow
// Signature: private void AdaptiveFlow(string kind, long value = 1) { }
// Resolved:  0x01032818 (via va)
// Source:    RVA 0x1032818, Offset 0x102E818, VA 0x1032818

void Cordon.Domain.GameWorld$$AdaptiveFlow(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *kind,
        int64_t value,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  int64_t v11; // x0

  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)kind);
  if ( v7 && value >= 1 && !this->fields._TesterMode_k__BackingField )
  {
    State = this->fields.State;
    if ( State == nullptr || (merchantClock = this->fields.merchantClock) == nullptr )
      sub_CB6D80(v7);
    adaptive = State->fields.adaptive;
    v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    Cordon.Domain.Ecology.AdaptiveObservations$$RecordFlow(adaptive, v11, kind, value, nullptr);
  }
}

