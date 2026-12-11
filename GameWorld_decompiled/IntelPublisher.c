// Function: IntelPublisher
// Signature: private bool IntelPublisher(Player p) { }
// Resolved:  0x0107FA2C (via va)
// Source:    RVA 0x107FA2C, Offset 0x107BA2C, VA 0x107FA2C

bool Cordon.Domain.GameWorld$$IntelPublisher(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionFacilityState_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_FactionBase_o *v9; // x2
  const MethodInfo *v10; // x3

  v5 = Cordon.Domain.GameWorld$$IntelManager(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  v7 = Cordon.Domain.GameWorld$$Facility(this, p->fields.faction, v6);
  if ( v7 == nullptr || v7->fields.condition < 1 )
    return false;
  v9 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v8);
  return Cordon.Domain.GameWorld$$FacilityNear(this, p, v9, v10);
}

