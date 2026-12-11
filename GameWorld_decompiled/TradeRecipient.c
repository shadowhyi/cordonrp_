// Function: TradeRecipient
// Signature: private Player TradeRecipient(TradeStockOrder o) { }
// Resolved:  0x0107C880 (via va)
// Source:    RVA 0x107C880, Offset 0x1078880, VA 0x107C880

Cordon_Domain_Player_o *Cordon.Domain.GameWorld$$TradeRecipient(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  System_String_o **p_courier; // x21
  const MethodInfo *v6; // x2

  v4 = this;
  if ( (byte_2077191 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077191 = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  p_courier = &o->fields.courier;
  if ( System.String$$op_Equality(o->fields.courier, (System_String_o *)StringLiteral_1, nullptr) )
  {
    p_courier = &o->fields.buyer;
    return Cordon.Domain.GameWorld$$FindPlayer(v4, *p_courier, v6);
  }
  if ( o->fields.courierAccepted )
    return Cordon.Domain.GameWorld$$FindPlayer(v4, *p_courier, v6);
  return nullptr;
}

