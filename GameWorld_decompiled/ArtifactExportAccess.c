// Function: ArtifactExportAccess
// Signature: private bool ArtifactExportAccess(Player p) { }
// Resolved:  0x010692DC (via va)
// Source:    RVA 0x10692DC, Offset 0x10652DC, VA 0x10692DC

bool Cordon.Domain.GameWorld$$ArtifactExportAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v7; // x2

  if ( Cordon.Domain.GameWorld$$MerchantAtDepot(this, p, method) )
    return true;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v5) )
    return Cordon.Domain.GameWorld$$ScienceTerminal(this, p, v7);
  return false;
}

