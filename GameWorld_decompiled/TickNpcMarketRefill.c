// Function: TickNpcMarketRefill
// Signature: private void TickNpcMarketRefill(TraderStock s, TraderDef t, long now) { }
// Resolved:  0x01067FFC (via va)
// Source:    RVA 0x1067FFC, Offset 0x1063FFC, VA 0x1067FFC

void Cordon.Domain.GameWorld$$TickNpcMarketRefill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        int64_t now,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_NpcMarketState_o *market; // x23
  int64_t nextRefillUtc; // x8
  int32_t limit; // w24
  int32_t buybackCash; // w25
  int32_t scheduledRefillMinutes; // w26
  int32_t v16; // w22
  const MethodInfo *v17; // x2
  unsigned __int64 v18; // x8
  long double v19; // q0
  unsigned __int64 v20; // x21
  unsigned __int64 v21; // x22
  int32_t v22; // w0
  Cordon_Domain_GameWorld_o *v23; // x0
  int64_t replenished; // x1
  const MethodInfo *v25; // x3
  int64_t v26; // x0
  int32_t refillMinutes; // w8

  if ( (byte_2077112 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077112 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$NpcMarketAuto(this, s, t, (const MethodInfo *)now);
  if ( now >= 1 && v9 )
  {
    if ( s == nullptr || (market = s->fields.market) == nullptr )
      sub_CB6D80(v9);
    nextRefillUtc = market->fields.nextRefillUtc;
    if ( nextRefillUtc != 0 )
    {
      if ( nextRefillUtc > now )
        return;
      limit = market->fields.limit;
      buybackCash = s->fields.buybackCash;
      scheduledRefillMinutes = market->fields.scheduledRefillMinutes;
      v16 = Cordon.Domain.GameWorld$$NpcBuybackLimit((Cordon_Domain_GameWorld_o *)v9, s, v10);
      v18 = (unsigned __int128)(scheduledRefillMinutes
                              * (__int64)v16
                              * Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v17)
                              * (__int128)0x3A4114B5225C6337LL) >> 64;
      v20 = v18 >> 63;
      v21 = v18 >> 13;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      v22 = System.Math$$Min_27420944(limit - buybackCash, v21 + v20, nullptr);
      v23 = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, v22, nullptr);
      replenished = market->fields.replenished;
      s->fields.buybackCash += (int)v23;
      v26 = Cordon.Domain.GameWorld$$MarketAdd(v23, replenished, (int)v23, v25);
      refillMinutes = market->fields.refillMinutes;
      market->fields.replenished = v26;
    }
    else
    {
      refillMinutes = market->fields.refillMinutes;
    }
    market->fields.scheduledRefillMinutes = refillMinutes;
    market->fields.nextRefillUtc = now + 60LL * refillMinutes;
  }
}

