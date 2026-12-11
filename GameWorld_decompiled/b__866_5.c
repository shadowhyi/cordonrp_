// Function: b__866_5
// Signature: private bool <ValidateTradeCommerce>b__866_5(Stack s) { }
// Resolved:  0x010D367C (via va)
// Source:    RVA 0x10D367C, Offset 0x10CF67C, VA 0x10D367C

bool Cordon.Domain.GameWorld$$<ValidateTradeCommerce>b__866_5(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  return !Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr);
}

