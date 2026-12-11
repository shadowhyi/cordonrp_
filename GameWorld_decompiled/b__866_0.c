// Function: b__866_0
// Signature: private bool <ValidateTradeCommerce>b__866_0(string f) { }
// Resolved:  0x010D369C (via va)
// Source:    RVA 0x10D369C, Offset 0x10CF69C, VA 0x10D369C

bool Cordon.Domain.GameWorld$$<ValidateTradeCommerce>b__866_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_20774E7 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774E7 = 1;
  }
  return System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr)
      || !Cordon.Domain.GameWorld$$TradeFaction(this, f, v5);
}

