// Function: TradeOrderParticipant
// Signature: private bool TradeOrderParticipant(Player p) { }
// Resolved:  0x010797B8 (via va)
// Source:    RVA 0x10797B8, Offset 0x10757B8, VA 0x10797B8

bool Cordon.Domain.GameWorld$$TradeOrderParticipant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  v4 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  return (v4 || (v4 = Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v4, p, v5)))
      && Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v4, p, v5);
}

