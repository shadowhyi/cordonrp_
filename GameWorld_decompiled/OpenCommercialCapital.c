// Function: OpenCommercialCapital
// Signature: private bool OpenCommercialCapital(string faction) { }
// Resolved:  0x01079078 (via va)
// Source:    RVA 0x1079078, Offset 0x1075078, VA 0x1079078

bool Cordon.Domain.GameWorld$$OpenCommercialCapital(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2

  return Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction)
      && Cordon.Domain.GameWorld$$TradeFaction(this, faction, v5);
}

