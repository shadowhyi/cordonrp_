// Function: b__946_0
// Signature: private bool <BuyMerchantSupply>b__946_0(Stack t) { }
// Resolved:  0x010D3A50 (via va)
// Source:    RVA 0x10D3A50, Offset 0x10CFA50, VA 0x10D3A50

bool Cordon.Domain.GameWorld$$<BuyMerchantSupply>b__946_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *t,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3

  if ( (byte_20774EE & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_20774EE = 1;
  }
  return Cordon.Domain.GameWorld$$TradeUnitPrice(this, t, (System_String_o *)StringLiteral_1, v3) == 0;
}

