// Function: IntelMember
// Signature: private bool IntelMember(Player p) { }
// Resolved:  0x0107F994 (via va)
// Source:    RVA 0x107F994, Offset 0x107B994, VA 0x107F994

bool Cordon.Domain.GameWorld$$IntelMember(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p)
      && Cordon.Domain.GameWorld$$MarketMember(this, p, v5);
}

