// Function: IntelManager
// Signature: private bool IntelManager(Player p) { }
// Resolved:  0x0107F9D0 (via va)
// Source:    RVA 0x107F9D0, Offset 0x107B9D0, VA 0x107F9D0

bool Cordon.Domain.GameWorld$$IntelManager(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2

  return Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p)
      && Cordon.Domain.GameWorld$$MarketMember(this, p, v5)
      && Cordon.Domain.GameWorld$$FactionManagement(this, p, v6)
      && Cordon.Domain.GameWorld$$QuestPeace(this, p, v7);
}

