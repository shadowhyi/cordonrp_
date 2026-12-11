// Function: SupplyDeadline
// Signature: private long SupplyDeadline(string faction) { }
// Resolved:  0x01074CD0 (via va)
// Source:    RVA 0x1074CD0, Offset 0x1070CD0, VA 0x1074CD0

int64_t Cordon.Domain.GameWorld$$SupplyDeadline(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__FactionSupplyState__o *supply; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *merchantEconomy; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_207715C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
    sub_CB6B1C(&StringLiteral_10155);
    byte_207715C = 1;
  }
  value = nullptr;
  supply = (System_Collections_Generic_Dictionary_string__FactionSupplyState__o *)System.String$$op_Equality(
                                                                                    faction,
                                                                                    (System_String_o *)StringLiteral_10155,
                                                                                    nullptr);
  State = this->fields.State;
  if ( ((unsigned __int8)supply & 1) != 0 )
  {
    if ( State == nullptr )
      goto LABEL_14;
    merchantEconomy = (Il2CppObject *)State->fields.merchantEconomy;
    if ( merchantEconomy == nullptr )
      goto LABEL_14;
    return (int64_t)merchantEconomy[1].klass;
  }
  if ( State == nullptr
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr
    || (supply = tradeCommerce->fields.supply) == nullptr )
  {
LABEL_14:
    sub_CB6D80(supply);
  }
  supply = (System_Collections_Generic_Dictionary_string__FactionSupplyState__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                    (System_Collections_Generic_Dictionary_object__object__o *)supply,
                                                                                    (Il2CppObject *)faction,
                                                                                    &value,
                                                                                    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
  if ( ((unsigned __int8)supply & 1) != 0 )
  {
    merchantEconomy = value;
    if ( value == nullptr )
      goto LABEL_14;
    return (int64_t)merchantEconomy[1].klass;
  }
  return 0;
}

