// Function: MerchantNeedsBase
// Signature: private bool MerchantNeedsBase(string faction) { }
// Resolved:  0x0109A204 (via va)
// Source:    RVA 0x109A204, Offset 0x1096204, VA 0x109A204

bool Cordon.Domain.GameWorld$$MerchantNeedsBase(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( (byte_2077468 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077468 = 1;
  }
  return Cordon.Domain.GameWorld$$get_UsesCampfireItem(this, (const MethodInfo *)faction)
      && System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr)
      && Cordon.Domain.GameWorld$$BaseFor(this, faction, v5) == nullptr;
}

