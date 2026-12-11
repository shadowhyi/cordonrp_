// Function: ProductionPart
// Signature: private bool ProductionPart(Player p, Stack s, int count) { }
// Resolved:  0x01095684 (via va)
// Source:    RVA 0x1095684, Offset 0x1091684, VA 0x1095684

bool Cordon.Domain.GameWorld$$ProductionPart(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        const MethodInfo *method)
{
  return Cordon.Domain.GameWorld$$IsSaleable(this, p, s, count, method)
      && !Cordon.Domain.Inventory$$InstanceSpecific(s, nullptr);
}

