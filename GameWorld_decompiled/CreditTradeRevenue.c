// Function: CreditTradeRevenue
// Signature: private void CreditTradeRevenue(string faction, int amount) { }
// Resolved:  0x0106C090 (via va)
// Source:    RVA 0x106C090, Offset 0x1068090, VA 0x106C090

void Cordon.Domain.GameWorld$$CreditTradeRevenue(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        int32_t amount,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x3
  unsigned int v9; // w22
  const MethodInfo *v10; // x2
  int32_t v11; // w23
  const MethodInfo *v12; // x3
  int64_t v13; // x24
  long double v14; // q0
  int32_t v15; // w0
  const MethodInfo *v16; // x3
  int v17; // w22

  if ( (byte_20771F5 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771F5 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction) )
  {
    v9 = Cordon.Domain.GameWorld$$TradeLimit(this, faction, v7);
    v11 = Cordon.Domain.GameWorld$$TradeBalance(this, faction, v10);
    v13 = Cordon.Domain.GameWorld$$TradeAccountReserved(this, faction, nullptr, v12);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    v15 = System.Math$$Max_27420724(0, v9 - (v13 + v11), nullptr);
    v17 = System.Math$$Min_27420944(v15, amount, nullptr);
    if ( v17 >= 1 )
      Cordon.Domain.GameWorld$$CreditTradeAccount(this, faction, v17, v16);
    if ( amount > v17 )
      Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, faction, amount - v17, v16);
  }
  else
  {
    Cordon.Domain.GameWorld$$CreditTradeAccount(this, faction, amount, v8);
  }
}

