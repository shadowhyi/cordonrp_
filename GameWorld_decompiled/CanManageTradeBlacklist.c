// Function: CanManageTradeBlacklist
// Signature: private bool CanManageTradeBlacklist(Player p) { }
// Resolved:  0x0107E594 (via va)
// Source:    RVA 0x107E594, Offset 0x107A594, VA 0x107E594

bool Cordon.Domain.GameWorld$$CanManageTradeBlacklist(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2

  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  return p != nullptr
      && v5
      && Cordon.Domain.GameWorld$$BlacklistFaction((Cordon_Domain_GameWorld_o *)v5, p->fields.faction, v6)
      && Cordon.Domain.GameWorld$$TradeCanManage(this, p, v7);
}

