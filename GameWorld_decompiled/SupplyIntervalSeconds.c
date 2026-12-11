// Function: SupplyIntervalSeconds
// Signature: private long SupplyIntervalSeconds(string faction) { }
// Resolved:  0x0104AB60 (via va)
// Source:    RVA 0x104AB60, Offset 0x1046B60, VA 0x104AB60

int64_t Cordon.Domain.GameWorld$$SupplyIntervalSeconds(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  return 3600LL * Cordon.Domain.GameWorld$$SupplyIntervalHours(this, faction, method);
}

