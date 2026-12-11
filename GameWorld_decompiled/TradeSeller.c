// Function: TradeSeller
// Signature: private bool TradeSeller(Player p, TradeStockOrder o) { }
// Resolved:  0x0107C53C (via va)
// Source:    RVA 0x107C53C, Offset 0x107853C, VA 0x107C53C

bool Cordon.Domain.GameWorld$$TradeSeller(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 CanManage; // x0

  if ( o == nullptr )
    return false;
  CanManage = Cordon.Domain.GameWorld$$TradeCanManage(this, p, (const MethodInfo *)o);
  if ( !CanManage )
    return false;
  if ( p == nullptr )
    sub_CB6D80(CanManage);
  return System.String$$op_Equality(p->fields.faction, o->fields.sellerFaction, nullptr);
}

