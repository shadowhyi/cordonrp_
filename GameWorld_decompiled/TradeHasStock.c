// Function: TradeHasStock
// Signature: private bool TradeHasStock(string f) { }
// Resolved:  0x01079318 (via va)
// Source:    RVA 0x1079318, Offset 0x1075318, VA 0x1079318

bool Cordon.Domain.GameWorld$$TradeHasStock(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionBase_o *v8; // x0
  const MethodInfo *v9; // x2

  if ( (byte_207716F & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_207716F = 1;
  }
  if ( !Cordon.Domain.GameWorld$$TradeFaction(this, f, method) )
    return false;
  if ( System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr) )
    return Cordon.Domain.GameWorld$$get_HasMerchantDepot(this, v5);
  v8 = Cordon.Domain.GameWorld$$BaseFor(this, f, v6);
  return v8 != nullptr && v8->fields.tradeDepot != nullptr
      || Cordon.Domain.GameWorld$$TradeCounter(this, f, v9) != nullptr;
}

