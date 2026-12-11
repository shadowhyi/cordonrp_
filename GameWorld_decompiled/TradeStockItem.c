// Function: TradeStockItem
// Signature: private bool TradeStockItem(Stack s) { }
// Resolved:  0x0106BB18 (via va)
// Source:    RVA 0x106BB18, Offset 0x1067B18, VA 0x106BB18

bool Cordon.Domain.GameWorld$$TradeStockItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  return Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, s, nullptr);
}

