// Function: CanMoveMerchantDepot
// Signature: private bool CanMoveMerchantDepot(Player p) { }
// Resolved:  0x01084C74 (via va)
// Source:    RVA 0x1084C74, Offset 0x1080C74, VA 0x1084C74

bool Cordon.Domain.GameWorld$$CanMoveMerchantDepot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2

  v5 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v5 )
    return false;
  v7 = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v5, p, v6);
  if ( v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  return p->fields.health > 0.0 && Cordon.Domain.GameWorld$$CanFactionSupply(this, p, v8);
}

