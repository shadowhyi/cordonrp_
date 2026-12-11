// Function: BaseSiteError
// Signature: private string BaseSiteError(Player p, Point at, bool aimed) { }
// Resolved:  0x010CD3FC (via va)
// Source:    RVA 0x10CD3FC, Offset 0x10C93FC, VA 0x10CD3FC

System_String_o *Cordon.Domain.GameWorld$$BaseSiteError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Point_o at,
        bool aimed,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v10; // x20
  _BOOL8 v11; // x0
  __int64 v12; // x23
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x1
  System_String_o **v16; // x22
  System_Func_string__Point__bool__o *PreviewBaseSurface; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x21
  System_Func_TSource__bool__o *v21; // x22
  const MethodInfo *v22; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x21
  System_Func_TSource__bool__o *v24; // x22
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v27; // x22
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x19
  System_Func_TSource__bool__o *v30; // x21
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_2077470 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1857_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13566);
    sub_CB6B1C(&StringLiteral_15228);
    sub_CB6B1C(&StringLiteral_11484);
    sub_CB6B1C(&StringLiteral_11169);
    sub_CB6B1C(&StringLiteral_14916);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12413);
    byte_2077470 = 1;
  }
  v10 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1857_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1857_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1857_0_o *)v10,
    nullptr);
  if ( v10 == 0 )
    goto LABEL_28;
  *(_QWORD *)(v10 + 16) = p;
  v12 = v10 + 16;
  sub_CB6AC8(v10 + 16, p);
  *(_QWORD *)(v10 + 32) = this;
  *(float *)(v10 + 24) = x;
  *(float *)(v10 + 28) = z;
  sub_CB6AC8(v10 + 32, this);
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v10 + 24), 2.0, v13)
    || !Cordon.Domain.GameWorld$$ArenaPoint(this, *(Cordon_Domain_Point_o *)(v10 + 24), v14) )
  {
    v16 = (System_String_o **)&StringLiteral_11484;
    return *v16;
  }
  b.fields.x = 0.0;
  b.fields.z = 0.0;
  if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v10 + 24), b, nullptr) < 64.0 )
  {
    v16 = (System_String_o **)&StringLiteral_13566;
    return *v16;
  }
  if ( !aimed )
  {
    PreviewBaseSurface = this->fields.PreviewBaseSurface;
    if ( PreviewBaseSurface == nullptr )
    {
      if ( Cordon.Domain.GameWorld$$SpawnTerrain(this, *(Cordon_Domain_Point_o *)(v10 + 24), v15) )
        goto LABEL_14;
LABEL_21:
      v16 = (System_String_o **)&StringLiteral_12413;
      return *v16;
    }
    if ( *(_QWORD *)v12 == 0 )
      goto LABEL_28;
    if ( (((__int64 (__fastcall *)(intptr_t, _QWORD, intptr_t, float, float))PreviewBaseSurface->fields.invoke_impl)(
            PreviewBaseSurface->fields.method_code,
            *(_QWORD *)(*(_QWORD *)v12 + 16LL),
            PreviewBaseSurface->fields.method,
            *(float *)(v10 + 24),
            *(float *)(v10 + 28))
        & 1) == 0 )
      goto LABEL_21;
  }
LABEL_14:
  v11 = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v10 + 24), 6.0, v15);
  if ( v11 )
  {
    v16 = (System_String_o **)&StringLiteral_14916;
    return *v16;
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
  v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v21,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         factionBases,
         v21,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())
    || (v23 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v22),
        v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v24,
          v10,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__1()`,
          0),
        v11 = System.Linq.Enumerable$$Any<object>_19928772(
                v23,
                v24,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())) )
  {
    v16 = (System_String_o **)&StringLiteral_15228;
    return *v16;
  }
  v25 = this->fields.State;
  if ( v25 == nullptr )
    goto LABEL_28;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v25->fields.players;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v27,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__2()`,
    0);
  v11 = System.Linq.Enumerable$$Any<object>_19928772(
          players,
          v27,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  v16 = (System_String_o **)&StringLiteral_11169;
  if ( v11 )
    return *v16;
  v28 = this->fields.State;
  if ( v28 == nullptr )
LABEL_28:
    sub_CB6D80(v11);
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.npcs;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1857_0.<BaseSiteError>b__3()`,
    0);
  if ( !System.Linq.Enumerable$$Any<object>_19928772(
          npcs,
          v30,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
    v16 = (System_String_o **)&StringLiteral_1;
  return *v16;
}

