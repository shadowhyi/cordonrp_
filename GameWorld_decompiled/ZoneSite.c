// Function: ZoneSite
// Signature: private bool ZoneSite(Point p, int tier, bool cargo = False) { }
// Resolved:  0x01060558 (via va)
// Source:    RVA 0x1060558, Offset 0x105C558, VA 0x1060558

bool Cordon.Domain.GameWorld$$ZoneSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        int32_t tier,
        bool cargo,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v10; // x21
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v16; // x23
  bool v17; // w8
  Cordon_Domain_WorldState_o *v19; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x22
  System_Func_TSource__bool__o *v21; // x23
  Cordon_Domain_WorldState_o *v22; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x19
  System_Func_TSource__bool__o *v24; // x20
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  z = p.fields.z;
  x = p.fields.x;
  if ( (byte_20770DD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass619_0_TypeInfo`);
    byte_20770DD = 1;
  }
  v10 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass619_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass619_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass619_0_o *)v10,
    nullptr);
  if ( v10 == 0 )
    goto LABEL_15;
  *(_QWORD *)(v10 + 16) = this;
  sub_CB6AC8(v10 + 16, this);
  at.fields.x = x;
  at.fields.z = z;
  *(float *)(v10 + 24) = x;
  *(float *)(v10 + 28) = z;
  if ( !Cordon.Domain.GameWorld$$CanSpawnMutant(this, at, tier, v12) )
    return false;
  v11 = Cordon.Domain.GameWorld$$SpawnProtected(this, *(Cordon_Domain_Point_o *)(v10 + 24), 12.0, v13);
  if ( v11 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__0()`,
    0);
  v11 = System.Linq.Enumerable$$Any<object>_19928772(
          players,
          v16,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( v11 )
    return false;
  v19 = this->fields.State;
  if ( v19 == nullptr )
LABEL_15:
    sub_CB6D80(v11);
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v19->fields.npcs;
  v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v21,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__1()`,
    0);
  v11 = System.Linq.Enumerable$$Any<object>_19928772(
          npcs,
          v21,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  v17 = !v11;
  if ( !v11 && cargo )
  {
    v22 = this->fields.State;
    if ( v22 != nullptr )
    {
      containers = (System_Collections_Generic_IEnumerable_TSource__o *)v22->fields.containers;
      v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v24,
        v10,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass619_0.<ZoneSite>b__2()`,
        0);
      return !System.Linq.Enumerable$$Any<object>_19928772(
                containers,
                v24,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Container>());
    }
    goto LABEL_15;
  }
  return v17;
}

