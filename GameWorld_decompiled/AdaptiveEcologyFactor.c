// Function: AdaptiveEcologyFactor
// Signature: public int AdaptiveEcologyFactor(AdaptiveChannel c) { }
// Resolved:  0x01044004 (via va)
// Source:    RVA 0x1044004, Offset 0x1040004, VA 0x1044004

int32_t Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(
        Cordon_Domain_GameWorld_o *this,
        int32_t c,
        const MethodInfo *method)
{
  int32_t v5; // w19
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  long double v8; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int32_t loadPercent; // w20

  if ( (byte_2077049 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077049 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, c, method);
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, c, v6);
  if ( !v7 )
    return v5;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v7);
  if ( !adaptive->fields.loadMeasured )
    return v5;
  loadPercent = adaptive->fields.loadPercent;
  if ( loadPercent > 99 )
    return v5;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return System.Math$$Min_27420944(v5, loadPercent, nullptr);
}

