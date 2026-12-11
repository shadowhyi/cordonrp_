// Function: ProductionFree
// Signature: private bool ProductionFree(Player p) { }
// Resolved:  0x010939B4 (via va)
// Source:    RVA 0x10939B4, Offset 0x108F9B4, VA 0x10939B4

bool Cordon.Domain.GameWorld$$ProductionFree(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x1

  if ( p == nullptr || !Cordon.Domain.GameWorld$$Present(this, p, method) )
    return false;
  if ( Cordon.Domain.GameWorld$$FactionService(this, p, v5) )
    return true;
  return Cordon.Domain.GameWorld$$Safe(this, p->fields.position, v6);
}

