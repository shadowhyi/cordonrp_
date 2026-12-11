// Function: TradePeace
// Signature: private bool TradePeace(Player p, TraderDef t) { }
// Resolved:  0x0105A8F0 (via va)
// Source:    RVA 0x105A8F0, Offset 0x10568F0, VA 0x105A8F0

bool Cordon.Domain.GameWorld$$TradePeace(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  System_String_o *v7; // x0
  const MethodInfo *v8; // x3
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  System_String_o *v11; // x0
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x1
  _BOOL8 v15; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v18; // x21

  v6 = this;
  if ( (byte_2077200 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TradePeace>b__1027_0()`);
    byte_2077200 = 1;
  }
  if ( p != nullptr
    && p->fields.health > 0.0
    && (v7 = Cordon.Domain.GameWorld$$NpcTradeFaction(this, t, (const MethodInfo *)t),
        !(v9 = Cordon.Domain.GameWorld$$TradeEmbargo(v6, p, v7, v8)))
    && (v11 = Cordon.Domain.GameWorld$$NpcTradeFaction((Cordon_Domain_GameWorld_o *)v9, t, v10),
        !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(v6, p, v11, v12))
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
    && Cordon.Domain.GameWorld$$TraderAvailable(v6, p, t, v13) )
  {
    if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v14)
      && (v15 = Cordon.Domain.EconomyRules$$EmergencyVendor(t, nullptr)) )
    {
      State = v6->fields.State;
      if ( State == nullptr )
        sub_CB6D80(v15);
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v18, v6, `Method$Cordon.Domain.GameWorld.<TradePeace>b__1027_0()`, 0);
      return !System.Linq.Enumerable$$Any<object>_19928772(
                players,
                v18,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    }
    else
    {
      return true;
    }
  }
  else
  {
    return false;
  }
}

