// Function: CanCreditTradeAccount
// Signature: private bool CanCreditTradeAccount(string f, int amount, TradeStockOrder refund) { }
// Resolved:  0x01079290 (via va)
// Source:    RVA 0x1079290, Offset 0x1075290, VA 0x1079290

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$CanCreditTradeAccount(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        int32_t amount,
        Cordon_Domain_TradeStockOrder_o *refund,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  bool v10; // w8
  bool result; // w0
  int32_t v12; // w23
  const MethodInfo *v13; // x3
  int64_t v14; // x22
  const MethodInfo *v15; // x2

  v10 = Cordon.Domain.GameWorld$$TradeFaction(this, f, *(const MethodInfo **)&amount);
  result = false;
  if ( amount >= 1 && v10 )
  {
    v12 = Cordon.Domain.GameWorld$$TradeBalance(this, f, v9);
    v14 = Cordon.Domain.GameWorld$$TradeAccountReserved(this, f, refund, v13);
    return (__int64)(v12 + (unsigned __int64)(unsigned int)amount + v14) <= (unsigned int)Cordon.Domain.GameWorld$$TradeLimit(
                                                                                            this,
                                                                                            f,
                                                                                            v15);
  }
  return result;
}

