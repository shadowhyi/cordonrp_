// Function: ValidateFactionAchievements
// Signature: private void ValidateFactionAchievements() { }
// Resolved:  0x0100B28C (via va)
// Source:    RVA 0x100B28C, Offset 0x100728C, VA 0x100B28C

void Cordon.Domain.GameWorld$$ValidateFactionAchievements(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1115_0_o *v3; // x20
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1115_0_Fields *p_fields; // x21
  Cordon_Domain_FactionAchievementState_o *a; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *dailyKills; // x0
  long double v10; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x22
  Cordon_Domain_GameWorld___c_c *v12; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1115_0; // x23
  Cordon_Domain_GameWorld___c_o *v15; // x24
  System_Func_KeyValuePair_string__int___bool__o **p__9__1115_0; // x0
  System_Collections_Generic_List_string__o *dailyPvpPairs; // x22
  System_Func_TSource__bool__o *v18; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  System_Collections_Generic_List_string__o *v20; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v22; // x22
  System_Func_TSource__bool__o *v23; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x22
  System_Collections_Generic_Dictionary_string__FactionAchievementScore__o *v25; // x24
  System_Func_TSource__bool__o *v26; // x23
  Cordon_Domain_WorldState_o *v27; // x8
  _BOOL8 v28; // x0
  const MethodInfo *v29; // x2
  Il2CppObject *current; // x24
  __int64 klass; // x8
  System_String_o *monitor; // x1
  Il2CppClass *v33; // d0
  __int64 v34; // x0
  System_InvalidOperationException_o *v35; // x22
  System_String_o *v36; // x0
  __int64 v37; // x0
  const MethodInfo *v38; // x2
  Il2CppObject *value; // x24
  long double v40; // q0
  Il2CppClass *v41; // x9
  __int64 v42; // x8
  Il2CppClass *v43; // x21
  Cordon_Domain_GameWorld___c_c *v44; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v45; // x8
  System_Func_TSource__bool__o *_9__1115_1; // x22
  Cordon_Domain_GameWorld___c_o *v47; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v48; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v49; // x21
  System_Func_TSource__bool__o *_9__2; // x22
  long double v51; // q0
  Cordon_Domain_GameWorld___c_c *v52; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v53; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v54; // x8
  System_Func_TSource__TResult__o *_9__1115_3; // x22
  Cordon_Domain_GameWorld___c_o *v56; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v57; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x21
  long double v59; // q0
  Cordon_Domain_GameWorld___c_c *v60; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v62; // x8
  System_Func_TSource__TResult__o *_9__1115_4; // x23
  Cordon_Domain_GameWorld___c_o *v64; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v65; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v67; // x22
  long double v68; // q0
  Cordon_Domain_GameWorld___c_c *v69; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v70; // x8
  System_Func_TSource__TKey__o *_9__1115_5; // x23
  Cordon_Domain_GameWorld___c_o *v72; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v73; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v74; // x1
  __int64 v75; // x0
  System_InvalidOperationException_o *v76; // x19
  System_String_o *v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  System_InvalidOperationException_o *v80; // x19
  System_String_o *v81; // x0
  __int64 v82; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v83; // [xsp+8h] [xbp-E8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v84; // [xsp+30h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v85; // [xsp+60h] [xbp-90h] BYREF

  if ( (byte_2077240 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionAchievementHistory>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<long, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionAchievementHistory, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SequenceEqual<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.get_Current());
    sub_CB6B1C(&System.Func<long, long>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionAchievementHistory, long>_TypeInfo);
    sub_CB6B1C(&System.Func<int, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionAchievementHistory, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AchievementFaction());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.String.IsNullOrEmpty());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1115_0.<ValidateFactionAchievements>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1115_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077240 = 1;
  }
  memset(&v85, 0, sizeof(v85));
  memset(&v84, 0, sizeof(v84));
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass1115_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1115_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1115_0$$.ctor`(v3, nullptr);
  State = this->fields.State;
  if ( State == nullptr || v3 == nullptr )
    goto LABEL_99;
  factionAchievements = State->fields.factionAchievements;
  v3->fields.a = factionAchievements;
  p_fields = &v3->fields;
  sub_CB6AC8(&v3->fields, factionAchievements);
  a = v3->fields.a;
  if ( a == nullptr )
    goto LABEL_100;
  if ( a->fields.version != 2 )
    goto LABEL_100;
  if ( a->fields.periodStart > 0x3AFFEB06FFuLL )
    goto LABEL_100;
  if ( a->fields.killDay < 0 )
    goto LABEL_100;
  if ( a->fields.factions == nullptr )
    goto LABEL_100;
  dailyKills = (System_Collections_Generic_Dictionary_TKey__TValue__o *)a->fields.dailyKills;
  if ( dailyKills == nullptr )
    goto LABEL_100;
  if ( a->fields.dailyPvpPairs == nullptr )
    goto LABEL_100;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                                                          dailyKills,
                                                                          (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
  if ( (int)Factions > 256 )
    goto LABEL_100;
  if ( p_fields->a == nullptr )
    goto LABEL_99;
  v11 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->a->fields.dailyKills;
  v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
    v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v12->static_fields;
  _9__1115_0 = (System_Func_TSource__bool__o *)static_fields->__9__1115_0;
  if ( _9__1115_0 == nullptr )
  {
    if ( *(&v12->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v10);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v15 = static_fields->__9;
    _9__1115_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      _9__1115_0,
      v15,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_0()`,
      0);
    p__9__1115_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1115_0;
    *p__9__1115_0 = (System_Func_KeyValuePair_string__int___bool__o *)_9__1115_0;
    sub_CB6AC8(p__9__1115_0, _9__1115_0);
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                                                                          v11,
                                                                          _9__1115_0,
                                                                          (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
  if ( ((unsigned __int8)Factions & 1) != 0 )
    goto LABEL_100;
  if ( p_fields->a == nullptr )
    goto LABEL_99;
  dailyPvpPairs = p_fields->a->fields.dailyPvpPairs;
  if ( dailyPvpPairs == nullptr )
    goto LABEL_99;
  if ( dailyPvpPairs->fields._size > 4096 )
    goto LABEL_100;
  v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v18, 0, Method$System.String.IsNullOrEmpty(), 0);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                          (System_Collections_Generic_IEnumerable_TSource__o *)dailyPvpPairs,
                                                                          v18,
                                                                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
  if ( ((unsigned __int8)Factions & 1) != 0 )
    goto LABEL_100;
  if ( p_fields->a == nullptr )
    goto LABEL_99;
  v19 = System.Linq.Enumerable$$Distinct<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->a->fields.dailyPvpPairs,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Count<object>(
                                                                          v19,
                                                                          (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  if ( p_fields->a == nullptr )
    goto LABEL_99;
  v20 = p_fields->a->fields.dailyPvpPairs;
  if ( v20 == nullptr )
    goto LABEL_99;
  if ( (_DWORD)Factions != v20->fields._size )
    goto LABEL_100;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_99;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
  if ( Factions == nullptr )
    goto LABEL_99;
  v22 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
          Factions,
          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v23, this, Method$Cordon.Domain.GameWorld.AchievementFaction(), 0);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Where<object>(
                                                                          (System_Collections_Generic_IEnumerable_TSource__o *)v22,
                                                                          v23,
                                                                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( p_fields->a == nullptr )
    goto LABEL_99;
  v24 = (System_Collections_Generic_IEnumerable_TSource__o *)Factions;
  v25 = p_fields->a->fields.factions;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  if ( v25 == nullptr )
    goto LABEL_99;
  v26 = (System_Func_TSource__bool__o *)Factions;
  System.Func<object, bool>$$.ctor(Factions, v25, v25->klass->vtable._25_ContainsKey.method, 0);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$All<object>(
                                                                          v24,
                                                                          v26,
                                                                          (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<string>());
  if ( ((unsigned __int8)Factions & 1) == 0 )
  {
LABEL_100:
    v79 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v80 = (System_InvalidOperationException_o *)sub_CB6D70(v79);
    v81 = (System_String_o *)sub_CB6B30(&StringLiteral_3446);
    System.InvalidOperationException$$.ctor_27416484(v80, v81, nullptr);
    v82 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionAchievements());
    sub_CB6C44(v80, v82);
  }
  v27 = this->fields.State;
  if ( v27 == nullptr )
    goto LABEL_99;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)v27->fields.players;
  if ( Factions == nullptr )
    goto LABEL_99;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v83,
    (System_Collections_Generic_List_object__o *)Factions,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v85 = *(System_Collections_Generic_List_Enumerator_T__o *)&v83.fields._dictionary;
  v83.fields._dictionary = nullptr;
  *(_QWORD *)&v83.fields._version = &v85;
  while ( 1 )
  {
    v28 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v85,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v28 )
      break;
    current = v85.fields._current;
    if ( v85.fields._current == nullptr )
      sub_CB6D80(v28);
    klass = (__int64)v85.fields._current[40].klass;
    if ( klass < 0 )
      goto LABEL_51;
    if ( p_fields->a == nullptr )
      sub_CB6D80(v28);
    if ( klass > p_fields->a->fields.periodStart
      || (monitor = (System_String_o *)v85.fields._current[40].monitor) == nullptr
      || (((unsigned __int64)(v33 = v85.fields._current[41].klass) >> 52) & 0x7FF) == 0x7FF
      || *(double *)&v33 < 0.0
      || *(double *)&v33 > 7200.0 )
    {
LABEL_51:
      v34 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v35 = (System_InvalidOperationException_o *)sub_CB6D70(v34);
      v36 = (System_String_o *)sub_CB6B30(&StringLiteral_3448);
      System.InvalidOperationException$$.ctor_27416484(v35, v36, nullptr);
      v37 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionAchievements());
      sub_CB6C44(v35, v37);
    }
    if ( klass != 0 )
    {
      if ( !Cordon.Domain.GameWorld$$AchievementFaction(this, monitor, v29) )
        goto LABEL_51;
    }
    else if ( System.String$$op_Inequality(
                (System_String_o *)v85.fields._current[40].monitor,
                (System_String_o *)StringLiteral_1,
                nullptr)
           || *(double *)&current[41].klass != 0.0 )
    {
      goto LABEL_51;
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v85,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( p_fields->a == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)p_fields->a->fields.factions) == nullptr )
  {
LABEL_99:
    sub_CB6D80(Factions);
  }
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v83,
    Factions,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
  v84 = v83;
  v83.fields._dictionary = nullptr;
  *(_QWORD *)&v83.fields._version = &v84;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v84,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext()) )
  {
    value = v84.fields._current.fields.value;
    if ( ((value != nullptr)
        & Cordon.Domain.GameWorld$$AchievementFaction(this, (System_String_o *)v84.fields._current.fields.key, v38)) != 0 )
    {
      v41 = value[1].klass;
      if ( ((unsigned __int64)v41 & 0x8000000000000000LL) == 0 )
      {
        v42 = (__int64)value[1].monitor;
        if ( (v42 & 0x8000000000000000LL) == 0
          && (__int64)value[2].klass >= (__int64)v41
          && (__int64)value[2].monitor >= v42 )
        {
          v43 = value[3].klass;
          if ( v43 != nullptr && LODWORD(v43->_1.namespaze) == 5 )
          {
            v44 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
              v44 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v45 = v44->static_fields;
            _9__1115_1 = (System_Func_TSource__bool__o *)v45->__9__1115_1;
            if ( _9__1115_1 == nullptr )
            {
              if ( *(&v44->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v40);
                v45 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v47 = v45->__9;
              _9__1115_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int, bool>_TypeInfo);
              System.Func<int, bool>$$.ctor(
                _9__1115_1,
                v47,
                `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_1()`,
                0);
              v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v48->__9__1115_1 = (System_Func_int__bool__o *)_9__1115_1;
              sub_CB6AC8(&v48->__9__1115_1, _9__1115_1);
            }
            if ( !System.Linq.Enumerable$$Any<int>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v43,
                    _9__1115_1,
                    (const MethodInfo_13010C4 *)Method$System.Linq.Enumerable.Any<int>())
              && LODWORD(value[4].klass) <= 0x1F )
            {
              v49 = (System_Collections_Generic_IEnumerable_TSource__o *)value[3].monitor;
              if ( v49 != nullptr && SLODWORD(v49[1].klass) <= 12 )
              {
                _9__2 = (System_Func_TSource__bool__o *)v3->fields.__9__2;
                if ( _9__2 == nullptr )
                {
                  _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionAchievementHistory, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__2,
                    v3,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1115_0.<ValidateFactionAchievements>b__2()`,
                    0);
                  v3->fields.__9__2 = (System_Func_FactionAchievementHistory__bool__o *)_9__2;
                  sub_CB6AC8(&v3->fields.__9__2, _9__2);
                }
                if ( !System.Linq.Enumerable$$Any<object>_19928772(
                        v49,
                        _9__2,
                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionAchievementHistory>()) )
                {
                  v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v53 = (System_Collections_Generic_IEnumerable_TSource__o *)value[3].monitor;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v51 = j_il2cpp_runtime_class_init(v51);
                    v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v54 = v52->static_fields;
                  _9__1115_3 = (System_Func_TSource__TResult__o *)v54->__9__1115_3;
                  if ( _9__1115_3 == nullptr )
                  {
                    if ( *(&v52->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v51);
                      v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v56 = v54->__9;
                    _9__1115_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionAchievementHistory, long>_TypeInfo);
                    System.Func<object, long>$$.ctor(
                      _9__1115_3,
                      v56,
                      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_3()`,
                      0);
                    v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    v57->__9__1115_3 = (System_Func_FactionAchievementHistory__long__o *)_9__1115_3;
                    sub_CB6AC8(&v57->__9__1115_3, _9__1115_3);
                  }
                  v58 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                               v53,
                                                                               _9__1115_3,
                                                                               (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<FactionAchievementHistory, long>());
                  v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v61 = (System_Collections_Generic_IEnumerable_TSource__o *)value[3].monitor;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v59 = j_il2cpp_runtime_class_init(v59);
                    v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v62 = v60->static_fields;
                  _9__1115_4 = (System_Func_TSource__TResult__o *)v62->__9__1115_4;
                  if ( _9__1115_4 == nullptr )
                  {
                    if ( *(&v60->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v59);
                      v62 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v64 = v62->__9;
                    _9__1115_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionAchievementHistory, long>_TypeInfo);
                    System.Func<object, long>$$.ctor(
                      _9__1115_4,
                      v64,
                      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_4()`,
                      0);
                    v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    v65->__9__1115_4 = (System_Func_FactionAchievementHistory__long__o *)_9__1115_4;
                    sub_CB6AC8(&v65->__9__1115_4, _9__1115_4);
                  }
                  v66 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                               v61,
                                                                               _9__1115_4,
                                                                               (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<FactionAchievementHistory, long>());
                  v67 = System.Linq.Enumerable$$Distinct<long>(
                          v66,
                          (const MethodInfo_130CCB8 *)Method$System.Linq.Enumerable.Distinct<long>());
                  v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v68 = j_il2cpp_runtime_class_init(v68);
                    v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v70 = v69->static_fields;
                  _9__1115_5 = (System_Func_TSource__TKey__o *)v70->__9__1115_5;
                  if ( _9__1115_5 == nullptr )
                  {
                    if ( *(&v69->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v68);
                      v70 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v72 = v70->__9;
                    _9__1115_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<long, long>_TypeInfo);
                    System.Func<long, long>$$.ctor(
                      _9__1115_5,
                      v72,
                      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionAchievements>b__1115_5()`,
                      0);
                    v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    v73->__9__1115_5 = (System_Func_long__long__o *)_9__1115_5;
                    sub_CB6AC8(&v73->__9__1115_5, _9__1115_5);
                  }
                  v74 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<long, long>(
                                                                               v67,
                                                                               _9__1115_5,
                                                                               (const MethodInfo_1312824 *)Method$System.Linq.Enumerable.OrderBy<long, long>());
                  if ( System.Linq.Enumerable$$SequenceEqual<long>(
                         v58,
                         v74,
                         (const MethodInfo_13196D8 *)Method$System.Linq.Enumerable.SequenceEqual<long>()) )
                  {
                    continue;
                  }
                }
              }
            }
          }
        }
      }
    }
    v75 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v76 = (System_InvalidOperationException_o *)sub_CB6D70(v75);
    v77 = (System_String_o *)sub_CB6B30(&StringLiteral_3447);
    System.InvalidOperationException$$.ctor_27416484(v76, v77, nullptr);
    v78 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionAchievements());
    sub_CB6C44(v76, v78);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v84,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
}

