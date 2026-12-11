// Function: MarketPartners
// Signature: private bool MarketPartners(FactionServiceOrder order) { }
// Resolved:  0x010708D0 (via va)
// Source:    RVA 0x10708D0, Offset 0x106C8D0, VA 0x10708D0

bool Cordon.Domain.GameWorld$$MarketPartners(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *order,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x3
  System_String_o *v7; // x0

  v4 = this;
  if ( (byte_2077145 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2077145 = 1;
  }
  if ( order == nullptr )
    sub_CB6D80(this);
  if ( !System.String$$op_Inequality(order->fields.customer, order->fields.provider, nullptr)
    || Cordon.Domain.GameWorld$$BaseFor(v4, order->fields.customer, v5) == nullptr )
  {
    return false;
  }
  v7 = Cordon.Domain.GameWorld$$Relation(v4, order->fields.customer, order->fields.provider, v6);
  return System.String$$op_Inequality(v7, (System_String_o *)StringLiteral_10412, nullptr);
}

