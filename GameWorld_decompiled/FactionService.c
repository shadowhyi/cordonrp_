// Function: FactionService
// Signature: private bool FactionService(Player p) { }
// Resolved:  0x0108F640 (via va)
// Source:    RVA 0x108F640, Offset 0x108B640, VA 0x108F640

bool Cordon.Domain.GameWorld$$FactionService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x2

  v5 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  if ( p->fields.health <= 0.0 || Cordon.Domain.GameWorld$$MerchantNeedsBase(this, p->fields.faction, v6) )
    return false;
  if ( Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v7) != nullptr )
    return Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v10);
  return Cordon.Domain.GameWorld$$Safe(this, p->fields.position, v9);
}

