// Function: b__866_6
// Signature: private bool <ValidateTradeCommerce>b__866_6(Stack s) { }
// Resolved:  0x010D3818 (via va)
// Source:    RVA 0x10D3818, Offset 0x10CF818, VA 0x10D3818

bool Cordon.Domain.GameWorld$$<ValidateTradeCommerce>b__866_6(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  return !Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr);
}

