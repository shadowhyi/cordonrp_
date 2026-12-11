// Function: get_HasMerchantDepot
// Signature: private bool get_HasMerchantDepot() { }
// Resolved:  0x010794F4 (via va)
// Source:    RVA 0x10794F4, Offset 0x10754F4, VA 0x10794F4

bool Cordon.Domain.GameWorld$$get_HasMerchantDepot(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2

  if ( (byte_2077469 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077469 = 1;
  }
  return !Cordon.Domain.GameWorld$$MerchantNeedsBase(this, (System_String_o *)StringLiteral_10155, v2);
}

