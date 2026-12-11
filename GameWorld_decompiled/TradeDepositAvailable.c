// Function: TradeDepositAvailable
// Signature: private bool TradeDepositAvailable(Player p) { }
// Resolved:  0x01079E84 (via va)
// Source:    RVA 0x1079E84, Offset 0x1075E84, VA 0x1079E84

bool Cordon.Domain.GameWorld$$TradeDepositAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 CanFund; // x0

  CanFund = Cordon.Domain.GameWorld$$TradeCanFund(this, p, method);
  if ( !CanFund )
    return false;
  if ( p == nullptr )
    sub_CB6D80(CanFund);
  return p->fields.health > 0.0;
}

