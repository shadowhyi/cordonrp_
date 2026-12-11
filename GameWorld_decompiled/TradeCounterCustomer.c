// Function: TradeCounterCustomer
// Signature: private bool TradeCounterCustomer(Player p, string faction, BaseFixtureView f) { }
// Resolved:  0x01086408 (via va)
// Source:    RVA 0x1086408, Offset 0x1082408, VA 0x1086408

bool Cordon.Domain.GameWorld$$TradeCounterCustomer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        Cordon_Domain_BaseFixtureView_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3

  return !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, faction, (const MethodInfo *)f)
      && Cordon.Domain.GameWorld$$TradeCanBuyFrom(this, p, faction, v9)
      && Cordon.Domain.GameWorld$$TradeCounterNpcActive(this, faction, v10)
      && Cordon.Domain.GameWorld$$TradeCounterNear(this, p, f, v11);
}

