// Function: NpcRefillAmount
// Signature: private int NpcRefillAmount(TraderStock s, int minutes) { }
// Resolved:  0x01066D4C (via va)
// Source:    RVA 0x1066D4C, Offset 0x1062D4C, VA 0x1066D4C

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$NpcRefillAmount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        int32_t minutes,
        const MethodInfo *method)
{
  int32_t v6; // w21
  const MethodInfo *v7; // x2

  v6 = Cordon.Domain.GameWorld$$NpcBuybackLimit(this, s, *(const MethodInfo **)&minutes);
  return v6 * (__int64)minutes * Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v7) / 36000;
}

