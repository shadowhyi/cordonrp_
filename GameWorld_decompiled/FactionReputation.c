// Function: FactionReputation
// Signature: public int FactionReputation(string faction) { }
// Resolved:  0x010A6D0C (via va)
// Source:    RVA 0x10A6D0C, Offset 0x10A2D0C, VA 0x10A6D0C

int32_t Cordon.Domain.GameWorld$$FactionReputation(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1442_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v9; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x20
  System_Func_TSource__int__o *v11; // x21

  if ( (byte_207733F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Player>()_33218136);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.PublicScore());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1442_0.<FactionReputation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1442_0_TypeInfo`);
    byte_207733F = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1442_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1442_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1442_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.faction = faction, sub_CB6AC8(&v5->fields, faction), (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1442_0.<FactionReputation>b__0()`,
    0);
  v10 = System.Linq.Enumerable$$Where<object>(
          players,
          v9,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v11 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Player, int>_TypeInfo);
  System.Func<object, int>$$.ctor(v11, this, Method$Cordon.Domain.GameWorld.PublicScore(), 0);
  return System.Linq.Enumerable$$Sum<object>(
           v10,
           v11,
           (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Player>()_33218136);
}

