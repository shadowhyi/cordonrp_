// Function: TradeUnitPrice
// Signature: private int TradeUnitPrice(Stack s, string faction = "") { }
// Resolved:  0x01079FEC (via va)
// Source:    RVA 0x1079FEC, Offset 0x1075FEC, VA 0x1079FEC

int32_t Cordon.Domain.GameWorld$$TradeUnitPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3
  int32_t v14; // w22
  const MethodInfo *v15; // x3
  int32_t v16; // w0
  long double v17; // q0
  int32_t v18; // w22
  int32_t v19; // w19
  long double v20; // q0
  int32_t v21; // w19
  int32_t v22; // w20
  int32_t v23; // w0
  int32_t value; // [xsp+Ch] [xbp-24h] BYREF

  v6 = this;
  if ( (byte_207717A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207717A = 1;
  }
  State = v6->fields.State;
  value = 0;
  if ( State == nullptr
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr
    || s == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.listings) == nullptr )
  {
    sub_CB6D80(this);
  }
  if ( !System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (Il2CppObject *)s->fields.instanceId,
          &value,
          (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
    return 0;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(v6, v9)
    || System.String$$op_Equality(faction, (System_String_o *)StringLiteral_1, nullptr) )
  {
    return value;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v10) && Cordon.Domain.GameWorld$$TradeFaction(v6, faction, v12) )
  {
    v14 = Cordon.Domain.GameWorld$$TradeMinimum(v6, s, faction, v13);
    v16 = Cordon.Domain.GameWorld$$TradeMaximum(v6, s, faction, v15);
    if ( v14 > v16 )
      return 0;
    v21 = v16;
    v22 = value;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v17);
    v23 = System.Math$$Max_27420712(v22, v14, nullptr);
    return System.Math$$Min_27420944(v21, v23, nullptr);
  }
  else
  {
    v18 = value;
    v19 = Cordon.Domain.GameWorld$$TradeCostBasis(v6, s, faction, v13);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v20);
    return System.Math$$Max_27420712(v18, v19, nullptr);
  }
}

