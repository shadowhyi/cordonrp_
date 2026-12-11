// Function: TradeCanFund
// Signature: private bool TradeCanFund(Player p) { }
// Resolved:  0x01079E40 (via va)
// Source:    RVA 0x1079E40, Offset 0x1075E40, VA 0x1079E40

bool Cordon.Domain.GameWorld$$TradeCanFund(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2

  v5 = Cordon.Domain.GameWorld$$TradeOrderParticipant(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  return Cordon.Domain.GameWorld$$TradeHasStock(this, p->fields.faction, v6);
}

