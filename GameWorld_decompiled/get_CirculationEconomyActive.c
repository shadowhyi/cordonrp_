// Function: get_CirculationEconomyActive
// Signature: public bool get_CirculationEconomyActive() { }
// Resolved:  0x0103F1B8 (via va)
// Source:    RVA 0x103F1B8, Offset 0x103B1B8, VA 0x103F1B8

bool Cordon.Domain.GameWorld$$get_CirculationEconomyActive(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8

  if ( (byte_2077047 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6869);
    byte_2077047 = 1;
  }
  if ( !this->fields.CirculationEconomyEnabled )
    return false;
  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( !v3 || this->fields._TesterMode_k__BackingField )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v3);
  return System.String$$op_Equality(adaptive->fields.mode, (System_String_o *)StringLiteral_6869, nullptr);
}

