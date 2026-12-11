// Function: CanOfferMerchantSale
// Signature: private bool CanOfferMerchantSale(Player p) { }
// Resolved:  0x010698E4 (via va)
// Source:    RVA 0x10698E4, Offset 0x10658E4, VA 0x10698E4

bool Cordon.Domain.GameWorld$$CanOfferMerchantSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$Merchant(this, p, method) || Cordon.Domain.GameWorld$$CanFactionTrade(this, p, v5);
}

