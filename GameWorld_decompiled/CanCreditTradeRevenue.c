// Function: CanCreditTradeRevenue
// Signature: private bool CanCreditTradeRevenue(string faction, int amount) { }
// Resolved:  0x0106BD20 (via va)
// Source:    RVA 0x106BD20, Offset 0x1067D20, VA 0x106BD20

bool Cordon.Domain.GameWorld$$CanCreditTradeRevenue(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        int32_t amount,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x4
  System_Collections_Generic_Dictionary_string__int__o *treasuries; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20771F4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    byte_20771F4 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction) )
    return Cordon.Domain.GameWorld$$CanCreditTradeAccount(this, faction, amount, nullptr, v8);
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$TradeFaction(
                                                                         this,
                                                                         faction,
                                                                         v7);
  if ( ((unsigned __int8)treasuries & 1) == 0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (treasuries = State->fields.treasuries) == nullptr )
    sub_CB6D80(treasuries);
  return (amount > 0)
       & System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
           (Il2CppObject *)faction,
           (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
}

