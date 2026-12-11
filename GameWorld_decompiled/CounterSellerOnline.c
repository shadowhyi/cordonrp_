// Function: CounterSellerOnline
// Signature: private bool CounterSellerOnline(string faction) { }
// Resolved:  0x01086294 (via va)
// Source:    RVA 0x1086294, Offset 0x1082294, VA 0x1086294

bool Cordon.Domain.GameWorld$$CounterSellerOnline(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1013_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_20771F7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1013_0.<CounterSellerOnline>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1013_0_TypeInfo`);
    byte_20771F7 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1013_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1013_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1013_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.faction = faction,
        sub_CB6AC8(&v5->fields, faction),
        v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1013_0.<CounterSellerOnline>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           players,
           v9,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
}

