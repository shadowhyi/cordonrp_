// Function: SupplyIntervalHours
// Signature: private int SupplyIntervalHours(string faction) { }
// Resolved:  0x01074C34 (via va)
// Source:    RVA 0x1074C34, Offset 0x1070C34, VA 0x1074C34

int32_t Cordon.Domain.GameWorld$$SupplyIntervalHours(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__int__o *supplyIntervalHours; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  int32_t value; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_207715B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    byte_207715B = 1;
  }
  value = 0;
  supplyIntervalHours = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                                  this,
                                                                                  (const MethodInfo *)faction);
  if ( ((unsigned __int8)supplyIntervalHours & 1) == 0 )
    return Cordon.Domain.GameWorld$$DefaultSupplyHours((Cordon_Domain_GameWorld_o *)supplyIntervalHours, faction, v6);
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(supplyIntervalHours);
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce != nullptr
    && (supplyIntervalHours = tradeCommerce->fields.supplyIntervalHours) != nullptr
    && ((unsigned __int8)(supplyIntervalHours = (System_Collections_Generic_Dictionary_string__int__o *)System.Collections.Generic.Dictionary<object, int>$$TryGetValue((System_Collections_Generic_Dictionary_TKey__TValue__o *)supplyIntervalHours, (Il2CppObject *)faction, &value, (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()))
      & 1) != 0 )
  {
    return value;
  }
  else
  {
    return Cordon.Domain.GameWorld$$DefaultSupplyHours((Cordon_Domain_GameWorld_o *)supplyIntervalHours, faction, v6);
  }
}

