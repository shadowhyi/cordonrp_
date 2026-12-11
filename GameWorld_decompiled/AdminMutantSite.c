// Function: AdminMutantSite
// Signature: private bool AdminMutantSite(Point at) { }
// Resolved:  0x0105F2A8 (via va)
// Source:    RVA 0x105F2A8, Offset 0x105B2A8, VA 0x105F2A8

bool Cordon.Domain.GameWorld$$AdminMutantSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v6; // x20
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v14; // x22
  Cordon_Domain_WorldState_o *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x21
  System_Func_TSource__bool__o *v17; // x22
  System_Func_Point__bool__o *PreviewMutantSpawnSurface; // x8
  Cordon_Domain_Point_o v20; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770CF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass602_0.<AdminMutantSite>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass602_0.<AdminMutantSite>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass602_0_TypeInfo`);
    byte_20770CF = 1;
  }
  v6 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass602_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass602_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass602_0_o *)v6,
    nullptr);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 16) = this;
    sub_CB6AC8(v6 + 16, this);
    v20.fields.x = x;
    v20.fields.z = z;
    *(float *)(v6 + 24) = x;
    *(float *)(v6 + 28) = z;
    if ( !Cordon.Domain.GameWorld$$SpawnInside(this, v20, 1.0, v8) )
      return false;
    if ( !Cordon.Domain.GameWorld$$ArenaPoint(this, *(Cordon_Domain_Point_o *)(v6 + 24), v9) )
      return false;
    if ( Cordon.Domain.GameWorld$$SpawnProtected(this, *(Cordon_Domain_Point_o *)(v6 + 24), 2.0, v10) )
      return false;
    v7 = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v6 + 24), 1.0, v11);
    if ( v7 )
      return false;
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v14,
        v6,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass602_0.<AdminMutantSite>b__0()`,
        0);
      v7 = System.Linq.Enumerable$$Any<object>_19928772(
             players,
             v14,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
      if ( v7 )
        return false;
      v15 = this->fields.State;
      if ( v15 != nullptr )
      {
        npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v15->fields.npcs;
        v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v17,
          v6,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass602_0.<AdminMutantSite>b__1()`,
          0);
        if ( System.Linq.Enumerable$$Any<object>_19928772(
               npcs,
               v17,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
        {
          return false;
        }
        PreviewMutantSpawnSurface = this->fields.PreviewMutantSpawnSurface;
        return PreviewMutantSpawnSurface == nullptr
            || ((bool (__fastcall *)(intptr_t, intptr_t, float, float))PreviewMutantSpawnSurface->fields.invoke_impl)(
                 PreviewMutantSpawnSurface->fields.method_code,
                 PreviewMutantSpawnSurface->fields.method,
                 *(float *)(v6 + 24),
                 *(float *)(v6 + 28));
      }
    }
  }
  sub_CB6D80(v7);
}

