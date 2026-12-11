// Function: AuctionCanTrade
// Signature: private bool AuctionCanTrade(Player p, string f) { }
// Resolved:  0x0106E3E0 (via va)
// Source:    RVA 0x106E3E0, Offset 0x106A3E0, VA 0x106E3E0

bool Cordon.Domain.GameWorld$$AuctionCanTrade(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3

  return Cordon.Domain.GameWorld$$AuctionAudience(this, p, f, method)
      && !Cordon.Domain.GameWorld$$TradeEmbargo(this, p, f, v7);
}

