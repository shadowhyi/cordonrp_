// Function: CanMoveFactionWarehouse
// Signature: private bool CanMoveFactionWarehouse(Player p) { }
// Resolved:  0x0109D110 (via va)
// Source:    RVA 0x109D110, Offset 0x1099110, VA 0x109D110

bool Cordon.Domain.GameWorld$$CanMoveFactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2

  v5 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  return p->fields.health > 0.0 && Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v6);
}

