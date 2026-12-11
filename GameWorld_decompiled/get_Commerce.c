// Function: get_Commerce
// Signature: private TradeCommerceState get_Commerce() { }
// Resolved:  0x010442D4 (via va)
// Source:    RVA 0x10442D4, Offset 0x10402D4, VA 0x10442D4

Cordon_Domain_TradeCommerceState_o *Cordon.Domain.GameWorld$$get_Commerce(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return State->fields.tradeCommerce;
}

