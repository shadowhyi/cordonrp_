// Function: ListedTradeItem
// Signature: private bool ListedTradeItem(Stack s) { }
// Resolved:  0x0107A194 (via va)
// Source:    RVA 0x107A194, Offset 0x1076194, VA 0x107A194

bool Cordon.Domain.GameWorld$$ListedTradeItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x3

  if ( (byte_207717B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_207717B = 1;
  }
  return Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr)
      && Cordon.Domain.GameWorld$$TradeUnitPrice(this, s, (System_String_o *)StringLiteral_1, v5) > 0;
}

