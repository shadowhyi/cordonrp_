// Function: AdaptiveBuyback
// Signature: private int AdaptiveBuyback(int value, ItemDef d) { }
// Resolved:  0x01041820 (via va)
// Source:    RVA 0x1041820, Offset 0x103D820, VA 0x1041820

int32_t Cordon.Domain.GameWorld$$AdaptiveBuyback(
        Cordon_Domain_GameWorld_o *this,
        int32_t value,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v5; // x0
  const MethodInfo *v6; // x4

  v5 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptiveBuybackPercent(this, d, (const MethodInfo *)d);
  return Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v5, value, (int32_t)v5, false, v6);
}

