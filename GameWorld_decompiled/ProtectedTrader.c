// Function: ProtectedTrader
// Signature: private bool ProtectedTrader(Player p) { }
// Resolved:  0x01086234 (via va)
// Source:    RVA 0x1086234, Offset 0x1082234, VA 0x1086234

bool Cordon.Domain.GameWorld$$ProtectedTrader(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  bool v6; // w8
  bool result; // w0
  _BOOL8 CanOfferMerchantSale; // x0
  const MethodInfo *v9; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x2

  v6 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  result = false;
  if ( p != nullptr && v6 )
  {
    CanOfferMerchantSale = Cordon.Domain.GameWorld$$CanOfferMerchantSale(this, p, v5);
    return CanOfferMerchantSale
        || (v10 = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)CanOfferMerchantSale, p, v9))
        || Cordon.Domain.GameWorld$$CommercialRole((Cordon_Domain_GameWorld_o *)v10, p, v11);
  }
  return result;
}

