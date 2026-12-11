// Function: AdaptiveFactor
// Signature: public int AdaptiveFactor(AdaptiveChannel c) { }
// Resolved:  0x0103C0CC (via va)
// Source:    RVA 0x103C0CC, Offset 0x10380CC, VA 0x103C0CC

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$AdaptiveFactor(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  bool v10; // w1

  v5 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, *(const MethodInfo **)&c);
  if ( v5 )
    return 100;
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(v5);
  adaptive = State->fields.adaptive;
  v10 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v6) && !this->fields._TesterMode_k__BackingField;
  return Cordon.Domain.Ecology.AdaptiveFactorPolicy$$Factor(adaptive, v10, c, nullptr);
}

