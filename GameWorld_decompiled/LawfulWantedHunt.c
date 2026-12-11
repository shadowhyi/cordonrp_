// Function: LawfulWantedHunt
// Signature: private bool LawfulWantedHunt(Player a, Player b) { }
// Resolved:  0x010A5EAC (via va)
// Source:    RVA 0x10A5EAC, Offset 0x10A1EAC, VA 0x10A5EAC

bool Cordon.Domain.GameWorld$$LawfulWantedHunt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  const MethodInfo *v11; // x3

  return Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)a)
      && Cordon.Domain.GameWorld$$WantedLevel(this, a, v7) == 0
      && Cordon.Domain.GameWorld$$WantedLevel(this, b, v8) >= 1
      && !Cordon.Domain.GameWorld$$ReputationFriendly(this, a, b, v11);
}

