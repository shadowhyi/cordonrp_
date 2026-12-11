// Function: SupplyStarted
// Signature: private bool SupplyStarted(string faction) { }
// Resolved:  0x01074D9C (via va)
// Source:    RVA 0x1074D9C, Offset 0x1070D9C, VA 0x1074D9C

bool Cordon.Domain.GameWorld$$SupplyStarted(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__FactionSupplyState__o *supply; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  if ( (byte_207715D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.ContainsKey());
    sub_CB6B1C(&StringLiteral_10155);
    byte_207715D = 1;
  }
  supply = (System_Collections_Generic_Dictionary_string__FactionSupplyState__o *)System.String$$op_Equality(
                                                                                    faction,
                                                                                    (System_String_o *)StringLiteral_10155,
                                                                                    nullptr);
  State = this->fields.State;
  if ( ((unsigned __int8)supply & 1) != 0 )
  {
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      if ( merchantEconomy != nullptr )
        return merchantEconomy->fields.cycle > 0;
    }
LABEL_11:
    sub_CB6D80(supply);
  }
  if ( State == nullptr )
    goto LABEL_11;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_11;
  supply = tradeCommerce->fields.supply;
  if ( supply == nullptr )
    goto LABEL_11;
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)supply,
           (Il2CppObject *)faction,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.ContainsKey());
}

