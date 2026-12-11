// Function: InitializeNpcMarket
// Signature: private void InitializeNpcMarket(TraderStock s, TraderDef t) { }
// Resolved:  0x010670D0 (via va)
// Source:    RVA 0x10670D0, Offset 0x10630D0, VA 0x10670D0

void Cordon.Domain.GameWorld$$InitializeNpcMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x22
  Cordon_Domain_NpcMarketState_o *market; // x20
  const MethodInfo *v8; // x2
  long double v9; // q0
  int32_t minimum; // w21
  int32_t v11; // w0
  int32_t maximum; // w8
  int32_t v13; // w0
  int32_t limit; // w8
  int32_t v15; // w0
  int32_t target; // w8
  int32_t v17; // w0
  int32_t buybackCash; // w8
  int32_t v19; // w0

  v6 = this;
  if ( (byte_207710A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.NpcMarketState_TypeInfo);
    byte_207710A = 1;
  }
  if ( s == nullptr )
    goto LABEL_25;
  market = s->fields.market;
  if ( market == nullptr )
  {
    market = (Cordon_Domain_NpcMarketState_o *)sub_CB6D70(Cordon.Domain.NpcMarketState_TypeInfo);
    Cordon.Domain.NpcMarketState$$.ctor(market, nullptr);
    s->fields.market = market;
    sub_CB6AC8(&s->fields.market, market);
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceMarket(v6, t, (const MethodInfo *)t);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( market == nullptr )
      goto LABEL_25;
    if ( market->fields.sciencePolicyVersion == 0 )
    {
      if ( market->fields.minimum == 24000
        && market->fields.maximum == 40000
        && market->fields.limit == 24000
        && market->fields.target == 24000 )
      {
        *(_QWORD *)&v9 = 0x7D0000007D00LL;
        market->fields.minimum = 32000;
        market->fields.limit = 32000;
        market->fields.target = 32000;
      }
      market->fields.sciencePolicyVersion = 1;
    }
  }
  else if ( market == nullptr )
  {
    goto LABEL_25;
  }
  if ( market->fields.limit == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceMarket(v6, t, v8);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v19 = 32000;
LABEL_24:
      market->fields.limit = v19;
      market->fields.target = v19;
      market->fields.minimum = v19;
      market->fields.maximum = 40000;
      return;
    }
    if ( t != nullptr )
    {
      v19 = Cordon.Domain.EconomyRules$$NpcBudget(t->fields.id, nullptr);
      goto LABEL_24;
    }
LABEL_25:
    sub_CB6D80(this);
  }
  minimum = market->fields.minimum;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v11 = System.Math$$Min_27420944(minimum, 40000, nullptr);
  maximum = market->fields.maximum;
  market->fields.minimum = v11;
  v13 = System.Math$$Min_27420944(maximum, 40000, nullptr);
  limit = market->fields.limit;
  market->fields.maximum = v13;
  v15 = System.Math$$Min_27420944(limit, 40000, nullptr);
  target = market->fields.target;
  market->fields.limit = v15;
  v17 = System.Math$$Min_27420944(target, 40000, nullptr);
  buybackCash = s->fields.buybackCash;
  market->fields.target = v17;
  s->fields.buybackCash = System.Math$$Min_27420944(buybackCash, 40000, nullptr);
}

