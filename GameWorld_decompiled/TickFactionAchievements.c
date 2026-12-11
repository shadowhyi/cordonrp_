// Function: TickFactionAchievements
// Signature: private void TickFactionAchievements() { }
// Resolved:  0x00FCB7FC (via va)
// Source:    RVA 0xFCB7FC, Offset 0xFC77FC, VA 0xFCB7FC

void Cordon.Domain.GameWorld$$TickFactionAchievements(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Il2CppClass *p_medals; // x27
  Cordon_Domain_GameWorld_o *v3; // x19
  _BOOL4 TesterMode_k__BackingField; // w8
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v6; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x25
  __int64 periodStart; // x8
  Cordon_Domain_GameWorld_o *v10; // x20
  __int64 v11; // x9
  System_Collections_Generic_Dictionary_string__FactionAchievementView__o *v12; // x20
  __int128 v13; // q0
  Il2CppObject *key; // x23
  Il2CppObject *value; // x29
  Il2CppObject *v16; // x0
  System_Array_o *monitor; // x0
  Il2CppObject *v18; // x0
  Il2CppObject *v19; // x21
  Il2CppClass *v20; // x22
  Il2CppClass *v21; // x1
  System_Array_o **v22; // x22
  __n128 v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x0
  System_Array_o *v25; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v26; // x8
  System_Func_TSource__bool__o *_9__1110_0; // x24
  Cordon_Domain_GameWorld___c_o *v28; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x24
  __int64 v31; // x25
  Cordon_Domain_FactionAchievementHistory_o *v32; // x26
  __int64 v33; // x0
  Il2CppObject *v34; // x0
  System_Array_o *v35; // x0
  Il2CppObject *v36; // x0
  __int64 v37; // x0
  System_Int64_array **p_scores; // x28
  __int64 v39; // x1
  Il2CppObject *v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x0
  System_Object_array *v46; // x0
  int32_t i; // w26
  Cordon_Domain_GameWorld___c__DisplayClass1110_0_o *v48; // x22
  System_Func_TSource__bool__o *v49; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x23
  System_Func_TSource__TKey__o *v51; // x24
  System_Linq_IOrderedEnumerable_TSource__o *v52; // x23
  __n128 v53; // q0
  Cordon_Domain_GameWorld___c_c *v54; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1110_3; // x24
  Cordon_Domain_GameWorld___c_o *v57; // x25
  System_Func_KeyValuePair_string__FactionAchievementView___string__o **p__9__1110_3; // x0
  System_StringComparer_c *v59; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v60; // x23
  System_Func_TSource__TResult__o *v61; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x0
  long double v63; // q0
  Cordon_Domain_FactionAchievementRules_c *v64; // x8
  System_String_array *v65; // x23
  System_String_array *CategoryNames; // x8
  __int64 v67; // x9
  System_String_o *v68; // x22
  System_String_o *v69; // x24
  System_String_o *v70; // x2
  Cordon_Domain_WorldState_o *v71; // x8
  System_Collections_Generic_List_object__o *chat; // x22
  System_String_o *v73; // x24
  __int64 v74; // x23
  const MethodInfo *v75; // x1
  __int64 v76; // x1
  __int64 v77; // x1
  Cordon_Domain_WorldState_o *v78; // x8
  double time; // d0
  System_Object_array *items; // x8
  _QWORD *v81; // x9
  __int64 size; // x10
  Il2CppClass **v83; // x0
  Cordon_Domain_WorldState_o *v84; // x8
  int combatFrames; // w8
  unsigned __int64 v86; // [xsp+8h] [xbp-C8h]
  Cordon_Domain_FactionAchievementState_o *v87; // [xsp+10h] [xbp-C0h]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v88; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v89; // [xsp+40h] [xbp-90h] BYREF

  v3 = this;
  if ( (byte_207723B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ChatMessage_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<FactionAchievementHistory>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<KeyValuePair<string, FactionAchievementView>, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, FactionAchievementView>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.TakeLast<FactionAchievementHistory>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<KeyValuePair<string, FactionAchievementView>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionAchievementHistory>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, FactionAchievementView>>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.get_Current());
    sub_CB6B1C(&`Cordon.Domain.FactionAchievementHistory[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.FactionAchievementHistory_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionAchievementRules_TypeInfo);
    sub_CB6B1C(&System.Func<int, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, FactionAchievementView>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, FactionAchievementView>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, FactionAchievementView>, int>_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&`long[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionAchievementScore>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickFactionAchievements>b__1110_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickFactionAchievements>b__1110_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1110_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14623);
    sub_CB6B1C(&StringLiteral_288);
    sub_CB6B1C(&StringLiteral_143);
    sub_CB6B1C(&StringLiteral_13052);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8034);
    byte_207723B = 1;
  }
  TesterMode_k__BackingField = v3->fields._TesterMode_k__BackingField;
  memset(&v89, 0, sizeof(v89));
  if ( !TesterMode_k__BackingField )
  {
    merchantClock = v3->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_96;
    this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                          merchantClock->fields.method_code,
                                          merchantClock->fields.method);
    v3->fields.achievementUtc = (int64_t)this;
    if ( (__int64)this >= 1 )
    {
      State = v3->fields.State;
      if ( State == nullptr )
        goto LABEL_96;
      factionAchievements = State->fields.factionAchievements;
      if ( factionAchievements == nullptr )
        goto LABEL_96;
      periodStart = factionAchievements->fields.periodStart;
      v10 = this;
      if ( periodStart <= 0 )
      {
        factionAchievements->fields.periodStart = (int64_t)this;
        v3->fields.achievementCache = nullptr;
        sub_CB6AC8(&v3->fields.achievementCache, 0);
        v3->fields.factionAchievementTick = -100;
        periodStart = factionAchievements->fields.periodStart;
      }
      v11 = (__int64)v10 - periodStart;
      if ( (__int64)v10 >= periodStart && v11 > 604799 )
      {
        v86 = (unsigned __int64)v10 - periodStart;
        if ( (unsigned __int64)v11 > 0x1274FF )
          v12 = nullptr;
        else
          v12 = Cordon.Domain.GameWorld$$BuildFactionAchievements(v3, v6);
        this = (Cordon_Domain_GameWorld_o *)factionAchievements->fields.factions;
        if ( this == nullptr )
          goto LABEL_96;
        System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
          &v88,
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.GetEnumerator());
        v13 = *(_OWORD *)&v88.fields._dictionary;
        v87 = factionAchievements;
        *(_QWORD *)&v89.fields._getEnumeratorRetType = *(_QWORD *)&v88.fields._getEnumeratorRetType;
        v88.fields._dictionary = nullptr;
        *(_QWORD *)&v88.fields._version = &v89;
        *(_OWORD *)&v89.fields._dictionary = v13;
        v89.fields._current = v88.fields._current;
        while ( 1 )
        {
          if ( !System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                  &v89,
                  (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.MoveNext()) )
          {
            System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
              &v89,
              (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionAchievementScore>.Dispose());
            if ( v12 == nullptr )
              goto LABEL_94;
            for ( i = 0; i != 5; ++i )
            {
              v48 = (Cordon_Domain_GameWorld___c__DisplayClass1110_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1110_0_TypeInfo`);
              `Cordon.Domain.GameWorld.<>c__DisplayClass1110_0$$.ctor`(v48, nullptr);
              if ( v48 == nullptr )
                goto LABEL_96;
              v48->fields.__4__this = v3;
              sub_CB6AC8(&v48->fields.__4__this, v3);
              v48->fields.i = i;
              v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, bool>_TypeInfo);
              System.Func<KeyValuePair<object, object>, bool>$$.ctor(
                v49,
                v48,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__1()`,
                0);
              v50 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
                      (System_Collections_Generic_IEnumerable_TSource__o *)v12,
                      v49,
                      (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, FactionAchievementView>>());
              v51 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, int>_TypeInfo);
              System.Func<KeyValuePair<object, object>, int>$$.ctor(
                v51,
                v48,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__2()`,
                0);
              v52 = System.Linq.Enumerable$$OrderByDescending<KeyValuePair<object, object>, int>(
                      v50,
                      v51,
                      (const MethodInfo_1312FCC *)Method$System.Linq.Enumerable.OrderByDescending<KeyValuePair<string, FactionAchievementView>, int>());
              v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                v53 = j_il2cpp_runtime_class_init(*(long double *)&v53);
                v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              static_fields = v54->static_fields;
              _9__1110_3 = (System_Func_TSource__TKey__o *)static_fields->__9__1110_3;
              if ( _9__1110_3 == nullptr )
              {
                if ( *(&v54->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(*(long double *)&v53);
                  static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v57 = static_fields->__9;
                _9__1110_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, string>_TypeInfo);
                System.Func<KeyValuePair<object, object>, object>$$.ctor(
                  _9__1110_3,
                  v57,
                  `Method$Cordon.Domain.GameWorld.<>c.<TickFactionAchievements>b__1110_3()`,
                  0);
                p__9__1110_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1110_3;
                *p__9__1110_3 = (System_Func_KeyValuePair_string__FactionAchievementView___string__o *)_9__1110_3;
                v53 = sub_CB6AC8(p__9__1110_3, _9__1110_3);
                factionAchievements = v87;
              }
              if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
                v53 = j_il2cpp_runtime_class_init(*(long double *)&v53);
              if ( byte_207662D == 0 )
              {
                sub_CB6B1C(&System.StringComparer_TypeInfo);
                byte_207662D = 1;
              }
              v59 = System.StringComparer_TypeInfo;
              if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(*(long double *)&v53);
                v59 = System.StringComparer_TypeInfo;
              }
              v60 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<KeyValuePair<object, object>, object>(
                                                                           v52,
                                                                           _9__1110_3,
                                                                           (System_Collections_Generic_IComparer_TKey__o *)v59->static_fields->s_ordinal,
                                                                           (const MethodInfo_131FD50 *)Method$System.Linq.Enumerable.ThenBy<KeyValuePair<string, FactionAchievementView>, string>());
              v61 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, FactionAchievementView>, string>_TypeInfo);
              System.Func<KeyValuePair<object, object>, object>$$.ctor(
                v61,
                v48,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1110_0.<TickFactionAchievements>b__4()`,
                0);
              v62 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, object>, object>(
                                                                           v60,
                                                                           v61,
                                                                           (const MethodInfo_1314094 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, FactionAchievementView>, string>());
              this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                                    v62,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
              v64 = Cordon.Domain.FactionAchievementRules_TypeInfo;
              v65 = (System_String_array *)this;
              if ( *(&Cordon.Domain.FactionAchievementRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v63);
                v64 = Cordon.Domain.FactionAchievementRules_TypeInfo;
              }
              CategoryNames = v64->static_fields->CategoryNames;
              if ( CategoryNames == nullptr )
                goto LABEL_96;
              v67 = v48->fields.i;
              if ( (unsigned int)v67 >= LODWORD(CategoryNames->max_length) )
                sub_CB6D88(this);
              if ( v65 == nullptr )
                goto LABEL_96;
              v68 = CategoryNames->m_Items[v67];
              v69 = (System_String_o *)StringLiteral_288;
              v70 = v65->max_length != 0
                  ? System.String$$Join((System_String_o *)StringLiteral_143, v65, nullptr)
                  : (System_String_o *)StringLiteral_13052;
              this = (Cordon_Domain_GameWorld_o *)System.String$$Concat_26013608(v68, v69, v70, nullptr);
              v71 = v3->fields.State;
              if ( v71 == nullptr )
                goto LABEL_96;
              chat = (System_Collections_Generic_List_object__o *)v71->fields.chat;
              v73 = (System_String_o *)this;
              v74 = sub_CB6D70(Cordon.Domain.ChatMessage_TypeInfo);
              Cordon.Domain.ChatMessage$$.ctor((Cordon_Domain_ChatMessage_o *)v74, nullptr);
              this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v3, v75);
              if ( v74 == 0 )
                goto LABEL_96;
              *(_QWORD *)(v74 + 16) = this;
              sub_CB6AC8(v74 + 16, this);
              v76 = StringLiteral_14623;
              *(_QWORD *)(v74 + 32) = StringLiteral_14623;
              sub_CB6AC8(v74 + 32, v76);
              v77 = StringLiteral_8034;
              *(_QWORD *)(v74 + 56) = StringLiteral_8034;
              sub_CB6AC8(v74 + 56, v77);
              if ( v73 == nullptr )
                goto LABEL_96;
              if ( v73->fields._stringLength >= 281 )
                v73 = System.String$$Substring_26019736(v73, 0, 280, nullptr);
              *(_QWORD *)(v74 + 64) = v73;
              sub_CB6AC8(v74 + 64, v73);
              v78 = v3->fields.State;
              if ( v78 == nullptr )
                goto LABEL_96;
              time = v78->fields.time;
              *(_BYTE *)(v74 + 89) = 1;
              *(double *)(v74 + 80) = time;
              if ( chat == nullptr )
                goto LABEL_96;
              items = chat->fields._items;
              v81 = Method$System.Collections.Generic.List<ChatMessage>.Add();
              ++chat->fields._version;
              if ( items == nullptr )
                goto LABEL_96;
              size = chat->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  chat,
                  (Il2CppObject *)v74,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v81[4] + 192LL) + 112LL));
              }
              else
              {
                v83 = &items->obj.klass + size;
                chat->fields._size = size + 1;
                v83[4] = (Il2CppClass *)v74;
                sub_CB6AC8(v83 + 4, v74);
              }
            }
            v84 = v3->fields.State;
            if ( v84 != nullptr )
            {
              this = (Cordon_Domain_GameWorld_o *)v84->fields.chat;
              if ( this != nullptr )
              {
                combatFrames = (int)this->fields.combatFrames;
                if ( combatFrames >= 301 )
                  System.Collections.Generic.List<object>$$RemoveRange(
                    (System_Collections_Generic_List_object__o *)this,
                    0,
                    combatFrames - 300,
                    (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
LABEL_94:
                factionAchievements->fields.periodStart += 604800 * (v86 / 0x93A80);
                this = (Cordon_Domain_GameWorld_o *)v3->fields.achievementActionUntil;
                if ( this != nullptr )
                {
                  System.Collections.Generic.Dictionary<object, double>$$Clear(
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                    (const MethodInfo_13728A0 *)Method$System.Collections.Generic.Dictionary<string, double>.Clear());
                  v3->fields.achievementCache = nullptr;
                  sub_CB6AC8(&v3->fields.achievementCache, 0);
                  v3->fields.factionAchievementTick = -100;
                  return;
                }
              }
            }
LABEL_96:
            sub_CB6D80(this);
          }
          key = v89.fields._current.fields.key;
          value = v89.fields._current.fields.value;
          if ( v12 == nullptr )
            break;
          v16 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)v12,
                  v89.fields._current.fields.key,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.get_Item());
          if ( v16 == nullptr )
            sub_CB6D80(0);
          monitor = (System_Array_o *)v16[4].monitor;
          if ( monitor == nullptr )
            sub_CB6D80(0);
          v18 = System.Array$$Clone(monitor, nullptr);
          v19 = v18;
          if ( v18 != nullptr )
          {
            v20 = `int[]_TypeInfo`;
            v18 = (Il2CppObject *)sub_CB6C58(v18, `int[]_TypeInfo`);
            v21 = (Il2CppClass *)v18;
            if ( v18 == nullptr )
            {
              sub_CB7100(v19, v20);
LABEL_101:
              sub_CB7100(v20, key);
LABEL_102:
              v43 = sub_CB7100(key, p_medals);
LABEL_103:
              sub_CB6D88(v43);
            }
            goto LABEL_26;
          }
          v21 = nullptr;
          if ( value == nullptr )
LABEL_97:
            sub_CB6D80(v18);
LABEL_27:
          value[3].klass = v21;
          v22 = (System_Array_o **)&value[3];
          v23 = sub_CB6AC8(&value[3], v21);
          if ( v12 != nullptr )
          {
            v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v25 = *v22;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              v23 = j_il2cpp_runtime_class_init(*(long double *)&v23);
              v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v26 = v24->static_fields;
            _9__1110_0 = (System_Func_TSource__bool__o *)v26->__9__1110_0;
            if ( _9__1110_0 == nullptr )
            {
              if ( *(&v24->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(*(long double *)&v23);
                v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v28 = v26->__9;
              _9__1110_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int, bool>_TypeInfo);
              System.Func<int, bool>$$.ctor(
                _9__1110_0,
                v28,
                `Method$Cordon.Domain.GameWorld.<>c.<TickFactionAchievements>b__1110_0()`,
                0);
              v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v29->__9__1110_0 = (System_Func_int__bool__o *)_9__1110_0;
              factionAchievements = v87;
              sub_CB6AC8(&v29->__9__1110_0, _9__1110_0);
            }
            if ( System.Linq.Enumerable$$Any<int>(
                   (System_Collections_Generic_IEnumerable_TSource__o *)v25,
                   _9__1110_0,
                   (const MethodInfo_13010C4 *)Method$System.Linq.Enumerable.Any<int>()) )
            {
              v30 = (System_Collections_Generic_IEnumerable_TSource__o *)value[3].monitor;
              v31 = sub_CB6BC4(`Cordon.Domain.FactionAchievementHistory[]_TypeInfo`, 1);
              v32 = (Cordon_Domain_FactionAchievementHistory_o *)sub_CB6D70(Cordon.Domain.FactionAchievementHistory_TypeInfo);
              Cordon.Domain.FactionAchievementHistory$$.ctor(v32, nullptr);
              if ( v32 == nullptr )
                sub_CB6D80(v33);
              v32->fields.periodEnd = v87->fields.periodStart + 604800;
              v34 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)v12,
                      key,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.get_Item());
              if ( v34 == nullptr )
                sub_CB6D80(0);
              v35 = (System_Array_o *)v34[3].monitor;
              if ( v35 == nullptr )
                sub_CB6D80(0);
              v36 = System.Array$$Clone(v35, nullptr);
              key = v36;
              if ( v36 != nullptr )
              {
                p_medals = `long[]_TypeInfo`;
                v37 = sub_CB6C58(v36, `long[]_TypeInfo`);
                if ( v37 == 0 )
                  goto LABEL_102;
                v32->fields.scores = (System_Int64_array *)v37;
                p_scores = &v32->fields.scores;
                p_medals = `long[]_TypeInfo`;
                v39 = sub_CB6C58(key, `long[]_TypeInfo`);
                if ( v39 == 0 )
                  goto LABEL_102;
              }
              else
              {
                v39 = 0;
                v32->fields.scores = nullptr;
                p_scores = &v32->fields.scores;
              }
              sub_CB6AC8(p_scores, v39);
              if ( *v22 == nullptr )
                sub_CB6D80(0);
              v40 = System.Array$$Clone(*v22, nullptr);
              v20 = (Il2CppClass *)v40;
              if ( v40 != nullptr )
              {
                key = (Il2CppObject *)`int[]_TypeInfo`;
                v41 = sub_CB6C58(v40, `int[]_TypeInfo`);
                if ( v41 == 0 )
                  goto LABEL_101;
                v32->fields.medals = (System_Int32_array *)v41;
                p_medals = (Il2CppClass *)&v32->fields.medals;
                key = (Il2CppObject *)`int[]_TypeInfo`;
                v42 = sub_CB6C58(v20, `int[]_TypeInfo`);
                if ( v42 == 0 )
                  goto LABEL_101;
              }
              else
              {
                v42 = 0;
                v32->fields.medals = nullptr;
                p_medals = (Il2CppClass *)&v32->fields.medals;
              }
              sub_CB6AC8(p_medals, v42);
              if ( v31 == 0 )
                sub_CB6D80(v43);
              if ( *(_DWORD *)(v31 + 24) == 0 )
                goto LABEL_103;
              *(_QWORD *)(v31 + 32) = v32;
              sub_CB6AC8(v31 + 32, v32);
              v44 = System.Linq.Enumerable$$Concat<object>(
                      v30,
                      (System_Collections_Generic_IEnumerable_TSource__o *)v31,
                      (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<FactionAchievementHistory>());
              factionAchievements = v87;
              v45 = System.Linq.Enumerable$$TakeLast<object>(
                      v44,
                      12,
                      (const MethodInfo_131F2BC *)Method$System.Linq.Enumerable.TakeLast<FactionAchievementHistory>());
              v46 = System.Linq.Enumerable$$ToArray<object>(
                      v45,
                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionAchievementHistory>());
              value[3].monitor = v46;
              sub_CB6AC8(&value[3].monitor, v46);
            }
          }
          LODWORD(value[4].klass) = 0;
          value[1].klass = nullptr;
          value[1].monitor = nullptr;
        }
        v18 = (Il2CppObject *)sub_CB6BC4(`int[]_TypeInfo`, 5);
        v21 = (Il2CppClass *)v18;
LABEL_26:
        if ( value == nullptr )
          goto LABEL_97;
        goto LABEL_27;
      }
    }
  }
}

