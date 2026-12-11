// Function: MilitaryCommander
// Signature: private bool MilitaryCommander(Player p) { }
// Resolved:  0x010A0C18 (via va)
// Source:    RVA 0x10A0C18, Offset 0x109CC18, VA 0x10A0C18

bool Cordon.Domain.GameWorld$$MilitaryCommander(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2

  return Cordon.Domain.GameWorld$$MilitaryMember(this, p, method)
      && Cordon.Domain.GameWorld$$FactionManagement(this, p, v5)
      && Cordon.Domain.GameWorld$$Present(this, p, v6);
}

