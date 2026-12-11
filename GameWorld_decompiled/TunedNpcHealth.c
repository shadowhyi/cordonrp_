// Function: TunedNpcHealth
// Signature: private float TunedNpcHealth(NpcDef d) { }
// Resolved:  0x0103BB1C (via va)
// Source:    RVA 0x103BB1C, Offset 0x1037B1C, VA 0x103BB1C

float Cordon.Domain.GameWorld$$TunedNpcHealth(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  int32_t v5; // w2
  const MethodInfo *v6; // x3

  v5 = Cordon.Domain.GameWorld$$get_MutantThreatSeverity(this, (const MethodInfo *)d);
  return Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, v5, v6);
}

