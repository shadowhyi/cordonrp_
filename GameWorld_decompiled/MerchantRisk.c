// Function: MerchantRisk
// Signature: private bool MerchantRisk(Player p) { }
// Resolved:  0x01083544 (via va)
// Source:    RVA 0x1083544, Offset 0x107F544, VA 0x1083544

bool Cordon.Domain.GameWorld$$MerchantRisk(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$Merchant(this, p, method)
      || Cordon.Domain.GameWorld$$MerchantContractActive(this, p, v5);
}

