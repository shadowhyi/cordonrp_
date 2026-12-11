// Function: TradeLimit
// Signature: private int TradeLimit(string f) { }
// Resolved:  0x01078FFC (via va)
// Source:    RVA 0x1078FFC, Offset 0x1074FFC, VA 0x1078FFC

int32_t Cordon.Domain.GameWorld$$TradeLimit(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_207716C & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_207716C = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)f)
    && Cordon.Domain.GameWorld$$TradeFaction(this, f, v5) )
  {
    return 0x7FFFFFFF;
  }
  System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr);
  return 40000;
}

