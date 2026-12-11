// Function: get_Finance
// Signature: private FinanceState get_Finance() { }
// Resolved:  0x0106E684 (via va)
// Source:    RVA 0x106E684, Offset 0x106A684, VA 0x106E684

Cordon_Domain_FinanceState_o *Cordon.Domain.GameWorld$$get_Finance(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return State->fields.finance;
}

