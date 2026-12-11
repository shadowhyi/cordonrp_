// Function: CommercialSaleCeiling
// Signature: public int CommercialSaleCeiling(Stack stack, string faction) { }
// Resolved:  0x0106A9D8 (via va)
// Source:    RVA 0x106A9D8, Offset 0x10669D8, VA 0x106A9D8

int32_t Cordon.Domain.GameWorld$$CommercialSaleCeiling(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *stack,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  int32_t v8; // w21
  long double v9; // q0
  int64_t v10; // x0

  if ( (byte_20771EE & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771EE = 1;
  }
  v8 = Cordon.Domain.GameWorld$$TradeCostBasis(this, stack, faction, method);
  if ( v8 <= 0 )
    v8 = Cordon.Domain.GameWorld$$TradeReference(this, stack, v7);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = System.Math$$Max_27420724(1, 130LL * v8 / 100, nullptr);
  return System.Math$$Min_27420956(1000000, v10, nullptr);
}

