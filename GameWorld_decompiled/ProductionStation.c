// Function: ProductionStation
// Signature: private bool ProductionStation(Player p) { }
// Resolved:  0x01093490 (via va)
// Source:    RVA 0x1093490, Offset 0x108F490, VA 0x1093490

bool Cordon.Domain.GameWorld$$ProductionStation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  if ( p == nullptr )
    return false;
  if ( Cordon.Domain.GameWorld$$Present(this, p, method)
    && Cordon.Domain.GameWorld$$WorkshopStation(this, p, v5)
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
  {
    return p->fields.jumpRemaining <= 0.02f;
  }
  return false;
}

