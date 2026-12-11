// Function: WholesaleSeller
// Signature: private bool WholesaleSeller(Player p, TradeStockOrder o) { }
// Resolved:  0x01079DD0 (via va)
// Source:    RVA 0x1079DD0, Offset 0x1075DD0, VA 0x1079DD0

bool Cordon.Domain.GameWorld$$WholesaleSeller(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3

  v7 = Cordon.Domain.GameWorld$$WholesaleOrder(this, o, (const MethodInfo *)o);
  if ( v7 )
  {
    if ( o == nullptr )
      sub_CB6D80(v7);
    return !Cordon.Domain.GameWorld$$TradeEmbargo(this, p, o->fields.buyerFaction, v8)
        && !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, o->fields.buyerFaction, v9);
  }
  else
  {
    return true;
  }
}

