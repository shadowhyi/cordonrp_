// Function: TradeCounterNpcActive
// Signature: private bool TradeCounterNpcActive(string faction) { }
// Resolved:  0x0108638C (via va)
// Source:    RVA 0x108638C, Offset 0x108238C, VA 0x108638C

bool Cordon.Domain.GameWorld$$TradeCounterNpcActive(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_20771F8 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_20771F8 = 1;
  }
  return System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr)
      || !Cordon.Domain.GameWorld$$CounterSellerOnline(this, faction, v5);
}

