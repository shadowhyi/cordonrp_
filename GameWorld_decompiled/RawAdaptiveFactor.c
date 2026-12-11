// Function: RawAdaptiveFactor
// Signature: private int RawAdaptiveFactor(int index) { }
// Resolved:  0x01040608 (via va)
// Source:    RVA 0x1040608, Offset 0x103C608, VA 0x1040608

int32_t Cordon.Domain.GameWorld$$RawAdaptiveFactor(
        Cordon_Domain_GameWorld_o *this,
        int32_t index,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.Ecology.AdaptiveFactorPolicy$$RawFactor(State->fields.adaptive, index, nullptr);
}

