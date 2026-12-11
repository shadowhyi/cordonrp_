// Function: AdaptiveOn
// Signature: private bool AdaptiveOn(AdaptiveChannel c) { }
// Resolved:  0x0103F244 (via va)
// Source:    RVA 0x103F244, Offset 0x103B244, VA 0x103F244

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$AdaptiveOn(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x20
  bool v7; // w1

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  adaptive = State->fields.adaptive;
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, *(const MethodInfo **)&c)
    && !this->fields._TesterMode_k__BackingField;
  return Cordon.Domain.Ecology.AdaptiveFactorPolicy$$Enabled(adaptive, v7, c, nullptr);
}

