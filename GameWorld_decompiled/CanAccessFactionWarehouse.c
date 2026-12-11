// Function: CanAccessFactionWarehouse
// Signature: private bool CanAccessFactionWarehouse(Player p) { }
// Resolved:  0x0109A340 (via va)
// Source:    RVA 0x109A340, Offset 0x1096340, VA 0x109A340

bool Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  _BOOL8 CanWithdrawFaction; // x0

  if ( !Cordon.Domain.GameWorld$$Structured(this, p, method) )
    return false;
  CanWithdrawFaction = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v5);
  if ( CanWithdrawFaction )
    return true;
  if ( p == nullptr )
    sub_CB6D80(CanWithdrawFaction);
  return System.String$$op_Equality(p->fields.warehouseGrantFaction, p->fields.faction, nullptr);
}

