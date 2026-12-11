// Function: RecordNpcMarket
// Signature: private void RecordNpcMarket(TraderStock s, TraderDef t, int amount, bool purchase) { }
// Resolved:  0x01067344 (via va)
// Source:    RVA 0x1067344, Offset 0x1063344, VA 0x1067344

void Cordon.Domain.GameWorld$$RecordNpcMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        int32_t amount,
        bool purchase,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x3
  Cordon_Domain_NpcMarketState_o *market; // x21
  int64_t v14; // x0
  long double v15; // q0
  int32_t buyCount; // w19
  int64_t v17; // x0
  long double v18; // q0
  int32_t sellCount; // w19

  if ( (byte_207710C & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207710C = 1;
  }
  v11 = Cordon.Domain.GameWorld$$NpcMarketEligible(this, t, (const MethodInfo *)t);
  if ( amount >= 1 && v11 )
  {
    if ( s == nullptr )
      goto LABEL_16;
    market = s->fields.market;
    if ( purchase )
    {
      if ( market != nullptr )
      {
        v14 = Cordon.Domain.GameWorld$$MarketAdd(
                (Cordon_Domain_GameWorld_o *)v11,
                market->fields.received,
                (unsigned int)amount,
                v12);
        buyCount = market->fields.buyCount;
        market->fields.received = v14;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        market->fields.buyCount = System.Math$$Min_27420944(2147483646, buyCount + 1, nullptr);
        return;
      }
LABEL_16:
      sub_CB6D80(v11);
    }
    if ( market == nullptr )
      goto LABEL_16;
    v17 = Cordon.Domain.GameWorld$$MarketAdd(
            (Cordon_Domain_GameWorld_o *)v11,
            market->fields.paid,
            (unsigned int)amount,
            v12);
    sellCount = market->fields.sellCount;
    market->fields.paid = v17;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v18);
    market->fields.sellCount = System.Math$$Min_27420944(2147483646, sellCount + 1, nullptr);
  }
}

