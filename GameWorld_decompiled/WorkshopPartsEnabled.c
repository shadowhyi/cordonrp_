// Function: WorkshopPartsEnabled
// Signature: private bool WorkshopPartsEnabled(Player p) { }
// Resolved:  0x010A8880 (via va)
// Source:    RVA 0x10A8880, Offset 0x10A4880, VA 0x10A8880

bool Cordon.Domain.GameWorld$$WorkshopPartsEnabled(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  v4 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  return v4 && Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v4, p, v5);
}

