// Function: WarehouseIssueStack
// Signature: private bool WarehouseIssueStack(Stack s, WarehouseRequisition r) { }
// Resolved:  0x0108A058 (via va)
// Source:    RVA 0x108A058, Offset 0x1086058, VA 0x108A058

bool Cordon.Domain.GameWorld$$WarehouseIssueStack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        Cordon_Domain_WarehouseRequisition_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  v6 = this;
  if ( (byte_2077222 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10155);
    byte_2077222 = 1;
  }
  State = v6->fields.State;
  if ( State == nullptr || (tradeCommerce = State->fields.tradeCommerce) == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.World.WarehouseRequestPolicy$$CanIssue(
           s,
           r,
           (System_String_o *)StringLiteral_10155,
           (System_Collections_Generic_IReadOnlyDictionary_string__int__o *)tradeCommerce->fields.listings,
           nullptr);
}

