// Function: TradeBalance
// Signature: private int TradeBalance(string f) { }
// Resolved:  0x01077600 (via va)
// Source:    RVA 0x1077600, Offset 0x1073600, VA 0x1077600

int32_t Cordon.Domain.GameWorld$$TradeBalance(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__int__o *balances; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  if ( (byte_207716B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&StringLiteral_10155);
    byte_207716B = 1;
  }
  balances = (System_Collections_Generic_Dictionary_string__int__o *)System.String$$op_Equality(
                                                                       f,
                                                                       (System_String_o *)StringLiteral_10155,
                                                                       nullptr);
  State = this->fields.State;
  if ( ((unsigned __int8)balances & 1) != 0 )
  {
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      if ( merchantEconomy != nullptr )
        return merchantEconomy->fields.credit;
    }
LABEL_11:
    sub_CB6D80(balances);
  }
  if ( State == nullptr )
    goto LABEL_11;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_11;
  balances = tradeCommerce->fields.balances;
  if ( balances == nullptr )
    goto LABEL_11;
  return System.Collections.Generic.Dictionary<object, int>$$get_Item(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)balances,
           (Il2CppObject *)f,
           (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
}

