// Function: ValidateNovices
// Signature: private void ValidateNovices(HashSet<string> ids) { }
// Resolved:  0x0101F184 (via va)
// Source:    RVA 0x101F184, Offset 0x101B184, VA 0x101F184

void Cordon.Domain.GameWorld$$ValidateNovices(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1380_0_o *v5; // x24
  System_Collections_Generic_List_object__o *noviceSquads; // x0
  System_Collections_Generic_HashSet_T__o *v7; // x23
  System_Collections_Generic_HashSet_T__o **p_members; // x22
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *current; // x24
  Cordon_Domain_GameWorld___c__DisplayClass1380_1_o *v11; // x26
  __int64 v12; // x0
  System_Collections_Generic_List_object__o *klass; // x0
  System_Collections_Generic_List_object__o *v14; // x0
  const MethodInfo *v15; // x2
  Il2CppObject *v16; // x28
  Cordon_Domain_Player_o *Player; // x27
  _BOOL8 v18; // x0
  const MethodInfo *v19; // x2
  _BOOL8 v20; // x0
  __int64 v21; // x0
  System_InvalidOperationException_o *v22; // x27
  System_String_o *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  Cordon_Domain_FactionBase_o *monitor; // x1
  Cordon_Domain_Point_o **p_fields; // x27
  _BOOL8 v28; // x0
  _BOOL8 v29; // x0
  _BOOL8 v31; // x0
  const MethodInfo *v32; // x1
  _BOOL8 v33; // x0
  const MethodInfo *v34; // x2
  Cordon_Domain_Player_o *v35; // x0
  Cordon_Domain_Point_o *v36; // x8
  __int64 v37; // x9
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x27
  System_Func_TSource__bool__o *v40; // x28
  const MethodInfo *v41; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x27
  System_Func_TSource__bool__o *v43; // x28
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v46; // x22
  Cordon_Domain_WorldState_o *v47; // x8
  __int64 v48; // x0
  System_InvalidOperationException_o *v49; // x21
  System_String_o *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  System_InvalidOperationException_o *v53; // x21
  System_String_o *v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  System_InvalidOperationException_o *v57; // x19
  void *v58; // x0
  __int64 v59; // x0
  System_String_o *v60; // x0
  __int64 v61; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1380_0_o *v62; // [xsp+0h] [xbp-D0h]
  System_Collections_Generic_List_Enumerator_T__o v63; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v64; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v65; // [xsp+50h] [xbp-80h] BYREF
  Cordon_Domain_Point_o v66; // 0:s0.4,4:s1.4

  if ( (byte_2077314 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NoviceSquad>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_0.<ValidateNovices>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1380_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_1.<ValidateNovices>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_1.<ValidateNovices>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1380_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8995);
    byte_2077314 = 1;
  }
  memset(&v65, 0, sizeof(v65));
  memset(&v64, 0, sizeof(v64));
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1380_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1380_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1380_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_60;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v7 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v7,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v5->fields.members = (System_Collections_Generic_HashSet_string__o *)v7;
  p_members = (System_Collections_Generic_HashSet_T__o **)&v5->fields.members;
  sub_CB6AC8(&v5->fields.members, v7);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_60;
  noviceSquads = (System_Collections_Generic_List_object__o *)State->fields.noviceSquads;
  v62 = v5;
  if ( noviceSquads == nullptr )
    goto LABEL_60;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v63,
    noviceSquads,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NoviceSquad>.GetEnumerator());
  v65 = v63;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v65,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.MoveNext()) )
  {
    current = v65.fields._current;
    v11 = (Cordon_Domain_GameWorld___c__DisplayClass1380_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1380_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1380_1$$.ctor`(v11, nullptr);
    if ( current == nullptr )
      goto LABEL_50;
    if ( ids == nullptr )
      sub_CB6D80(v12);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)current[1].klass,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
      || (klass = (System_Collections_Generic_List_object__o *)current[2].klass) == nullptr
      || (unsigned int)(klass->fields._size - 6) < 0xFFFFFFFB
      || !System.Collections.Generic.List<object>$$Contains(
            klass,
            (Il2CppObject *)current[1].monitor,
            (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
    {
LABEL_50:
      v52 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v53 = (System_InvalidOperationException_o *)sub_CB6D70(v52);
      v54 = (System_String_o *)sub_CB6B30(&StringLiteral_3532);
      System.InvalidOperationException$$.ctor_27416484(v53, v54, nullptr);
      v55 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNovices());
      sub_CB6C44(v53, v55);
    }
    v14 = (System_Collections_Generic_List_object__o *)current[2].klass;
    if ( v14 == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v63,
      v14,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
    v64 = v63;
    v63.fields._list = nullptr;
    *(_QWORD *)&v63.fields._index = &v64;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v64,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
    {
      v16 = v64.fields._current;
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v64.fields._current, v15);
      if ( *p_members == nullptr )
        sub_CB6D80(0);
      v18 = System.Collections.Generic.HashSet<object>$$Add(
              *p_members,
              v16,
              (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
      if ( v18 )
      {
        v20 = Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v18, Player, v19);
        if ( v20 )
        {
          if ( Player == nullptr )
            sub_CB6D80(v20);
          if ( !System.String$$op_Inequality(Player->fields.noviceSquadId, (System_String_o *)current[1].klass, nullptr) )
            continue;
        }
      }
      v21 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v22 = (System_InvalidOperationException_o *)sub_CB6D70(v21);
      v23 = (System_String_o *)sub_CB6B30(&StringLiteral_3530);
      System.InvalidOperationException$$.ctor_27416484(v22, v23, nullptr);
      v24 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNovices());
      sub_CB6C44(v22, v24);
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v64,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    if ( v11 == nullptr )
      sub_CB6D80(v25);
    monitor = (Cordon_Domain_FactionBase_o *)current[2].monitor;
    v11->fields.b = monitor;
    p_fields = (Cordon_Domain_Point_o **)&v11->fields;
    sub_CB6AC8(&v11->fields, monitor);
    if ( v11->fields.b != nullptr )
    {
      v28 = System.Collections.Generic.HashSet<object>$$Add(
              (System_Collections_Generic_HashSet_T__o *)ids,
              (Il2CppObject *)v11->fields.b->fields.id,
              (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
      if ( !v28 )
        goto LABEL_49;
      if ( *p_fields == nullptr )
        sub_CB6D80(v28);
      v29 = System.String$$op_Inequality(
              *(System_String_o **)&(*p_fields)[3],
              (System_String_o *)StringLiteral_8995,
              nullptr);
      if ( v29 )
        goto LABEL_49;
      if ( *p_fields == nullptr )
        sub_CB6D80(v29);
      v31 = Cordon.Domain.Point$$get_Finite(v66, (const MethodInfo *)&(*p_fields)[5]);
      if ( !v31 )
        goto LABEL_49;
      if ( *p_fields == nullptr )
        sub_CB6D80(v31);
      v33 = Cordon.Domain.GameWorld$$ArenaPoint(this, (*p_fields)[5], v32);
      if ( !v33 )
        goto LABEL_49;
      if ( *p_fields == nullptr )
        sub_CB6D80(v33);
      v35 = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)&(*p_fields)[4], v34);
      if ( v35 == nullptr )
        goto LABEL_49;
      v36 = *p_fields;
      if ( *p_fields == nullptr )
        sub_CB6D80(v35);
      v37 = (__int64)v36[6];
      if ( v37 < 1 || *(_QWORD *)&v36[7] - v37 != 172800 )
        goto LABEL_49;
      v38 = this->fields.State;
      if ( v38 == nullptr )
        sub_CB6D80(v35);
      factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v38->fields.factionBases;
      v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v40,
        v11,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_1.<ValidateNovices>b__1()`,
        0);
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             factionBases,
             v40,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())
        || (v42 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v41),
            v43 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo),
            System.Func<object, bool>$$.ctor(
              v43,
              v11,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_1.<ValidateNovices>b__2()`,
              0),
            System.Linq.Enumerable$$Any<object>_19928772(
              v42,
              v43,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())) )
      {
LABEL_49:
        v48 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v49 = (System_InvalidOperationException_o *)sub_CB6D70(v48);
        v50 = (System_String_o *)sub_CB6B30(&StringLiteral_3529);
        System.InvalidOperationException$$.ctor_27416484(v49, v50, nullptr);
        v51 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNovices());
        sub_CB6C44(v49, v51);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v65,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NoviceSquad>.Dispose());
  v44 = this->fields.State;
  if ( v44 == nullptr )
    goto LABEL_60;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.players;
  v46 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v46,
    v62,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1380_0.<ValidateNovices>b__0()`,
    0);
  noviceSquads = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                players,
                                                                v46,
                                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)noviceSquads & 1) != 0 )
  {
    v56 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v57 = (System_InvalidOperationException_o *)sub_CB6D70(v56);
    v58 = &StringLiteral_3528;
    goto LABEL_63;
  }
  v47 = this->fields.State;
  if ( v47 == nullptr || (noviceSquads = (System_Collections_Generic_List_object__o *)v47->fields.leaders) == nullptr )
LABEL_60:
    sub_CB6D80(noviceSquads);
  if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
         (System_Collections_Generic_Dictionary_object__object__o *)noviceSquads,
         (Il2CppObject *)StringLiteral_8995,
         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey()) )
  {
    v59 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v57 = (System_InvalidOperationException_o *)sub_CB6D70(v59);
    v58 = &StringLiteral_4314;
LABEL_63:
    v60 = (System_String_o *)sub_CB6B30(v58);
    System.InvalidOperationException$$.ctor_27416484(v57, v60, nullptr);
    v61 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNovices());
    sub_CB6C44(v57, v61);
  }
}

