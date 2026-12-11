// Function: BiasedAdaptiveFactor
// Signature: private int BiasedAdaptiveFactor(int index) { }
// Resolved:  0x010405EC (via va)
// Source:    RVA 0x10405EC, Offset 0x103C5EC, VA 0x10405EC

int32_t Cordon.Domain.GameWorld$$BiasedAdaptiveFactor(
        Cordon_Domain_GameWorld_o *this,
        int32_t index,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.Ecology.AdaptiveFactorPolicy$$BiasedFactor(State->fields.adaptive, index, nullptr);
}

