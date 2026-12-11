// Function: TradeCanManage
// Signature: private bool TradeCanManage(Player p) { }
// Resolved:  0x0106B904 (via va)
// Source:    RVA 0x106B904, Offset 0x1067904, VA 0x106B904

bool Cordon.Domain.GameWorld$$TradeCanManage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$TradeOrderParticipant(this, p, method)
      && Cordon.Domain.GameWorld$$CanFactionSupply(this, p, v5);
}

