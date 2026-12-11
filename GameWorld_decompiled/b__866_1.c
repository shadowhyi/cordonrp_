// Function: b__866_1
// Signature: private bool <ValidateTradeCommerce>b__866_1(string f) { }
// Resolved:  0x010D3718 (via va)
// Source:    RVA 0x10D3718, Offset 0x10CF718, VA 0x10D3718

bool Cordon.Domain.GameWorld$$<ValidateTradeCommerce>b__866_1(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_20774E8 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774E8 = 1;
  }
  return System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr)
      || !Cordon.Domain.GameWorld$$TradeFaction(this, f, v5);
}

