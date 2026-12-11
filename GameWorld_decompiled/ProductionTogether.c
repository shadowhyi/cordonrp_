// Function: ProductionTogether
// Signature: private bool ProductionTogether(Player tech, Player buyer) { }
// Resolved:  0x010934FC (via va)
// Source:    RVA 0x10934FC, Offset 0x108F4FC, VA 0x10934FC

bool Cordon.Domain.GameWorld$$ProductionTogether(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Player_o *buyer,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x2

  v7 = Cordon.Domain.GameWorld$$WorkshopNear(this, tech, buyer, method);
  return buyer != nullptr && v7 && Cordon.Domain.GameWorld$$ProductionStation(this, tech, v8);
}

