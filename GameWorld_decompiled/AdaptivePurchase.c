// Function: AdaptivePurchase
// Signature: private int AdaptivePurchase(int value, ItemDef d) { }
// Resolved:  0x0103CF8C (via va)
// Source:    RVA 0x103CF8C, Offset 0x1038F8C, VA 0x103CF8C

int32_t Cordon.Domain.GameWorld$$AdaptivePurchase(
        Cordon_Domain_GameWorld_o *this,
        int32_t value,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v5; // x0
  const MethodInfo *v6; // x4

  v5 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, d, (const MethodInfo *)d);
  return Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v5, value, (int32_t)v5, true, v6);
}

