// Function: NpcHealthLimit
// Signature: private float NpcHealthLimit(NpcDef d) { }
// Resolved:  0x0103BAF0 (via va)
// Source:    RVA 0x103BAF0, Offset 0x1037AF0, VA 0x103BAF0

float Cordon.Domain.GameWorld$$NpcHealthLimit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  int32_t v5; // w2
  const MethodInfo *v6; // x3

  v5 = Cordon.Domain.GameWorld$$get_MutantThreatSeverity(this, (const MethodInfo *)d);
  return Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, v5, v6);
}

