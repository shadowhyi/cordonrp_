// Function: NearWarehouse
// Signature: private bool NearWarehouse(Player p) { }
// Resolved:  0x0108D444 (via va)
// Source:    RVA 0x108D444, Offset 0x1089444, VA 0x108D444

bool Cordon.Domain.GameWorld$$NearWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, p, method)
      && Cordon.Domain.GameWorld$$WarehouseReach(this, p, v5);
}

