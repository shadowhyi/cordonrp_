// Function: MutantSpawnUnobserved
// Signature: private bool MutantSpawnUnobserved(Point point) { }
// Resolved:  0x01047B98 (via va)
// Source:    RVA 0x1047B98, Offset 0x1043B98, VA 0x1047B98

bool Cordon.Domain.GameWorld$$MutantSpawnUnobserved(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o point,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v6; // x20
  __int64 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  System_Func_TSource__bool__o *v10; // x21

  z = point.fields.z;
  x = point.fields.x;
  if ( (byte_2077071 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass459_0.<MutantSpawnUnobserved>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass459_0_TypeInfo`);
    byte_2077071 = 1;
  }
  v6 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass459_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass459_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass459_0_o *)v6,
    nullptr);
  if ( v6 == 0
    || (*(_QWORD *)(v6 + 16) = this,
        sub_CB6AC8(v6 + 16, this),
        *(float *)(v6 + 24) = x,
        *(float *)(v6 + 28) = z,
        (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v7);
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v10,
    v6,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass459_0.<MutantSpawnUnobserved>b__0()`,
    0);
  return !System.Linq.Enumerable$$Any<object>_19928772(
            players,
            v10,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
}

