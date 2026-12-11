// Function: RankingFor
// Signature: private RankingGroupView[] RankingFor(Player self) { }
// Resolved:  0x010A5040 (via va)
// Source:    RVA 0x10A5040, Offset 0x10A1040, VA 0x10A5040

Cordon_Domain_RankingGroupView_array *Cordon.Domain.GameWorld$$RankingFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *self,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1426_0_o *v5; // x19
  char *v6; // x0
  Cordon_Domain_RankingRow_array_array *allRankingRows; // x8
  Cordon_Domain_RankingRow_array *v8; // x9
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Player__o *players; // x10
  int64_t tick; // x9
  int64_t rankingTick; // x10
  bool v13; // cc
  __int64 v14; // x9
  Il2CppClass *v15; // x0
  char *v16; // x24
  __int64 v17; // x1
  __int64 v18; // x1
  __int64 v19; // x1
  __int64 v20; // x1
  __int64 v21; // x1
  __int64 v22; // x1
  long double v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x8
  char *v25; // x26
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  __int64 _9__1426_1; // x19
  Cordon_Domain_GameWorld___c_o *v28; // x20
  System_Func_Player__long__o **p__9__1426_1; // x0
  __n128 v30; // q0
  Cordon_Domain_GameWorld___c_StaticFields *v31; // x8
  __int64 _9__1426_2; // x19
  Cordon_Domain_GameWorld___c_o *v33; // x20
  System_Func_Player__long__o **p__9__1426_2; // x0
  __n128 v35; // q0
  Cordon_Domain_GameWorld___c_StaticFields *v36; // x8
  __int64 _9__1426_3; // x19
  Cordon_Domain_GameWorld___c_o *v38; // x20
  System_Func_Player__long__o **p__9__1426_3; // x0
  __n128 v40; // q0
  Cordon_Domain_GameWorld___c_StaticFields *v41; // x8
  __int64 _9__1426_4; // x19
  Cordon_Domain_GameWorld___c_o *v43; // x20
  System_Func_Player__long__o **p__9__1426_4; // x0
  __n128 v45; // q0
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x8
  __int64 _9__1426_5; // x19
  Cordon_Domain_GameWorld___c_o *v48; // x20
  System_Func_Player__long__o **p__9__1426_5; // x0
  __int64 v50; // x19
  Cordon_Domain_RankingRow_array_array *v51; // x0
  Cordon_Domain_RankingGroupView_array *v52; // x0
  System_Collections_Generic_Dictionary_string__RankingRow__array *v53; // x0
  unsigned __int64 v54; // x27
  Cordon_Domain_WorldState_o *v55; // x8
  __int64 v56; // x27
  System_Linq_IOrderedEnumerable_TSource__o *v57; // x0
  __n128 v58; // q0
  Cordon_Domain_GameWorld___c_c *v59; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v60; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v61; // x9
  System_Func_TSource__TKey__o *_9__1426_7; // x21
  Cordon_Domain_GameWorld___c_o *v63; // x19
  System_Func_Player__string__o **p__9__1426_7; // x0
  System_StringComparer_c *v65; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v66; // x0
  __n128 v67; // q0
  Cordon_Domain_GameWorld___c_c *v68; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v69; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v70; // x9
  System_Func_TSource__TKey__o *_9__1426_8; // x21
  Cordon_Domain_GameWorld___c_o *v72; // x19
  System_Func_Player__string__o **p__9__1426_8; // x0
  System_StringComparer_c *v74; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v75; // x0
  char *v76; // x29
  int v77; // w8
  System_Collections_Generic_IEnumerable_TSource__o *v78; // x28
  int32_t v79; // w22
  unsigned int v80; // w25
  Cordon_Domain_RankingRow_o **v81; // x23
  _QWORD *v82; // x26
  unsigned __int64 v83; // x19
  _QWORD *v84; // x24
  __int64 v85; // x21
  Cordon_Domain_RankingRow_o *v87; // x19
  System_String_o *v88; // x1
  System_String_o *v89; // x1
  System_String_o *v90; // x1
  unsigned int v91; // w24
  Cordon_Domain_RankingRow_array_array *v92; // x8
  Il2CppClass **v93; // x0
  __n128 v94; // q0
  Cordon_Domain_GameWorld___c_c *v95; // x0
  unsigned int *v96; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v97; // x8
  System_Func_TSource__TKey__o *_9__1426_9; // x20
  Cordon_Domain_GameWorld___c_o *v99; // x19
  System_Func_RankingRow__string__o **p__9__1426_9; // x0
  System_StringComparer_c *v101; // x0
  char *v102; // x19
  unsigned int *v103; // x0
  Cordon_Domain_RankingGroupView_array *v104; // x19
  Cordon_Domain_RankingGroupView_o *v105; // x20
  System_String_o *v106; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v107; // x0
  System_Object_array *v108; // x0
  Il2CppClass **v109; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v110; // x19
  System_Func_TSource__int__TResult__o *v111; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v112; // x0
  __int64 v114; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1426_0_o *v115; // [xsp+0h] [xbp-A0h]
  char *v116; // [xsp+8h] [xbp-98h]
  Cordon_Domain_GameWorld_o *v117; // [xsp+10h] [xbp-90h]
  char *v118; // [xsp+18h] [xbp-88h]
  System_Collections_Generic_Dictionary_string__RankingRow__array **p_rankingById; // [xsp+20h] [xbp-80h]
  Cordon_Domain_RankingRow_array_array **p_allRankingRows; // [xsp+28h] [xbp-78h]
  Cordon_Domain_RankingGroupView_array **p_cachedRankings; // [xsp+30h] [xbp-70h]
  unsigned __int64 v122; // [xsp+38h] [xbp-68h]

  if ( (byte_2077338 & 1) == 0 )
  {
    sub_CB6B1C(&`System.Collections.Generic.Dictionary<string, RankingRow>[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Player, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<RankingGroupView, RankingGroupView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<RankingRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<RankingGroupView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<RankingRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<RankingRow, string>());
    sub_CB6B1C(&`System.Func<Player, long>[]_TypeInfo`);
    sub_CB6B1C(&System.Func<Player, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<RankingRow, string>_TypeInfo);
    sub_CB6B1C(&System.Func<RankingGroupView, int, RankingGroupView>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&`Cordon.Domain.RankingGroupView[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.RankingGroupView_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.RankingRow[][]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.RankingRow[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.RankingRow_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1426_0.<RankingFor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1426_0.<RankingFor>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1426_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8207);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_6811);
    sub_CB6B1C(&StringLiteral_10425);
    sub_CB6B1C(&StringLiteral_9401);
    byte_2077338 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1426_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1426_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1426_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_127;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.self = self;
  sub_CB6AC8(&v5->fields.self, self);
  v115 = v5;
  p_cachedRankings = &this->fields.cachedRankings;
  if ( this->fields.cachedRankings != nullptr )
  {
    allRankingRows = this->fields.allRankingRows;
    if ( allRankingRows == nullptr )
      goto LABEL_127;
    if ( LODWORD(allRankingRows->max_length) == 0 )
      goto LABEL_128;
    v8 = allRankingRows->m_Items[0];
    if ( v8 == nullptr )
      goto LABEL_127;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_127;
    players = State->fields.players;
    if ( players == nullptr )
      goto LABEL_127;
    if ( players->fields._size == LODWORD(v8->max_length) )
    {
      tick = State->fields.tick;
      rankingTick = this->fields.rankingTick;
      v13 = tick < rankingTick;
      v14 = tick - rankingTick;
      if ( !v13 && v14 <= 19 )
        goto LABEL_126;
    }
  }
  else
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_127;
  }
  v15 = `string[]_TypeInfo`;
  this->fields.rankingTick = State->fields.tick;
  v6 = (char *)sub_CB6BC4(v15, 6);
  if ( v6 == nullptr )
    goto LABEL_127;
  v16 = v6;
  if ( *((_DWORD *)v6 + 6) == 0 )
    goto LABEL_128;
  v17 = StringLiteral_8207;
  *((_QWORD *)v6 + 4) = StringLiteral_8207;
  sub_CB6AC8(v6 + 32, v17);
  if ( (*((_DWORD *)v16 + 6) & 0xFFFFFFFE) == 0 )
    goto LABEL_128;
  v18 = StringLiteral_8901;
  *((_QWORD *)v16 + 5) = StringLiteral_8901;
  sub_CB6AC8(v16 + 40, v18);
  if ( *((_DWORD *)v16 + 6) <= 2u )
    goto LABEL_128;
  v19 = StringLiteral_6811;
  *((_QWORD *)v16 + 6) = StringLiteral_6811;
  sub_CB6AC8(v16 + 48, v19);
  if ( (*((_DWORD *)v16 + 6) & 0xFFFFFFFC) == 0 )
    goto LABEL_128;
  v20 = StringLiteral_10425;
  *((_QWORD *)v16 + 7) = StringLiteral_10425;
  sub_CB6AC8(v16 + 56, v20);
  if ( *((_DWORD *)v16 + 6) <= 4u )
    goto LABEL_128;
  v21 = StringLiteral_10086;
  *((_QWORD *)v16 + 8) = StringLiteral_10086;
  sub_CB6AC8(v16 + 64, v21);
  if ( *((_DWORD *)v16 + 6) <= 5u )
    goto LABEL_128;
  v22 = StringLiteral_9401;
  *((_QWORD *)v16 + 9) = StringLiteral_9401;
  sub_CB6AC8(v16 + 72, v22);
  v6 = (char *)sub_CB6BC4(`System.Func<Player, long>[]_TypeInfo`, 6);
  v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v25 = v6;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
    v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v24->static_fields;
  _9__1426_1 = (__int64)static_fields->__9__1426_1;
  if ( _9__1426_1 == 0 )
  {
    if ( *(&v24->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v23);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v28 = static_fields->__9;
    _9__1426_1 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1426_1, v28, `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_1()`, 0);
    p__9__1426_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_1;
    *p__9__1426_1 = (System_Func_Player__long__o *)_9__1426_1;
    sub_CB6AC8(p__9__1426_1, _9__1426_1);
  }
  if ( v25 == nullptr )
LABEL_127:
    sub_CB6D80(v6);
  if ( *((_DWORD *)v25 + 6) == 0 )
    goto LABEL_128;
  *((_QWORD *)v25 + 4) = _9__1426_1;
  v30 = sub_CB6AC8(v25 + 32, _9__1426_1);
  v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v30 = j_il2cpp_runtime_class_init(*(long double *)&v30);
    v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v31 = *((Cordon_Domain_GameWorld___c_StaticFields **)v6 + 23);
  _9__1426_2 = (__int64)v31->__9__1426_2;
  if ( _9__1426_2 == 0 )
  {
    if ( *((_DWORD *)v6 + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v30);
      v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v33 = v31->__9;
    _9__1426_2 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1426_2, v33, `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_2()`, 0);
    p__9__1426_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_2;
    *p__9__1426_2 = (System_Func_Player__long__o *)_9__1426_2;
    sub_CB6AC8(p__9__1426_2, _9__1426_2);
  }
  if ( (*((_DWORD *)v25 + 6) & 0xFFFFFFFE) == 0 )
    goto LABEL_128;
  *((_QWORD *)v25 + 5) = _9__1426_2;
  v35 = sub_CB6AC8(v25 + 40, _9__1426_2);
  v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v35 = j_il2cpp_runtime_class_init(*(long double *)&v35);
    v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v36 = *((Cordon_Domain_GameWorld___c_StaticFields **)v6 + 23);
  _9__1426_3 = (__int64)v36->__9__1426_3;
  if ( _9__1426_3 == 0 )
  {
    if ( *((_DWORD *)v6 + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v35);
      v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v38 = v36->__9;
    _9__1426_3 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1426_3, v38, `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_3()`, 0);
    p__9__1426_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_3;
    *p__9__1426_3 = (System_Func_Player__long__o *)_9__1426_3;
    sub_CB6AC8(p__9__1426_3, _9__1426_3);
  }
  if ( *((_DWORD *)v25 + 6) <= 2u )
    goto LABEL_128;
  *((_QWORD *)v25 + 6) = _9__1426_3;
  v40 = sub_CB6AC8(v25 + 48, _9__1426_3);
  v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v40 = j_il2cpp_runtime_class_init(*(long double *)&v40);
    v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v41 = *((Cordon_Domain_GameWorld___c_StaticFields **)v6 + 23);
  _9__1426_4 = (__int64)v41->__9__1426_4;
  if ( _9__1426_4 == 0 )
  {
    if ( *((_DWORD *)v6 + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v40);
      v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v43 = v41->__9;
    _9__1426_4 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1426_4, v43, `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_4()`, 0);
    p__9__1426_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_4;
    *p__9__1426_4 = (System_Func_Player__long__o *)_9__1426_4;
    sub_CB6AC8(p__9__1426_4, _9__1426_4);
  }
  if ( (*((_DWORD *)v25 + 6) & 0xFFFFFFFC) == 0 )
    goto LABEL_128;
  *((_QWORD *)v25 + 7) = _9__1426_4;
  v45 = sub_CB6AC8(v25 + 56, _9__1426_4);
  v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v45 = j_il2cpp_runtime_class_init(*(long double *)&v45);
    v6 = (char *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v46 = *((Cordon_Domain_GameWorld___c_StaticFields **)v6 + 23);
  _9__1426_5 = (__int64)v46->__9__1426_5;
  if ( _9__1426_5 == 0 )
  {
    if ( *((_DWORD *)v6 + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v45);
      v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v48 = v46->__9;
    _9__1426_5 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
    System.Func<object, long>$$.ctor(_9__1426_5, v48, `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_5()`, 0);
    p__9__1426_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_5;
    *p__9__1426_5 = (System_Func_Player__long__o *)_9__1426_5;
    sub_CB6AC8(p__9__1426_5, _9__1426_5);
  }
  if ( *((_DWORD *)v25 + 6) <= 4u )
    goto LABEL_128;
  *((_QWORD *)v25 + 8) = _9__1426_5;
  sub_CB6AC8(v25 + 64, _9__1426_5);
  v50 = sub_CB6D70(System.Func<Player, long>_TypeInfo);
  v6 = (char *)System.Func<object, long>$$.ctor(
                 v50,
                 v115,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1426_0.<RankingFor>b__6()`,
                 0);
  if ( *((_DWORD *)v25 + 6) <= 5u )
    goto LABEL_128;
  *((_QWORD *)v25 + 9) = v50;
  sub_CB6AC8(v25 + 72, v50);
  v51 = (Cordon_Domain_RankingRow_array_array *)sub_CB6BC4(
                                                  `Cordon.Domain.RankingRow[][]_TypeInfo`,
                                                  *((unsigned int *)v16 + 6));
  this->fields.allRankingRows = v51;
  p_allRankingRows = &this->fields.allRankingRows;
  sub_CB6AC8(&this->fields.allRankingRows, v51);
  v52 = (Cordon_Domain_RankingGroupView_array *)sub_CB6BC4(
                                                  `Cordon.Domain.RankingGroupView[]_TypeInfo`,
                                                  *((unsigned int *)v16 + 6));
  this->fields.cachedRankings = v52;
  sub_CB6AC8(p_cachedRankings, v52);
  v53 = (System_Collections_Generic_Dictionary_string__RankingRow__array *)sub_CB6BC4(
                                                                             `System.Collections.Generic.Dictionary<string, RankingRow>[]_TypeInfo`,
                                                                             *((unsigned int *)v16 + 6));
  this->fields.rankingById = v53;
  p_rankingById = &this->fields.rankingById;
  sub_CB6AC8(&this->fields.rankingById, v53);
  if ( *((int *)v16 + 6) >= 1 )
  {
    v54 = 0;
    v117 = this;
    v118 = v16;
    v116 = v25;
    while ( 1 )
    {
      if ( v54 >= *((unsigned int *)v25 + 6) )
        goto LABEL_128;
      v55 = this->fields.State;
      if ( v55 == nullptr )
        goto LABEL_127;
      v122 = v54;
      v56 = *(_QWORD *)&v25[8 * v54 + 32];
      v57 = System.Linq.Enumerable$$OrderByDescending<object, long>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v55->fields.players,
              (System_Func_TSource__TKey__o *)v56,
              (const MethodInfo_131326C *)Method$System.Linq.Enumerable.OrderByDescending<Player, long>());
      v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v60 = v57;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v58 = j_il2cpp_runtime_class_init(*(long double *)&v58);
        v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v61 = v59->static_fields;
      _9__1426_7 = (System_Func_TSource__TKey__o *)v61->__9__1426_7;
      if ( _9__1426_7 == nullptr )
      {
        if ( *(&v59->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v58);
          v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v63 = v61->__9;
        _9__1426_7 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1426_7,
          v63,
          `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_7()`,
          0);
        p__9__1426_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_7;
        *p__9__1426_7 = (System_Func_Player__string__o *)_9__1426_7;
        v58 = sub_CB6AC8(p__9__1426_7, _9__1426_7);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v58 = j_il2cpp_runtime_class_init(*(long double *)&v58);
      if ( byte_2076792 == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_2076792 = 1;
      }
      v65 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v58);
        v65 = System.StringComparer_TypeInfo;
      }
      v66 = System.Linq.Enumerable$$ThenBy<object, object>_20053544(
              v60,
              _9__1426_7,
              (System_Collections_Generic_IComparer_TKey__o *)v65->static_fields->s_ordinalIgnoreCase,
              (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
      v68 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v69 = v66;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v67 = j_il2cpp_runtime_class_init(*(long double *)&v67);
        v68 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v70 = v68->static_fields;
      _9__1426_8 = (System_Func_TSource__TKey__o *)v70->__9__1426_8;
      if ( _9__1426_8 == nullptr )
      {
        if ( *(&v68->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v67);
          v70 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v72 = v70->__9;
        _9__1426_8 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1426_8,
          v72,
          `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_8()`,
          0);
        p__9__1426_8 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_8;
        *p__9__1426_8 = (System_Func_Player__string__o *)_9__1426_8;
        v67 = sub_CB6AC8(p__9__1426_8, _9__1426_8);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v67 = j_il2cpp_runtime_class_init(*(long double *)&v67);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v74 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v67);
        v74 = System.StringComparer_TypeInfo;
      }
      v75 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v69,
                                                                   _9__1426_8,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v74->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
      v6 = (char *)System.Linq.Enumerable$$ToArray<object>(
                     v75,
                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
      if ( v6 == nullptr )
        goto LABEL_127;
      v76 = v6;
      v6 = (char *)sub_CB6BC4(`Cordon.Domain.RankingRow[]_TypeInfo`, *((unsigned int *)v6 + 6));
      v77 = *((_DWORD *)v76 + 6);
      v78 = (System_Collections_Generic_IEnumerable_TSource__o *)v6;
      if ( v77 >= 1 )
        break;
LABEL_103:
      v92 = *p_allRankingRows;
      if ( *p_allRankingRows == nullptr )
        goto LABEL_127;
      if ( v122 >= LODWORD(v92->max_length) )
        goto LABEL_128;
      v93 = &v92->obj.klass + v122;
      v93[4] = (Il2CppClass *)v78;
      v94 = sub_CB6AC8(v93 + 4, v78);
      v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v96 = (unsigned int *)*p_rankingById;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v94 = j_il2cpp_runtime_class_init(*(long double *)&v94);
        v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v97 = v95->static_fields;
      _9__1426_9 = (System_Func_TSource__TKey__o *)v97->__9__1426_9;
      if ( _9__1426_9 == nullptr )
      {
        if ( *(&v95->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v94);
          v97 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v99 = v97->__9;
        _9__1426_9 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<RankingRow, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1426_9,
          v99,
          `Method$Cordon.Domain.GameWorld.<>c.<RankingFor>b__1426_9()`,
          0);
        p__9__1426_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1426_9;
        *p__9__1426_9 = (System_Func_RankingRow__string__o *)_9__1426_9;
        v94 = sub_CB6AC8(p__9__1426_9, _9__1426_9);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v94 = j_il2cpp_runtime_class_init(*(long double *)&v94);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v101 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v94);
        v101 = System.StringComparer_TypeInfo;
      }
      v6 = (char *)System.Linq.Enumerable$$ToDictionary<object, object>_20056468(
                     v78,
                     _9__1426_9,
                     (System_Collections_Generic_IEqualityComparer_TKey__o *)v101->static_fields->s_ordinal,
                     (const MethodInfo_1320994 *)Method$System.Linq.Enumerable.ToDictionary<RankingRow, string>());
      if ( v96 == nullptr )
        goto LABEL_127;
      v102 = v6;
      if ( v6 != nullptr )
      {
        v6 = (char *)sub_CB6C58(v6, *(_QWORD *)(*(_QWORD *)v96 + 64LL));
        if ( v6 == nullptr )
        {
          v114 = sub_CB6DA4();
          sub_CB6C44(v114, 0);
        }
      }
      if ( v122 >= v96[6] )
        goto LABEL_128;
      v103 = &v96[2 * v122];
      *((_QWORD *)v103 + 4) = v102;
      sub_CB6AC8(v103 + 8, v102);
      v104 = *p_cachedRankings;
      v105 = (Cordon_Domain_RankingGroupView_o *)sub_CB6D70(Cordon.Domain.RankingGroupView_TypeInfo);
      Cordon.Domain.RankingGroupView$$.ctor(v105, nullptr);
      if ( v122 >= *((unsigned int *)v118 + 6) )
        goto LABEL_128;
      if ( v105 == nullptr )
        goto LABEL_127;
      v106 = *(System_String_o **)&v118[8 * v122 + 32];
      v105->fields.id = v106;
      sub_CB6AC8(&v105->fields, v106);
      v107 = System.Linq.Enumerable$$Take<object>(
               v78,
               30,
               (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<RankingRow>());
      v108 = System.Linq.Enumerable$$ToArray<object>(
               v107,
               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<RankingRow>());
      v105->fields.rows = (Cordon_Domain_RankingRow_array *)v108;
      sub_CB6AC8(&v105->fields.rows, v108);
      if ( v104 == nullptr )
        goto LABEL_127;
      v25 = v116;
      this = v117;
      if ( v122 >= LODWORD(v104->max_length) )
        goto LABEL_128;
      v109 = &v104->obj.klass + v122;
      v109[4] = (Il2CppClass *)v105;
      sub_CB6AC8(v109 + 4, v105);
      v54 = v122 + 1;
      if ( (__int64)(v122 + 1) >= *((int *)v118 + 6) )
        goto LABEL_126;
    }
    v79 = 0;
    v80 = 0;
    v81 = (Cordon_Domain_RankingRow_o **)(v6 + 32);
    v82 = v76 + 32;
    v83 = 0x8000000000000000LL;
    while ( v80 < v77 )
    {
      if ( v56 == 0 )
        goto LABEL_127;
      v84 = (_QWORD *)*v82;
      v85 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v56 + 24))(
              *(_QWORD *)(v56 + 64),
              *v82,
              *(_QWORD *)(v56 + 40));
      if ( v83 != v85 || v80 == 0 )
        v79 = v80 + 1;
      v87 = (Cordon_Domain_RankingRow_o *)sub_CB6D70(Cordon.Domain.RankingRow_TypeInfo);
      Cordon.Domain.RankingRow$$.ctor(v87, nullptr);
      if ( v84 == nullptr )
        goto LABEL_127;
      if ( v87 == nullptr )
        goto LABEL_127;
      v88 = (System_String_o *)v84[2];
      v87->fields.id = v88;
      sub_CB6AC8(&v87->fields, v88);
      v89 = (System_String_o *)v84[3];
      v87->fields.name = v89;
      sub_CB6AC8(&v87->fields.name, v89);
      v90 = (System_String_o *)v84[4];
      v87->fields.faction = v90;
      sub_CB6AC8(&v87->fields.faction, v90);
      v87->fields.value = v85;
      v87->fields.place = v79;
      if ( v78 == nullptr )
        goto LABEL_127;
      v91 = v80;
      if ( v80 >= LODWORD(v78[1].klass) )
        break;
      *v81 = v87;
      sub_CB6AC8(v81, v87);
      v77 = *((_DWORD *)v76 + 6);
      ++v80;
      ++v82;
      ++v81;
      v83 = v85;
      if ( (int)(v91 + 1) >= v77 )
        goto LABEL_103;
    }
LABEL_128:
    sub_CB6D88(v6);
  }
LABEL_126:
  v110 = (System_Collections_Generic_IEnumerable_TSource__o *)*p_cachedRankings;
  v111 = (System_Func_TSource__int__TResult__o *)sub_CB6D70(System.Func<RankingGroupView, int, RankingGroupView>_TypeInfo);
  System.Func<object, int, object>$$.ctor(
    v111,
    v115,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1426_0.<RankingFor>b__0()`,
    0);
  v112 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>_20019484(
                                                                v110,
                                                                v111,
                                                                (const MethodInfo_131791C *)Method$System.Linq.Enumerable.Select<RankingGroupView, RankingGroupView>());
  return (Cordon_Domain_RankingGroupView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                   v112,
                                                   (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<RankingGroupView>());
}

