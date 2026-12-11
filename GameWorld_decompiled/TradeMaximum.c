// Function: TradeMaximum
// Signature: private int TradeMaximum(Stack s, string faction) { }
// Resolved:  0x01077A10 (via va)
// Source:    RVA 0x1077A10, Offset 0x1073A10, VA 0x1077A10

int32_t Cordon.Domain.GameWorld$$TradeMaximum(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x3
  bool v11; // w23
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3
  int32_t v14; // w22
  long double v15; // q0
  int32_t v16; // w19
  long double v17; // q0
  __int64 v18; // x1
  int64_t v19; // x0

  if ( (byte_20771F3 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771F3 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)s)
    && Cordon.Domain.GameWorld$$TradeFaction(this, faction, v8) )
  {
    return Cordon.Domain.GameWorld$$CommercialSaleCeiling(this, s, faction, v9);
  }
  v11 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v7);
  v14 = Cordon.Domain.GameWorld$$TradeReference(this, s, v12);
  if ( v11 )
  {
    v16 = Cordon.Domain.GameWorld$$TradeRecommended(this, s, faction, v13);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v17);
    v18 = System.Math$$Max_27420724(2LL * v14, 2LL * v16, nullptr);
    v19 = 1000000;
  }
  else
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    v18 = 2LL * v14;
    v19 = 100000;
  }
  return System.Math$$Min_27420956(v19, v18, nullptr);
}

