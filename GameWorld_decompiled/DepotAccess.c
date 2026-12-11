// Function: DepotAccess
// Signature: private bool DepotAccess(Player p) { }
// Resolved:  0x01081AB8 (via va)
// Source:    RVA 0x1081AB8, Offset 0x107DAB8, VA 0x1081AB8

bool Cordon.Domain.GameWorld$$DepotAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$CanFactionSupply(this, p, method)
      && Cordon.Domain.GameWorld$$MerchantAtDepot(this, p, v5);
}

