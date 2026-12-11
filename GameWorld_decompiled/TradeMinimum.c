// Function: TradeMinimum
// Signature: public int TradeMinimum(Stack s, string faction) { }
// Resolved:  0x01077960 (via va)
// Source:    RVA 0x1077960, Offset 0x1073960, VA 0x1077960

int32_t Cordon.Domain.GameWorld$$TradeMinimum(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *faction,
        const MethodInfo *method)
{
  int32_t result; // w0
  const MethodInfo *v8; // x2
  int32_t v9; // w19
  long double v10; // q0
  int v11; // w8

  if ( (byte_20771F1 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771F1 = 1;
  }
  result = Cordon.Domain.GameWorld$$TradeCostBasis(this, s, faction, method);
  if ( result <= 0 )
  {
    v9 = Cordon.Domain.GameWorld$$TradeReference(this, s, v8);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    if ( v9 >= 0 )
      v11 = v9;
    else
      v11 = v9 + 1;
    return System.Math$$Max_27420712(1, v11 >> 1, nullptr);
  }
  return result;
}

