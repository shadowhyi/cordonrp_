// Function: EnsureCommercialCapital
// Signature: private void EnsureCommercialCapital(string faction) { }
// Resolved:  0x01078E28 (via va)
// Source:    RVA 0x1078E28, Offset 0x1074E28, VA 0x1078E28

void Cordon.Domain.GameWorld$$EnsureCommercialCapital(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x1
  long double v7; // q0
  System_Collections_Generic_HashSet_T__o *leaders; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_HashSet_T__o *initialCapitalFactions; // x0
  Cordon_Domain_WorldState_o *v12; // x8
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v15; // x21
  const MethodInfo *v16; // x4
  const MethodInfo *v17; // x3
  Cordon_Domain_WorldState_o *v18; // x8
  Cordon_Domain_TradeCommerceState_o *v19; // x8
  const MethodInfo *v20; // x3
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20771ED & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_11816);
    byte_20771ED = 1;
  }
  value = nullptr;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)faction)
    && Cordon.Domain.GameWorld$$TradeFaction(this, faction, v5) )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    leaders = (System_Collections_Generic_HashSet_T__o *)Cordon.Domain.GameWorld$$CommercialFaction(faction, v6);
    if ( ((unsigned __int8)leaders & 1) != 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_24;
      tradeCommerce = State->fields.tradeCommerce;
      if ( tradeCommerce != nullptr )
      {
        initialCapitalFactions = (System_Collections_Generic_HashSet_T__o *)tradeCommerce->fields.initialCapitalFactions;
        if ( initialCapitalFactions != nullptr )
        {
          leaders = (System_Collections_Generic_HashSet_T__o *)System.Collections.Generic.HashSet<object>$$Contains(
                                                                 initialCapitalFactions,
                                                                 (Il2CppObject *)faction,
                                                                 (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains());
          if ( ((unsigned __int8)leaders & 1) == 0 )
          {
            v12 = this->fields.State;
            if ( v12 == nullptr )
              goto LABEL_24;
            leaders = (System_Collections_Generic_HashSet_T__o *)v12->fields.leaders;
            if ( leaders == nullptr )
              goto LABEL_24;
            if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   (System_Collections_Generic_Dictionary_object__object__o *)leaders,
                   (Il2CppObject *)faction,
                   &value,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
            {
              Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)value, v13);
              if ( Player != nullptr )
              {
                v15 = Player;
                if ( !System.String$$op_Inequality(Player->fields.faction, faction, nullptr)
                  && !System.String$$op_Inequality(
                        v15->fields.factionPost,
                        (System_String_o *)StringLiteral_8567,
                        nullptr)
                  && Cordon.Domain.GameWorld$$CanCreditTradeAccount(this, faction, 5000, nullptr, v16) )
                {
                  Cordon.Domain.GameWorld$$CreditTradeAccount(this, faction, 5000, v17);
                  v18 = this->fields.State;
                  if ( v18 != nullptr )
                  {
                    v19 = v18->fields.tradeCommerce;
                    if ( v19 != nullptr )
                    {
                      leaders = (System_Collections_Generic_HashSet_T__o *)v19->fields.initialCapitalFactions;
                      if ( leaders != nullptr )
                      {
                        System.Collections.Generic.HashSet<object>$$Add(
                          leaders,
                          (Il2CppObject *)faction,
                          (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
                        Cordon.Domain.GameWorld$$FactionHistory(
                          this,
                          faction,
                          (System_String_o *)StringLiteral_11816,
                          v20);
                        return;
                      }
                    }
                  }
LABEL_24:
                  sub_CB6D80(leaders);
                }
              }
            }
          }
        }
      }
    }
  }
}

