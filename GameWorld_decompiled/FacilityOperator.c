// Function: FacilityOperator
// Signature: private bool FacilityOperator(Player p) { }
// Resolved:  0x010AA620 (via va)
// Source:    RVA 0x10AA620, Offset 0x10A6620, VA 0x10AA620

bool Cordon.Domain.GameWorld$$FacilityOperator(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  if ( p == nullptr )
    return false;
  v4 = Cordon.Domain.GameWorld$$FactionManagement(this, p, method);
  return (v4 || Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v4, p, v5))
      && !p->fields.starterSelectionPending;
}

