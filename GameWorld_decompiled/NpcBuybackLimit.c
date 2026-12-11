// Function: NpcBuybackLimit
// Signature: public int NpcBuybackLimit(TraderStock s) { }
// Resolved:  0x0105AC2C (via va)
// Source:    RVA 0x105AC2C, Offset 0x1056C2C, VA 0x105AC2C

int32_t Cordon.Domain.GameWorld$$NpcBuybackLimit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_NpcMarketState_o *market; // x8
  int32_t result; // w0

  if ( s == nullptr )
    sub_CB6D80(this);
  market = s->fields.market;
  if ( market == nullptr )
    return Cordon.Domain.EconomyRules$$NpcBudget(s->fields.traderId, nullptr);
  result = market->fields.limit;
  if ( result <= 0 )
    return Cordon.Domain.EconomyRules$$NpcBudget(s->fields.traderId, nullptr);
  return result;
}

