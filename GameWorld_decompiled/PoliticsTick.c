// Function: PoliticsTick
// Signature: private void PoliticsTick(float dt) { }
// Resolved:  0x01029794 (via va)
// Source:    RVA 0x1029794, Offset 0x1025794, VA 0x1029794

void Cordon.Domain.GameWorld$$PoliticsTick(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  Cordon_Domain_Treaty_o *current; // x20
  System_String_o **v8; // x21
  _BOOL8 v9; // x0
  Cordon_Domain_WorldState_o *v10; // x8
  __int64 v11; // x1
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x3
  Cordon_Domain_WorldState_o *v14; // x8
  __int64 v15; // x1
  const MethodInfo *v16; // x3
  __int64 v17; // x1
  const MethodInfo *v18; // x4
  const MethodInfo *v19; // x3
  System_String_o *v20; // x0
  const MethodInfo *v21; // x2
  Cordon_Domain_WorldState_o *v22; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1404_0_o *v23; // x23
  __int64 v24; // x0
  Il2CppObject *v25; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1404_0_Fields *p_fields; // x20
  __int64 v27; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Territories; // x0
  Il2CppObject *v30; // x0
  Cordon_Domain_TerritoryDef_o **p_d; // x21
  __int64 v32; // x0
  Cordon_Domain_Territory_o *t; // x0
  __int64 v34; // x1
  __int64 v35; // x0
  Cordon_Domain_WorldState_o *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v38; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v40; // x22
  long double v41; // q0
  Cordon_Domain_GameWorld___c_c *v42; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1404_2; // x24
  Cordon_Domain_GameWorld___c_o *v45; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x24
  __n128 v48; // q0
  Cordon_Domain_GameWorld___c_c *v49; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v50; // x8
  System_Func_TSource__TKey__o *_9__1404_3; // x25
  Cordon_Domain_GameWorld___c_o *v52; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v53; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v54; // x8
  System_Func_TSource__TElement__o *_9__1404_4; // x26
  Cordon_Domain_GameWorld___c_o *v56; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v57; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x26
  System_Func_TSource__bool__o *v59; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v60; // x24
  long double v61; // q0
  Cordon_Domain_GameWorld___c_c *v62; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v63; // x8
  System_Func_TSource__TResult__o *_9__1404_6; // x25
  Cordon_Domain_GameWorld___c_o *v65; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v66; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v67; // x0
  System_Collections_Generic_List_TSource__o *v68; // x0
  System_Collections_Generic_List_object__o *v69; // x24
  Cordon_Domain_Territory_o *v70; // x0
  long double v71; // q0
  _BOOL8 v72; // x0
  Cordon_Domain_Territory_o *v73; // x0
  __int64 v74; // x1
  const MethodInfo *v75; // x3
  System_String_o *v76; // x0
  int32_t size; // w8
  Cordon_Domain_GameWorld___c__DisplayClass1404_1_o *v78; // x27
  __int64 v79; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1404_0_o **p_CS___8__locals1; // x25
  Il2CppObject *v81; // x0
  System_String_o **p_attacker; // x24
  __int64 v83; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v84; // x23
  System_Func_TSource__bool__o *v85; // x28
  Cordon_Domain_Territory_o *v86; // x8
  Cordon_Domain_Territory_o *v87; // x8
  Cordon_Domain_WorldState_o *v88; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x23
  System_Func_TSource__bool__o *v90; // x28
  Cordon_Domain_Territory_o *v91; // x8
  _BOOL8 v92; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1404_0_o *v93; // x8
  Cordon_Domain_Territory_o *v94; // x0
  System_String_o *v95; // x1
  Cordon_Domain_Territory_o *v96; // x9
  Cordon_Domain_Territory_o *v97; // x22
  float v98; // s10
  __int64 v99; // x1
  _BOOL8 v100; // x0
  Cordon_Domain_Territory_o *v101; // x8
  float productionClock; // s0
  Cordon_Domain_WorldState_o *v103; // x9
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x22
  System_String_o *owner; // x23
  __int64 v106; // x0
  Cordon_Domain_WorldState_o *v107; // x9
  int32_t v108; // w24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v109; // x0
  __int64 v110; // x0
  long double v111; // q0
  int v112; // w25
  int32_t income; // w26
  int32_t level; // w27
  __int64 v115; // x0
  Cordon_Domain_Territory_o *v116; // x28
  float progress; // s10
  __int64 v118; // x0
  long double v119; // q0
  Cordon_Domain_GameWorld___c__DisplayClass1404_0_o *v120; // x8
  Cordon_Domain_TerritoryDef_o *d; // x9
  int v122; // w23
  int minimumAttackers; // w26
  System_Math_c *v124; // x0
  Cordon_Domain_TerritoryDef_o *v125; // x8
  System_String_o *v126; // x1
  __int64 v127; // x0
  Cordon_Domain_Territory_o *v128; // x0
  __int64 v129; // x1
  __int64 v130; // x0
  Cordon_Domain_Territory_o *v131; // x8
  System_Func_TSource__bool__o *_9__9; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v133; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v134; // x22
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  __int64 v136; // x9
  int32_t *p_offset; // x10
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x22
  __int64 v141; // x8
  __int64 v142; // x9
  int *v143; // x10
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x22
  __int64 v147; // x8
  __int64 v148; // x9
  int *v149; // x10
  __int64 v150; // x0
  Cordon_Domain_Player_o *v151; // x0
  const MethodInfo *v152; // x6
  Cordon_Domain_Territory_o *v153; // x8
  __int64 v154; // x23
  __int64 v155; // x8
  __int64 v156; // x9
  int *v157; // x10
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x22
  __int64 v161; // x1
  __int64 v162; // x0
  Cordon_Domain_TerritoryDef_o *v163; // x8
  System_String_o *name; // x1
  __int64 v165; // x0
  __int64 v166; // x1
  __int64 v167; // x0
  Cordon_Domain_Catalog_o *v168; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *v170; // x0
  void *monitor; // x1
  __int64 v172; // x0
  __int64 v173; // x1
  System_String_o *v174; // x0
  const MethodInfo *v175; // x2
  System_Collections_Generic_List_T__o *list; // x20
  Cordon_Domain_WorldState_o *v177; // x8
  System_Collections_Generic_List_object__o *treaties; // x20
  System_Predicate_T__o *v179; // x21
  System_Collections_Generic_List_Enumerator_T__o v180; // [xsp+18h] [xbp-D8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v181; // [xsp+30h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v182; // [xsp+50h] [xbp-A0h] BYREF
  __int64 v183; // [xsp+78h] [xbp-78h]

  v4 = this;
  if ( (byte_2077329 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, Player>, string, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Territory>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Treaty>.get_Current());
    sub_CB6B1C(&System.Func<IGrouping<string, Player>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, Player>, int>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<PoliticsTick>b__1404_0()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Treaty>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_0.<PoliticsTick>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_0.<PoliticsTick>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1404_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1404_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_13374);
    sub_CB6B1C(&StringLiteral_9514);
    sub_CB6B1C(&StringLiteral_10865);
    sub_CB6B1C(&StringLiteral_12828);
    sub_CB6B1C(&StringLiteral_6579);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_7792);
    sub_CB6B1C(&StringLiteral_7136);
    sub_CB6B1C(&StringLiteral_15227);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10863);
    sub_CB6B1C(&StringLiteral_9140);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12829);
    byte_2077329 = 1;
  }
  State = v4->fields.State;
  memset(&v182, 0, sizeof(v182));
  memset(&v181, 0, sizeof(v181));
  v183 = 0;
  if ( State == nullptr )
    goto LABEL_206;
  this = (Cordon_Domain_GameWorld_o *)State->fields.treaties;
  if ( this == nullptr )
    goto LABEL_206;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v180,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Treaty>.GetEnumerator());
  v182 = v180;
  v180.fields._list = nullptr;
  *(_QWORD *)&v180.fields._index = &v182;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v182,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Treaty>.MoveNext());
    if ( !v6 )
      break;
    current = (Cordon_Domain_Treaty_o *)v182.fields._current;
    if ( v182.fields._current == nullptr )
      sub_CB6D80(v6);
    v8 = (System_String_o **)&v182.fields._current[3];
    v9 = System.String$$op_Equality(
           (System_String_o *)v182.fields._current[3].klass,
           (System_String_o *)StringLiteral_9140,
           nullptr);
    if ( v9 )
    {
      v10 = v4->fields.State;
      if ( v10 == nullptr )
        sub_CB6D80(v9);
      if ( v10->fields.time >= current->fields.expiresAt )
      {
        v11 = StringLiteral_7792;
        *v8 = (System_String_o *)StringLiteral_7792;
        sub_CB6AC8(&current->fields.status, v11);
      }
    }
    v12 = System.String$$op_Equality(*v8, (System_String_o *)StringLiteral_9514, nullptr);
    if ( v12 )
    {
      v14 = v4->fields.State;
      if ( v14 == nullptr )
        sub_CB6D80(v12);
      if ( v14->fields.time >= current->fields.effectiveAt )
      {
        if ( Cordon.Domain.GameWorld$$CeasefireUntil(v4, current->fields.a, current->fields.b, v13) < 1 )
        {
          v17 = StringLiteral_6579;
          *v8 = (System_String_o *)StringLiteral_6579;
          sub_CB6AC8(&current->fields.status, v17);
          Cordon.Domain.GameWorld$$SetRelation(v4, current->fields.a, current->fields.b, current->fields.kind, v18);
          Cordon.Domain.GameWorld$$DiplomacyHistory(v4, current, (System_String_o *)StringLiteral_12828, v19);
          v20 = System.String$$Concat_26013800(
                  (System_String_o *)StringLiteral_12829,
                  current->fields.a,
                  (System_String_o *)StringLiteral_618,
                  current->fields.b,
                  nullptr);
          Cordon.Domain.GameWorld$$Broadcast(v4, v20, v21);
        }
        else
        {
          v15 = StringLiteral_7129;
          *v8 = (System_String_o *)StringLiteral_7129;
          sub_CB6AC8(&current->fields.status, v15);
          Cordon.Domain.GameWorld$$DiplomacyHistory(v4, current, (System_String_o *)StringLiteral_13374, v16);
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v182,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Treaty>.Dispose());
  v22 = v4->fields.State;
  if ( v22 == nullptr )
    goto LABEL_206;
  this = (Cordon_Domain_GameWorld_o *)v22->fields.territories;
  if ( this == nullptr )
    goto LABEL_206;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v180,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Territory>.GetEnumerator());
  v181 = v180;
  v180.fields._list = nullptr;
  *(_QWORD *)&v180.fields._index = &v181;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v181,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Territory>.MoveNext()) )
  {
    v23 = (Cordon_Domain_GameWorld___c__DisplayClass1404_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1404_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1404_0$$.ctor`(v23, nullptr);
    if ( v23 == nullptr )
      sub_CB6D80(v24);
    v23->fields.__4__this = v4;
    sub_CB6AC8(&v23->fields.__4__this, v4);
    v25 = v181.fields._current;
    v23->fields.t = (Cordon_Domain_Territory_o *)v181.fields._current;
    p_fields = &v23->fields;
    sub_CB6AC8(&v23->fields, v25);
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v27);
    if ( p_fields->t == nullptr )
      sub_CB6D80(v27);
    Territories = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Territories;
    if ( Territories == nullptr )
      sub_CB6D80(0);
    v30 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            Territories,
            (Il2CppObject *)p_fields->t->fields.id,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    v23->fields.d = (Cordon_Domain_TerritoryDef_o *)v30;
    p_d = &v23->fields.d;
    sub_CB6AC8(&v23->fields.d, v30);
    if ( v23->fields.d == nullptr )
      sub_CB6D80(v32);
    if ( v23->fields.d->fields.safe )
    {
      t = p_fields->t;
      if ( p_fields->t == nullptr )
        sub_CB6D80(0);
      v34 = StringLiteral_1;
      t->fields.attacker = (System_String_o *)StringLiteral_1;
      sub_CB6AC8(&t->fields.attacker, v34);
      if ( p_fields->t == nullptr )
        sub_CB6D80(v35);
      p_fields->t->fields.progress = 0.0;
    }
    else
    {
      v36 = v4->fields.State;
      if ( v36 == nullptr )
        sub_CB6D80(v32);
      players = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.players;
      v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v38,
        v23,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_0.<PoliticsTick>b__1()`,
        0);
      v39 = System.Linq.Enumerable$$Where<object>(
              players,
              v38,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
      v40 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToList<object>(
                                                                   v39,
                                                                   (const MethodInfo_1322704 *)Method$System.Linq.Enumerable.ToList<Player>());
      v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v41 = j_il2cpp_runtime_class_init(v41);
        v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v42->static_fields;
      _9__1404_2 = (System_Func_TSource__TKey__o *)static_fields->__9__1404_2;
      if ( _9__1404_2 == nullptr )
      {
        if ( *(&v42->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v41);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v45 = static_fields->__9;
        _9__1404_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1404_2,
          v45,
          `Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_2()`,
          0);
        v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v46->__9__1404_2 = (System_Func_Player__string__o *)_9__1404_2;
        sub_CB6AC8(&v46->__9__1404_2, _9__1404_2);
      }
      v47 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$GroupBy<object, object>(
                                                                   v40,
                                                                   _9__1404_2,
                                                                   (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<Player, string>());
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v48 = j_il2cpp_runtime_class_init(*(long double *)&v48);
        v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v50 = v49->static_fields;
      _9__1404_3 = (System_Func_TSource__TKey__o *)v50->__9__1404_3;
      if ( _9__1404_3 == nullptr )
      {
        if ( *(&v49->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v48);
          v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v52 = v50->__9;
        _9__1404_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IGrouping<string, Player>, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1404_3,
          v52,
          `Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_3()`,
          0);
        v53 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v53->__9__1404_3 = (System_Func_IGrouping_string__Player___string__o *)_9__1404_3;
        v48 = sub_CB6AC8(&v53->__9__1404_3, _9__1404_3);
        v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      if ( *(&v49->_2.cctor_finished + 1) == 0 )
      {
        v48 = j_il2cpp_runtime_class_init(*(long double *)&v48);
        v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v54 = v49->static_fields;
      _9__1404_4 = (System_Func_TSource__TElement__o *)v54->__9__1404_4;
      if ( _9__1404_4 == nullptr )
      {
        if ( *(&v49->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v48);
          v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v56 = v54->__9;
        _9__1404_4 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<IGrouping<string, Player>, int>_TypeInfo);
        System.Func<object, int>$$.ctor(
          _9__1404_4,
          v56,
          `Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_4()`,
          0);
        v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v57->__9__1404_4 = (System_Func_IGrouping_string__Player___int__o *)_9__1404_4;
        sub_CB6AC8(&v57->__9__1404_4, _9__1404_4);
      }
      v58 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToDictionary<object, object, int>(
                                                                   v47,
                                                                   _9__1404_3,
                                                                   _9__1404_4,
                                                                   (const MethodInfo_1320B04 *)Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, Player>, string, int>());
      v59 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
      System.Func<KeyValuePair<object, int>, bool>$$.ctor(
        v59,
        v23,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_0.<PoliticsTick>b__5()`,
        0);
      v60 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
              v58,
              v59,
              (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
      v62 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v61 = j_il2cpp_runtime_class_init(v61);
        v62 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v63 = v62->static_fields;
      _9__1404_6 = (System_Func_TSource__TResult__o *)v63->__9__1404_6;
      if ( _9__1404_6 == nullptr )
      {
        if ( *(&v62->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v61);
          v63 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v65 = v63->__9;
        _9__1404_6 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, string>_TypeInfo);
        System.Func<KeyValuePair<object, int>, object>$$.ctor(
          _9__1404_6,
          v65,
          `Method$Cordon.Domain.GameWorld.<>c.<PoliticsTick>b__1404_6()`,
          0);
        v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v66->__9__1404_6 = (System_Func_KeyValuePair_string__int___string__o *)_9__1404_6;
        sub_CB6AC8(&v66->__9__1404_6, _9__1404_6);
      }
      v67 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, int>, object>(
                                                                   v60,
                                                                   _9__1404_6,
                                                                   (const MethodInfo_1313D70 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, string>());
      v68 = System.Linq.Enumerable$$ToList<object>(
              v67,
              (const MethodInfo_1322704 *)Method$System.Linq.Enumerable.ToList<string>());
      if ( p_fields->t == nullptr )
        sub_CB6D80(v68);
      v69 = (System_Collections_Generic_List_object__o *)v68;
      v70 = (Cordon_Domain_Territory_o *)System.String$$op_Inequality(
                                           p_fields->t->fields.attacker,
                                           (System_String_o *)StringLiteral_1,
                                           nullptr);
      if ( ((unsigned __int8)v70 & 1) != 0 )
      {
        if ( p_fields->t == nullptr )
          sub_CB6D80(v70);
        v72 = System.String$$op_Equality(p_fields->t->fields.attacker, p_fields->t->fields.owner, nullptr);
        if ( v72 )
          goto LABEL_60;
        if ( p_fields->t == nullptr )
          sub_CB6D80(v72);
        v70 = (Cordon_Domain_Territory_o *)System.String$$op_Inequality(
                                             p_fields->t->fields.owner,
                                             (System_String_o *)StringLiteral_1,
                                             nullptr);
        if ( ((unsigned __int8)v70 & 1) != 0 )
        {
          if ( p_fields->t == nullptr )
            sub_CB6D80(v70);
          v76 = Cordon.Domain.GameWorld$$Relation(v4, p_fields->t->fields.attacker, p_fields->t->fields.owner, v75);
          v70 = (Cordon_Domain_Territory_o *)System.String$$op_Inequality(
                                               v76,
                                               (System_String_o *)StringLiteral_10412,
                                               nullptr);
          if ( ((unsigned __int8)v70 & 1) != 0 )
          {
LABEL_60:
            v73 = p_fields->t;
            if ( p_fields->t == nullptr )
              sub_CB6D80(0);
            v74 = StringLiteral_1;
            v73->fields.attacker = (System_String_o *)StringLiteral_1;
            *(__n128 *)&v71 = sub_CB6AC8(&v73->fields.attacker, v74);
            if ( p_fields->t == nullptr )
              sub_CB6D80(v70);
            p_fields->t->fields.progress = 0.0;
          }
        }
      }
      if ( v69 == nullptr )
        sub_CB6D80(v70);
      size = v69->fields._size;
      if ( size != 0 )
      {
        if ( size == 1 )
        {
          v78 = (Cordon_Domain_GameWorld___c__DisplayClass1404_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1404_1_TypeInfo`);
          `Cordon.Domain.GameWorld.<>c__DisplayClass1404_1$$.ctor`(v78, nullptr);
          if ( v78 == nullptr )
            sub_CB6D80(v79);
          v78->fields.CS___8__locals1 = v23;
          p_CS___8__locals1 = &v78->fields.CS___8__locals1;
          sub_CB6AC8(&v78->fields.CS___8__locals1, v23);
          v81 = System.Collections.Generic.List<object>$$get_Item(
                  v69,
                  0,
                  (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<string>.get_Item());
          v78->fields.attacker = (System_String_o *)v81;
          p_attacker = &v78->fields.attacker;
          sub_CB6AC8(&v78->fields, v81);
          if ( v58 == nullptr )
            sub_CB6D80(v83);
          v84 = System.Collections.Generic.Dictionary<object, int>$$get_Keys(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)v58,
                  (const MethodInfo_1375010 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
          v85 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v85,
            v78,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__7()`,
            0);
          v70 = (Cordon_Domain_Territory_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                               (System_Collections_Generic_IEnumerable_TSource__o *)v84,
                                               v85,
                                               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
          if ( ((unsigned __int8)v70 & 1) == 0 )
          {
            if ( *p_CS___8__locals1 == nullptr )
              sub_CB6D80(v70);
            v86 = (*p_CS___8__locals1)->fields.t;
            if ( v86 == nullptr )
              sub_CB6D80(v70);
            v70 = (Cordon_Domain_Territory_o *)System.String$$op_Inequality(
                                                 v86->fields.owner,
                                                 (System_String_o *)StringLiteral_1,
                                                 nullptr);
            if ( ((unsigned __int8)v70 & 1) == 0 )
              goto LABEL_120;
            if ( *p_CS___8__locals1 == nullptr )
              sub_CB6D80(v70);
            v87 = (*p_CS___8__locals1)->fields.t;
            if ( v87 == nullptr )
              sub_CB6D80(v70);
            v70 = (Cordon_Domain_Territory_o *)System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                                                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)v58,
                                                 (Il2CppObject *)v87->fields.owner,
                                                 (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
            if ( ((unsigned __int8)v70 & 1) == 0 )
            {
LABEL_120:
              v88 = v4->fields.State;
              if ( v88 == nullptr )
                sub_CB6D80(v70);
              npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v88->fields.npcs;
              v90 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v90,
                v78,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__8()`,
                0);
              v70 = (Cordon_Domain_Territory_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                   npcs,
                                                   v90,
                                                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
              if ( ((unsigned __int8)v70 & 1) == 0 )
              {
                if ( *p_CS___8__locals1 == nullptr )
                  sub_CB6D80(v70);
                v91 = (*p_CS___8__locals1)->fields.t;
                if ( v91 == nullptr )
                  sub_CB6D80(v70);
                v92 = System.String$$op_Inequality(v91->fields.attacker, *p_attacker, nullptr);
                v93 = *p_CS___8__locals1;
                if ( v92 )
                {
                  if ( v93 == nullptr )
                    sub_CB6D80(v92);
                  v94 = v93->fields.t;
                  if ( v94 == nullptr )
                    sub_CB6D80(0);
                  v95 = *p_attacker;
                  v94->fields.attacker = *p_attacker;
                  sub_CB6AC8(&v94->fields.attacker, v95);
                  v93 = *p_CS___8__locals1;
                  if ( *p_CS___8__locals1 == nullptr )
                    sub_CB6D80(v92);
                  v96 = v93->fields.t;
                  if ( v96 == nullptr )
                    sub_CB6D80(v92);
                  v96->fields.progress = 0.0;
                }
                else if ( v93 == nullptr )
                {
                  sub_CB6D80(v92);
                }
                v116 = v93->fields.t;
                if ( v116 == nullptr )
                  sub_CB6D80(v92);
                progress = v116->fields.progress;
                v118 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                         (System_Collections_Generic_Dictionary_TKey__TValue__o *)v58,
                         (Il2CppObject *)*p_attacker,
                         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                v120 = *p_CS___8__locals1;
                if ( *p_CS___8__locals1 == nullptr )
                  sub_CB6D80(v118);
                d = v120->fields.d;
                if ( d == nullptr )
                  sub_CB6D80(v118);
                v122 = v118;
                minimumAttackers = d->fields.minimumAttackers;
                v124 = System.Math_TypeInfo;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v119);
                  v120 = *p_CS___8__locals1;
                }
                v116->fields.progress = progress + (float)(sqrtf((float)v122 / (float)minimumAttackers) * dt);
                if ( v120 == nullptr )
                  sub_CB6D80(v124);
                v70 = v120->fields.t;
                if ( v70 == nullptr )
                  sub_CB6D80(0);
                v125 = v120->fields.d;
                if ( v125 == nullptr )
                  sub_CB6D80(v70);
                if ( v70->fields.progress >= v125->fields.captureSeconds )
                {
                  v126 = *p_attacker;
                  v70->fields.owner = *p_attacker;
                  sub_CB6AC8(&v70->fields.owner, v126);
                  if ( *p_CS___8__locals1 == nullptr )
                    sub_CB6D80(v127);
                  v128 = (*p_CS___8__locals1)->fields.t;
                  if ( v128 == nullptr )
                    sub_CB6D80(0);
                  v129 = StringLiteral_1;
                  v128->fields.attacker = (System_String_o *)StringLiteral_1;
                  sub_CB6AC8(&v128->fields.attacker, v129);
                  if ( *p_CS___8__locals1 == nullptr )
                    sub_CB6D80(v130);
                  v131 = (*p_CS___8__locals1)->fields.t;
                  if ( v131 == nullptr )
                    sub_CB6D80(v130);
                  v131->fields.progress = 0.0;
                  v131->fields.level = 1;
                  _9__9 = (System_Func_TSource__bool__o *)v78->fields.__9__9;
                  if ( _9__9 == nullptr )
                  {
                    _9__9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__9,
                      v78,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1404_1.<PoliticsTick>b__9()`,
                      0);
                    v78->fields.__9__9 = (System_Func_Player__bool__o *)_9__9;
                    sub_CB6AC8(&v78->fields.__9__9, _9__9);
                  }
                  v133 = System.Linq.Enumerable$$Where<object>(
                           v40,
                           _9__9,
                           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
                  v134 = v133;
                  if ( v133 == nullptr )
                    sub_CB6D80(0);
                  klass = v133->klass;
                  v136 = *(unsigned __int16 *)&v133->klass->_2.rank;
                  if ( v133->klass->_2.rank != 0u || v133->klass->_2.minimumAlignment != 0u )
                  {
                    p_offset = &klass->_1.interfaceOffsets->offset;
                    while ( *((System_Collections_Generic_IEnumerable_Player__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
                    {
                      --v136;
                      p_offset += 4;
                      if ( v136 == 0 )
                        goto LABEL_132;
                    }
                    v138 = (__int64)&klass->vtable[*p_offset];
                  }
                  else
                  {
LABEL_132:
                    v138 = sub_CEE33C(v133, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
                  }
                  v139 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v138)(
                           v134,
                           *(_QWORD *)(v138 + 8));
                  v140 = v139;
                  v183 = v139;
                  if ( v139 == 0 )
LABEL_152:
                    sub_CB6D80(v139);
                  while ( 1 )
                  {
                    v141 = *(_QWORD *)v140;
                    v142 = *(unsigned __int16 *)(*(_QWORD *)v140 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v140 + 302LL) != 0 )
                    {
                      v143 = (int *)(*(_QWORD *)(v141 + 176) + 8LL);
                      while ( *((System_Collections_IEnumerator_c **)v143 - 1) != System.Collections.IEnumerator_TypeInfo )
                      {
                        --v142;
                        v143 += 4;
                        if ( v142 == 0 )
                          goto LABEL_139;
                      }
                      v144 = v141 + 16LL * *v143 + 312;
                    }
                    else
                    {
LABEL_139:
                      v144 = sub_CEE33C(v140, System.Collections.IEnumerator_TypeInfo, 0);
                    }
                    v145 = (*(__int64 (__fastcall **)(__int64, _QWORD))v144)(v140, *(_QWORD *)(v144 + 8));
                    if ( (v145 & 1) == 0 )
                      break;
                    v146 = v183;
                    if ( v183 == 0 )
                      sub_CB6D80(v145);
                    v147 = *(_QWORD *)v183;
                    v148 = *(unsigned __int16 *)(*(_QWORD *)v183 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v183 + 302LL) != 0 )
                    {
                      v149 = (int *)(*(_QWORD *)(v147 + 176) + 8LL);
                      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v149 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                      {
                        --v148;
                        v149 += 4;
                        if ( v148 == 0 )
                          goto LABEL_147;
                      }
                      v150 = v147 + 16LL * *v149 + 312;
                    }
                    else
                    {
LABEL_147:
                      v150 = sub_CEE33C(v183, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
                    }
                    v151 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v150)(
                                                       v146,
                                                       *(_QWORD *)(v150 + 8));
                    if ( *p_CS___8__locals1 == nullptr )
                      sub_CB6D80(v151);
                    v153 = (*p_CS___8__locals1)->fields.t;
                    if ( v153 == nullptr )
                      sub_CB6D80(v151);
                    Cordon.Domain.GameWorld$$Credit(
                      v4,
                      v151,
                      (System_String_o *)StringLiteral_7136,
                      v153->fields.id,
                      1,
                      nullptr,
                      v152);
                    v140 = v183;
                    if ( v183 == 0 )
                      goto LABEL_152;
                  }
                  v154 = v183;
                  if ( v183 != 0 )
                  {
                    v155 = *(_QWORD *)v183;
                    v156 = *(unsigned __int16 *)(*(_QWORD *)v183 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v183 + 302LL) != 0 )
                    {
                      v157 = (int *)(*(_QWORD *)(v155 + 176) + 8LL);
                      while ( *((System_IDisposable_c **)v157 - 1) != System.IDisposable_TypeInfo )
                      {
                        --v156;
                        v157 += 4;
                        if ( v156 == 0 )
                          goto LABEL_158;
                      }
                      v158 = v155 + 16LL * *v157 + 312;
                    }
                    else
                    {
LABEL_158:
                      v158 = sub_CEE33C(v183, System.IDisposable_TypeInfo, 0);
                    }
                    (*(void (__fastcall **)(__int64, _QWORD))v158)(v154, *(_QWORD *)(v158 + 8));
                  }
                  v159 = sub_CB6BC4(`string[]_TypeInfo`, 5);
                  v160 = v159;
                  if ( v159 == 0 )
                    sub_CB6D80(0);
                  if ( *(_DWORD *)(v159 + 24) == 0 )
                    sub_CB6D88(v159);
                  v161 = StringLiteral_15227;
                  *(_QWORD *)(v159 + 32) = StringLiteral_15227;
                  sub_CB6AC8(v159 + 32, v161);
                  if ( *p_CS___8__locals1 == nullptr )
                    sub_CB6D80(v162);
                  v163 = (*p_CS___8__locals1)->fields.d;
                  if ( v163 == nullptr )
                    sub_CB6D80(v162);
                  if ( (*(_DWORD *)(v160 + 24) & 0xFFFFFFFE) == 0 )
                    sub_CB6D88(v162);
                  name = v163->fields.name;
                  *(_QWORD *)(v160 + 40) = name;
                  sub_CB6AC8(v160 + 40, name);
                  if ( *(_DWORD *)(v160 + 24) <= 2u )
                    sub_CB6D88(v165);
                  v166 = StringLiteral_10865;
                  *(_QWORD *)(v160 + 48) = StringLiteral_10865;
                  sub_CB6AC8(v160 + 48, v166);
                  v168 = v4->fields.Catalog;
                  if ( v168 == nullptr )
                    sub_CB6D80(v167);
                  Factions = (System_Collections_Generic_Dictionary_object__object__o *)v168->fields.Factions;
                  if ( Factions == nullptr )
                    sub_CB6D80(0);
                  v170 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                           Factions,
                           (Il2CppObject *)*p_attacker,
                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                  if ( v170 == nullptr )
                    sub_CB6D80(0);
                  if ( (*(_DWORD *)(v160 + 24) & 0xFFFFFFFC) == 0 )
                    sub_CB6D88(v170);
                  monitor = v170[1].monitor;
                  *(_QWORD *)(v160 + 56) = monitor;
                  sub_CB6AC8(v160 + 56, monitor);
                  if ( *(_DWORD *)(v160 + 24) <= 4u )
                    sub_CB6D88(v172);
                  v173 = StringLiteral_10863;
                  *(_QWORD *)(v160 + 64) = StringLiteral_10863;
                  sub_CB6AC8(v160 + 64, v173);
                  v174 = System.String$$Concat_26014064((System_String_array *)v160, nullptr);
                  Cordon.Domain.GameWorld$$Broadcast(v4, v174, v175);
                }
              }
            }
          }
        }
      }
      else
      {
        v97 = p_fields->t;
        if ( p_fields->t == nullptr )
          sub_CB6D80(v70);
        v98 = v97->fields.progress;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v71);
        v97->fields.progress = System.Math$$Max_27420736(0.0, v98 - (float)(dt * 0.5), nullptr);
        v70 = p_fields->t;
        if ( p_fields->t == nullptr )
          sub_CB6D80(0);
        if ( v70->fields.progress <= 0.0 )
        {
          v99 = StringLiteral_1;
          v70->fields.attacker = (System_String_o *)StringLiteral_1;
          sub_CB6AC8(&v70->fields.attacker, v99);
        }
      }
      if ( p_fields->t == nullptr )
        sub_CB6D80(v70);
      v100 = System.String$$op_Inequality(p_fields->t->fields.owner, (System_String_o *)StringLiteral_1, nullptr);
      if ( v100 )
      {
        if ( p_fields->t == nullptr )
          sub_CB6D80(v100);
        p_fields->t->fields.productionClock = p_fields->t->fields.productionClock + dt;
        while ( 1 )
        {
          v101 = p_fields->t;
          if ( p_fields->t == nullptr )
            sub_CB6D80(v100);
          productionClock = v101->fields.productionClock;
          if ( productionClock < 60.0 )
            break;
          v101->fields.productionClock = productionClock + -60.0;
          v103 = v4->fields.State;
          if ( v103 == nullptr )
            sub_CB6D80(v100);
          treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v103->fields.treasuries;
          owner = v101->fields.owner;
          v106 = Cordon.Domain.FactionDevelopment$$TreasuryLimit(owner, nullptr);
          v107 = v4->fields.State;
          if ( v107 == nullptr )
            sub_CB6D80(v106);
          if ( p_fields->t == nullptr )
            sub_CB6D80(v106);
          v108 = v106;
          v109 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v107->fields.treasuries;
          if ( v109 == nullptr )
            sub_CB6D80(0);
          v110 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                   v109,
                   (Il2CppObject *)p_fields->t->fields.owner,
                   (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
          if ( *p_d == nullptr )
            sub_CB6D80(v110);
          if ( p_fields->t == nullptr )
            sub_CB6D80(v110);
          v112 = v110;
          income = (*p_d)->fields.income;
          level = p_fields->t->fields.level;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v111);
          v115 = System.Math$$Min_27420944(v108, v112 + level * income, nullptr);
          if ( treasuries == nullptr )
            sub_CB6D80(v115);
          System.Collections.Generic.Dictionary<object, int>$$set_Item(
            treasuries,
            (Il2CppObject *)owner,
            v115,
            (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        }
      }
    }
  }
  list = v180.fields._list;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    *(System_Collections_Generic_List_Enumerator_T__o **)&v180.fields._index,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Territory>.Dispose());
  if ( list != nullptr )
    sub_CB6D78(list);
  v177 = v4->fields.State;
  if ( v177 == nullptr || (treaties = (System_Collections_Generic_List_object__o *)v177->fields.treaties) == nullptr )
LABEL_206:
    sub_CB6D80(this);
  if ( treaties->fields._size > 200 )
  {
    v179 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Treaty>_TypeInfo);
    System.Predicate<object>$$.ctor(v179, v4, `Method$Cordon.Domain.GameWorld.<PoliticsTick>b__1404_0()`, 0);
    System.Collections.Generic.List<object>$$RemoveAll(
      treaties,
      v179,
      (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Treaty>.RemoveAll());
  }
}

