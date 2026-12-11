// Function: MerchantNavigation
// Signature: private string MerchantNavigation(Player p) { }
// Resolved:  0x01081A3C (via va)
// Source:    RVA 0x1081A3C, Offset 0x107DA3C, VA 0x1081A3C

System_String_o *Cordon.Domain.GameWorld$$MerchantNavigation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  __int64 *v6; // x8

  v4 = this;
  if ( (byte_20771C0 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_13710);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13711);
    byte_20771C0 = 1;
  }
  if ( Cordon.Domain.GameWorld$$Merchant(this, p, method) || Cordon.Domain.GameWorld$$CanFactionTrade(v4, p, v5) )
    v6 = &StringLiteral_13710;
  else
    v6 = &StringLiteral_13711;
  return (System_String_o *)*v6;
}

