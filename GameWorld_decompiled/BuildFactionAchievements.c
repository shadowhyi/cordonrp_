// Function: BuildFactionAchievements
// Signature: private Dictionary<string, FactionAchievementView> BuildFactionAchievements() { }
// Resolved:  0x0108C388 (via va)
// Source:    RVA 0x108C388, Offset 0x1088388, VA 0x108C388

System_Collections_Generic_Dictionary_string__FactionAchievementView__o *Cordon.Domain.GameWorld$$BuildFactionAchievements(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  long double v3; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x26
  System_StringComparer_c *v6; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *s_ordinal; // x21
  System_Collections_Generic_Dictionary_object__object__o *v8; // x25
  Il2CppObject *key; // x21
  Il2CppObject *v10; // x27
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  System_Array_o *klass; // x0
  Il2CppObject *v17; // x0
  Il2CppObject *v18; // x23
  Il2CppClass *v19; // x24
  __int64 v20; // x0
  __int64 v21; // x25
  __int64 v22; // x1
  void *monitor; // x1
  __int64 v24; // x0
  __int64 v25; // x23
  unsigned int v26; // w8
  Cordon_Domain_WorldState_o *v27; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  _BOOL8 v29; // x0
  __int64 v30; // x8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v32; // x8
  __int64 v33; // x0
  Cordon_Domain_Player_o *current; // x21
  _BOOL8 v35; // x0
  const MethodInfo *v36; // x2
  _DWORD *v37; // x8
  unsigned int v38; // w9
  __int64 v39; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1108_0_o *v40; // x21
  System_Func_TSource__bool__o *v41; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x22
  System_Func_TSource__TKey__o *v43; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x22
  long double v45; // q0
  Cordon_Domain_GameWorld___c_c *v46; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1108_2; // x23
  Cordon_Domain_GameWorld___c_o *v49; // x24
  System_Func_IGrouping_long__KeyValuePair_string__FactionAchievementView____long__o **p__9__1108_2; // x0
  Cordon_Domain_GameWorld_c *v51; // x8
  Cordon_Domain_GameWorld_o *v52; // x22
  __int64 v53; // x9
  int32_t *p_offset; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x24
  int32_t v58; // w22
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x23
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v69; // x25
  int32_t v70; // w23
  long double v71; // q0
  __int64 v72; // x0
  System_Collections_Generic_IEnumerable_TSource__c *v73; // x8
  int v74; // w24
  __int64 v75; // x9
  int32_t *v76; // x10
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x25
  __int64 v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  __int64 v84; // x25
  __int64 v85; // x8
  __int64 v86; // x9
  int *v87; // x10
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x1
  __int64 v91; // x25
  __int64 v92; // x8
  __int64 category; // x9
  Cordon_Domain_WorldState_o *v94; // x8
  Il2CppObject *v95; // x26
  System_Collections_Generic_Dictionary_object__object__o *leaders; // x0
  const MethodInfo *v97; // x2
  System_String_o *Player; // x0
  __int64 v99; // x8
  int32_t v100; // w9
  int v101; // w10
  __int64 v102; // x25
  __int64 v103; // x8
  __int64 v104; // x9
  int *v105; // x10
  __int64 v106; // x0
  __int64 *v107; // x22
  __int64 v108; // x8
  __int64 v109; // x9
  int *v110; // x10
  __int64 v111; // x0
  int v112; // w8
  bool v113; // nf
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v115; // [xsp+28h] [xbp-108h] BYREF
  Il2CppObject *v116; // [xsp+50h] [xbp-E0h] BYREF
  __int64 v117; // [xsp+58h] [xbp-D8h]
  __int64 v118; // [xsp+60h] [xbp-D0h] BYREF
  Il2CppObject *v119; // [xsp+68h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v120; // [xsp+70h] [xbp-C0h] BYREF
  int32_t value; // [xsp+8Ch] [xbp-A4h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v122; // [xsp+90h] [xbp-A0h] BYREF
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+C8h] [xbp-68h]

  v2 = this;
  if ( (byte_2077239 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>..ctor());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, FactionAchievementView>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<KeyValuePair<string, FactionAchievementView>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<KeyValuePair<string, FactionAchievementView>, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<IGrouping<long, KeyValuePair<string, FactionAchievementView>>, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, FactionAchievementView>>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionAchievementRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionAchievementView_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<long, KeyValuePair<string, FactionAchievementView>>, long>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, FactionAchievementView>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, FactionAchievementView>, long>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<KeyValuePair<string, FactionAchievementView>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<KeyValuePair<string, FactionAchievementView>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&`long[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementView>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementView>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<BuildFactionAchievements>b__1108_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1108_0.<BuildFactionAchievements>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1108_0.<BuildFactionAchievements>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1108_0_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077239 = 1;
  }
  *(_OWORD *)&v3 = 0u;
  State = v2->fields.State;
  value = 0;
  memset(&v120, 0, sizeof(v120));
  memset(&v122, 0, sizeof(v122));
  v118 = 0;
  v119 = nullptr;
  v116 = nullptr;
  v117 = 0;
  if ( State == nullptr )
    goto LABEL_166;
  factionAchievements = State->fields.factionAchievements;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(COERCE_LONG_DOUBLE((unsigned __int128)0LL));
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v6 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v3);
    v6 = System.StringComparer_TypeInfo;
  }
  s_ordinal = (System_Collections_Generic_IEqualityComparer_TKey__o *)v6->static_fields->s_ordinal;
  v8 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, FactionAchievementView>_TypeInfo);
  System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
    v8,
    s_ordinal,
    (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>..ctor());
  if ( factionAchievements == nullptr )
    goto LABEL_166;
  this = (Cordon_Domain_GameWorld_o *)factionAchievements->fields.factions;
  if ( this == nullptr )
    goto LABEL_166;
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v115,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
  source = (System_Collections_Generic_IEnumerable_TSource__o *)v8;
  v122 = v115;
  v115.fields._dictionary = nullptr;
  *(_QWORD *)&v115.fields._version = &v122;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v122,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext()) )
  {
    key = v122.fields._current.fields.key;
    v10 = v122.fields._current.fields.value;
    v11 = sub_CB6D70(Cordon.Domain.FactionAchievementView_TypeInfo);
    Cordon.Domain.FactionAchievementView$$.ctor((Cordon_Domain_FactionAchievementView_o *)v11, nullptr);
    if ( v11 == 0 )
      sub_CB6D80(v12);
    *(_QWORD *)(v11 + 16) = factionAchievements->fields.periodStart + 604800;
    if ( v10 == nullptr )
      sub_CB6D80(v12);
    *(Il2CppObject *)(v11 + 24) = v10[2];
    v13 = sub_CB6BC4(`long[]_TypeInfo`, 5);
    *(_QWORD *)(v11 + 56) = v13;
    sub_CB6AC8(v11 + 56, v13);
    v14 = sub_CB6BC4(`int[]_TypeInfo`, 5);
    *(_QWORD *)(v11 + 64) = v14;
    sub_CB6AC8(v11 + 64, v14);
    v15 = sub_CB6BC4(`int[]_TypeInfo`, 5);
    *(_QWORD *)(v11 + 72) = v15;
    sub_CB6AC8(v11 + 72, v15);
    klass = (System_Array_o *)v10[3].klass;
    if ( klass == nullptr )
      sub_CB6D80(0);
    v17 = System.Array$$Clone(klass, nullptr);
    v18 = v17;
    if ( v17 != nullptr )
    {
      v19 = `int[]_TypeInfo`;
      v20 = sub_CB6C58(v17, `int[]_TypeInfo`);
      if ( v20 == 0
        || (v19 = `int[]_TypeInfo`, *(_QWORD *)(v11 + 80) = v20, v21 = v11 + 80, (v22 = sub_CB6C58(v18, v19)) == 0) )
      {
        v33 = sub_CB7100(v18, v19);
LABEL_154:
        sub_CB6D80(v33);
      }
    }
    else
    {
      v22 = 0;
      *(_QWORD *)(v11 + 80) = 0;
      v21 = v11 + 80;
    }
    sub_CB6AC8(v21, v22);
    monitor = v10[3].monitor;
    *(_QWORD *)(v11 + 48) = monitor;
    sub_CB6AC8(v11 + 48, monitor);
    v25 = *(_QWORD *)(v11 + 56);
    *(_DWORD *)(v11 + 88) = v10[4].klass;
    if ( v25 == 0 )
      sub_CB6D80(v24);
    v26 = *(_DWORD *)(v25 + 24);
    if ( v26 <= 1 )
      sub_CB6D88(v24);
    *(_QWORD *)(v25 + 40) = v10[1].klass;
    if ( v26 == 2 )
      sub_CB6D88(v24);
    *(_QWORD *)(v25 + 48) = v10[1].monitor;
    v27 = v2->fields.State;
    if ( v27 == nullptr )
      sub_CB6D80(v24);
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v27->fields.treasuries;
    v8 = (System_Collections_Generic_Dictionary_object__object__o *)source;
    if ( treasuries == nullptr )
      sub_CB6D80(0);
    v29 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
            treasuries,
            key,
            &value,
            (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    if ( *(_DWORD *)(v25 + 24) <= 4u )
      sub_CB6D88(v29);
    v30 = value;
    if ( !v29 )
      v30 = 0;
    *(_QWORD *)(v25 + 64) = v30;
    if ( v8 == nullptr )
      sub_CB6D80(v29);
    System.Collections.Generic.Dictionary<object, object>$$Add(
      v8,
      key,
      (Il2CppObject *)v11,
      (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.Add());
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v122,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
  merchantClock = v2->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_166;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  v32 = v2->fields.State;
  if ( v32 == nullptr )
    goto LABEL_166;
  this = (Cordon_Domain_GameWorld_o *)v32->fields.players;
  if ( this == nullptr )
    goto LABEL_166;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v115,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v120 = *(System_Collections_Generic_List_Enumerator_T__o *)&v115.fields._dictionary;
  v115.fields._dictionary = nullptr;
  *(_QWORD *)&v115.fields._version = &v120;
  while ( 1 )
  {
    v33 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v120,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( (v33 & 1) == 0 )
      break;
    current = (Cordon_Domain_Player_o *)v120.fields._current;
    if ( v120.fields._current == nullptr )
      goto LABEL_154;
    if ( v8 == nullptr )
      sub_CB6D80(v33);
    v35 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            v8,
            (Il2CppObject *)v120.fields._current[2].klass,
            &v119,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.TryGetValue());
    if ( v35 )
    {
      if ( v119 == nullptr )
        sub_CB6D80(v35);
      v37 = v119[3].monitor;
      if ( v37 == nullptr )
        sub_CB6D80(v35);
      v38 = v37[6];
      if ( v38 == 0 )
        sub_CB6D88(v35);
      ++*((_QWORD *)v37 + 4);
      if ( v38 <= 3 )
        sub_CB6D88(v35);
      *((_QWORD *)v37 + 7) += current->fields.artifactsFound;
      if ( v38 == 4 )
        sub_CB6D88(v35);
      *((_QWORD *)v37 + 8) += current->fields.money;
      if ( Cordon.Domain.GameWorld$$FactionActiveSeconds(v2, current, v36) >= 7200.0 )
      {
        if ( v119 == nullptr )
          sub_CB6D80(v39);
        ++LODWORD(v119[2].monitor);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v120,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v40 = (Cordon_Domain_GameWorld___c__DisplayClass1108_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1108_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1108_0$$.ctor`(v40, nullptr);
  if ( v40 == nullptr )
LABEL_166:
    sub_CB6D80(this);
  v40->fields.category = 0;
  do
  {
    v41 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, object>, bool>$$.ctor(
      v41,
      v40,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1108_0.<BuildFactionAchievements>b__0()`,
      0);
    v42 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
            source,
            v41,
            (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, FactionAchievementView>>());
    v43 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, long>_TypeInfo);
    System.Func<KeyValuePair<object, object>, long>$$.ctor(
      v43,
      v40,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1108_0.<BuildFactionAchievements>b__1()`,
      0);
    v44 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$GroupBy<KeyValuePair<object, object>, long>(
                                                                 v42,
                                                                 v43,
                                                                 (const MethodInfo_1310124 *)Method$System.Linq.Enumerable.GroupBy<KeyValuePair<string, FactionAchievementView>, long>());
    v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v45 = j_il2cpp_runtime_class_init(v45);
      v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v46->static_fields;
    _9__1108_2 = (System_Func_TSource__TKey__o *)static_fields->__9__1108_2;
    if ( _9__1108_2 == nullptr )
    {
      if ( *(&v46->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v45);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v49 = static_fields->__9;
      _9__1108_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IGrouping<long, KeyValuePair<string, FactionAchievementView>>, long>_TypeInfo);
      System.Func<object, long>$$.ctor(
        _9__1108_2,
        v49,
        `Method$Cordon.Domain.GameWorld.<>c.<BuildFactionAchievements>b__1108_2()`,
        0);
      p__9__1108_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1108_2;
      *p__9__1108_2 = (System_Func_IGrouping_long__KeyValuePair_string__FactionAchievementView____long__o *)_9__1108_2;
      sub_CB6AC8(p__9__1108_2, _9__1108_2);
    }
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$OrderByDescending<object, long>(
                                          v44,
                                          _9__1108_2,
                                          (const MethodInfo_131326C *)Method$System.Linq.Enumerable.OrderByDescending<IGrouping<long, KeyValuePair<string, FactionAchievementView>>, long>());
    if ( this == nullptr )
      goto LABEL_166;
    v51 = this->klass;
    v52 = this;
    v53 = *(unsigned __int16 *)&this->klass->_2.rank;
    if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &v51->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_IGrouping_long__KeyValuePair_string__FactionAchievementView____c **)p_offset
              - 1) != System.Collections.Generic.IEnumerable<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo )
      {
        --v53;
        p_offset += 4;
        if ( v53 == 0 )
          goto LABEL_61;
      }
      v55 = (__int64)&v51->vtable + 16 * *p_offset;
    }
    else
    {
LABEL_61:
      v55 = sub_CEE33C(
              this,
              System.Collections.Generic.IEnumerable<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo,
              0);
    }
    v56 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v55)(v52, *(_QWORD *)(v55 + 8));
    v118 = v56;
    v115.fields._dictionary = nullptr;
    *(_QWORD *)&v115.fields._version = &v118;
    if ( v56 == 0 )
      goto LABEL_150;
    v57 = v56;
    v58 = 1;
LABEL_65:
    v59 = *(_QWORD *)v57;
    v60 = *(unsigned __int16 *)(*(_QWORD *)v57 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v57 + 302LL) != 0 )
    {
      v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v61 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v60;
        v61 += 4;
        if ( v60 == 0 )
          goto LABEL_69;
      }
      v62 = v59 + 16LL * *v61 + 312;
    }
    else
    {
LABEL_69:
      v62 = sub_CEE33C(v57, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v57, *(_QWORD *)(v62 + 8));
    if ( (v63 & 1) != 0 )
    {
      v64 = v118;
      if ( v118 == 0 )
        sub_CB6D80(v63);
      v65 = *(_QWORD *)v118;
      v66 = *(unsigned __int16 *)(*(_QWORD *)v118 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v118 + 302LL) != 0 )
      {
        v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_IGrouping_long__KeyValuePair_string__FactionAchievementView____c **)v67
                - 1) != System.Collections.Generic.IEnumerator<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo )
        {
          --v66;
          v67 += 4;
          if ( v66 == 0 )
            goto LABEL_77;
        }
        v68 = v65 + 16LL * *v67 + 312;
      }
      else
      {
LABEL_77:
        v68 = sub_CEE33C(
                v118,
                System.Collections.Generic.IEnumerator<IGrouping<long, KeyValuePair<string, FactionAchievementView>>>_TypeInfo,
                0);
      }
      v69 = (System_Collections_Generic_IEnumerable_TSource__o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v68)(
                                                                   v64,
                                                                   *(_QWORD *)(v68 + 8));
      v70 = System.Linq.Enumerable$$Count<KeyValuePair<object, object>>(
              v69,
              (const MethodInfo_130A59C *)Method$System.Linq.Enumerable.Count<KeyValuePair<string, FactionAchievementView>>());
      if ( *(&Cordon.Domain.FactionAchievementRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v71);
      v72 = Cordon.Domain.FactionAchievementRules$$RewardGrade(v58, v70, nullptr);
      if ( v69 == nullptr )
        sub_CB6D80(v72);
      v73 = v69->klass;
      v74 = v72;
      v75 = *(unsigned __int16 *)&v69->klass->_2.rank;
      if ( v69->klass->_2.rank != 0u || v69->klass->_2.minimumAlignment != 0u )
      {
        v76 = &v73->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerable_KeyValuePair_string__FactionAchievementView___c **)v76 - 1) != System.Collections.Generic.IEnumerable<KeyValuePair<string, FactionAchievementView>>_TypeInfo )
        {
          --v75;
          v76 += 4;
          if ( v75 == 0 )
            goto LABEL_86;
        }
        v77 = (__int64)&v73->vtable[*v76];
      }
      else
      {
LABEL_86:
        v77 = sub_CEE33C(
                v69,
                System.Collections.Generic.IEnumerable<KeyValuePair<string, FactionAchievementView>>_TypeInfo,
                0);
      }
      v78 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v77)(
              v69,
              *(_QWORD *)(v77 + 8));
      v79 = v78;
      v117 = v78;
      if ( v78 == 0 )
LABEL_120:
        sub_CB6D80(v78);
      while ( 1 )
      {
        v80 = *(_QWORD *)v79;
        v81 = *(unsigned __int16 *)(*(_QWORD *)v79 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v79 + 302LL) != 0 )
        {
          v82 = (int *)(*(_QWORD *)(v80 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v82 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v81;
            v82 += 4;
            if ( v81 == 0 )
              goto LABEL_93;
          }
          v83 = v80 + 16LL * *v82 + 312;
        }
        else
        {
LABEL_93:
          v83 = sub_CEE33C(v79, System.Collections.IEnumerator_TypeInfo, 0);
        }
        v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))v83)(v79, *(_QWORD *)(v83 + 8));
        if ( (v56 & 1) == 0 )
        {
          v102 = v117;
          if ( v117 != 0 )
          {
            v103 = *(_QWORD *)v117;
            v104 = *(unsigned __int16 *)(*(_QWORD *)v117 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v117 + 302LL) != 0 )
            {
              v105 = (int *)(*(_QWORD *)(v103 + 176) + 8LL);
              while ( *((System_IDisposable_c **)v105 - 1) != System.IDisposable_TypeInfo )
              {
                --v104;
                v105 += 4;
                if ( v104 == 0 )
                  goto LABEL_126;
              }
              v106 = v103 + 16LL * *v105 + 312;
            }
            else
            {
LABEL_126:
              v106 = sub_CEE33C(v117, System.IDisposable_TypeInfo, 0);
            }
            v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))v106)(v102, *(_QWORD *)(v106 + 8));
          }
          v57 = v118;
          v58 += v70;
          if ( v118 == 0 )
LABEL_150:
            sub_CB6D80(v56);
          goto LABEL_65;
        }
        v84 = v117;
        if ( v117 == 0 )
          sub_CB6D80(v56);
        v85 = *(_QWORD *)v117;
        v86 = *(unsigned __int16 *)(*(_QWORD *)v117 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v117 + 302LL) != 0 )
        {
          v87 = (int *)(*(_QWORD *)(v85 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_KeyValuePair_string__FactionAchievementView___c **)v87 - 1) != System.Collections.Generic.IEnumerator<KeyValuePair<string, FactionAchievementView>>_TypeInfo )
          {
            --v86;
            v87 += 4;
            if ( v86 == 0 )
              goto LABEL_101;
          }
          v88 = v85 + 16LL * *v87 + 312;
        }
        else
        {
LABEL_101:
          v88 = sub_CEE33C(
                  v117,
                  System.Collections.Generic.IEnumerator<KeyValuePair<string, FactionAchievementView>>_TypeInfo,
                  0);
        }
        v89 = (*(__int64 (__fastcall **)(__int64, _QWORD))v88)(v84, *(_QWORD *)(v88 + 8));
        v91 = v90;
        if ( v90 == 0 )
          sub_CB6D80(v89);
        v92 = *(_QWORD *)(v90 + 64);
        if ( v92 == 0 )
          sub_CB6D80(v89);
        category = v40->fields.category;
        if ( (unsigned int)category >= *(_DWORD *)(v92 + 24) )
          sub_CB6D88(v89);
        *(_DWORD *)(v92 + 4 * category + 32) = v58;
        v94 = v2->fields.State;
        if ( v94 == nullptr )
          sub_CB6D80(v89);
        v95 = (Il2CppObject *)v89;
        leaders = (System_Collections_Generic_Dictionary_object__object__o *)v94->fields.leaders;
        if ( leaders == nullptr )
          sub_CB6D80(0);
        v78 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                leaders,
                v95,
                &v116,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
        if ( (v78 & 1) != 0 )
        {
          Player = (System_String_o *)Cordon.Domain.GameWorld$$FindPlayer(v2, (System_String_o *)v116, v97);
          if ( Player != nullptr )
            Player = (System_String_o *)Player[1].monitor;
          v78 = System.String$$op_Equality(Player, (System_String_o *)v95, nullptr);
          v99 = *(_QWORD *)(v91 + 72);
          v100 = v40->fields.category;
          if ( (v78 & 1) != 0 )
          {
            if ( *(int *)(v91 + 40) <= 1 )
              v101 = 0;
            else
              v101 = v74;
            goto LABEL_117;
          }
        }
        else
        {
          v99 = *(_QWORD *)(v91 + 72);
          v100 = v40->fields.category;
        }
        v101 = 0;
LABEL_117:
        if ( v99 == 0 )
          sub_CB6D80(v78);
        if ( (unsigned int)v100 >= *(_DWORD *)(v99 + 24) )
          sub_CB6D88(v78);
        *(_DWORD *)(v99 + 4LL * v100 + 32) = v101;
        v79 = v117;
        if ( v117 == 0 )
          goto LABEL_120;
      }
    }
    v107 = **(__int64 ***)&v115.fields._version;
    if ( **(_QWORD **)&v115.fields._version != 0 )
    {
      v108 = *v107;
      v109 = *(unsigned __int16 *)(*v107 + 302);
      if ( *(_WORD *)(*v107 + 302) != 0 )
      {
        v110 = (int *)(*(_QWORD *)(v108 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v110 - 1) != System.IDisposable_TypeInfo )
        {
          --v109;
          v110 += 4;
          if ( v109 == 0 )
            goto LABEL_144;
        }
        v111 = v108 + 16LL * *v110 + 312;
      }
      else
      {
LABEL_144:
        v111 = sub_CEE33C(**(_QWORD **)&v115.fields._version, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v111)(v107, *(_QWORD *)(v111 + 8));
    }
    if ( v115.fields._dictionary != nullptr )
      sub_CB6D78(v115.fields._dictionary);
    v112 = v40->fields.category + 1;
    v113 = v40->fields.category - 4 < 0;
    v40->fields.category = v112;
  }
  while ( v113 != __OFSUB__(v112, 5) );
  return (System_Collections_Generic_Dictionary_string__FactionAchievementView__o *)source;
}

