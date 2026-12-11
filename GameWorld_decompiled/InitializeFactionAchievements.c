// Function: InitializeFactionAchievements
// Signature: private void InitializeFactionAchievements() { }
// Resolved:  0x00FC3678 (via va)
// Source:    RVA 0xFC3678, Offset 0xFBF678, VA 0xFC3678

void Cordon.Domain.GameWorld$$InitializeFactionAchievements(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o **p_factionAchievements; // x20
  Cordon_Domain_FactionAchievementState_o *v5; // x21
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x24
  Il2CppObject *currentValue; // x20
  __int64 v8; // x0
  __n128 v9; // q0
  _QWORD *v10; // x21
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x0
  void **v14; // x8
  void *v15; // x1
  Cordon_Domain_WorldState_o *v16; // x8
  const MethodInfo *v17; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v19; // x20
  System_Func_TSource__bool__o *v20; // x21
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v22; // x20
  __int64 v23; // x9
  int32_t *p_offset; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  Il2CppObject *v37; // x20
  System_Collections_Generic_Dictionary_object__object__o *factions; // x0
  System_Collections_Generic_Dictionary_object__object__o *v39; // x21
  Cordon_Domain_FactionAchievementScore_o *v40; // x22
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  System_Func_long__o *merchantClock; // x8
  __int64 v48; // x0
  Cordon_Domain_GameWorld_c *v49; // x8
  Cordon_Domain_GameWorld_o *v50; // x20
  __int64 v51; // x9
  int32_t *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x23
  __int64 v56; // x8
  __int64 v57; // x9
  int *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x8
  __int64 v63; // x9
  int *v64; // x10
  __int64 v65; // x0
  int32_t v66; // w23
  System_Collections_Generic_IEnumerable_int__o *v67; // x0
  System_Collections_Generic_IEnumerable_int__o *v68; // x24
  System_Collections_Generic_IEnumerable_int__c *v69; // x8
  __int64 v70; // x9
  int32_t *v71; // x10
  __int64 v72; // x0
  System_ValueTuple_string__int__array *v73; // x0
  System_ValueTuple_string__int__array *v74; // x24
  Il2CppClass *v75; // x8
  __int64 v76; // x9
  int *v77; // x10
  __int64 v78; // x0
  System_ValueTuple_string__int__array *v79; // x24
  Il2CppClass *v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  int32_t v84; // w24
  long double v85; // q0
  System_ValueTuple_string__int__array *v86; // x24
  int max_length; // w8
  int v88; // w26
  int32_t *p_Item2; // x27
  Cordon_Domain_Catalog_o *v90; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  __int64 v92; // x20
  Il2CppObject *v93; // x25
  System_ValueTuple_string__int__array *v94; // x24
  Il2CppClass *v95; // x8
  __int64 v96; // x9
  int *v97; // x10
  __int64 v98; // x0
  System_String_o *v99; // x0
  System_String_o *v100; // x23
  __int64 v101; // x0
  System_InvalidOperationException_o *v102; // x24
  __int64 v103; // x0
  __int64 *v104; // x19
  __int64 v105; // x8
  __int64 v106; // x9
  int *v107; // x10
  __int64 v108; // x0
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v109; // [xsp+18h] [xbp-D8h] BYREF
  Il2CppObject *value; // [xsp+30h] [xbp-C0h] BYREF
  System_ValueTuple_string__int__array *v111; // [xsp+38h] [xbp-B8h]
  __int64 v112; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v113; // [xsp+48h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v114; // [xsp+50h] [xbp-A0h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v115; // [xsp+70h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_2077238 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<FactionAchievementHistory>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionAchievementScore>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionAchievementScore>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionAchievementScore>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionAchievementRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionAchievementScore_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionAchievementState_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AchievementFaction());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<int>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<int>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, FactionAchievementScore>.GetEnumerator());
    byte_2077238 = 1;
  }
  State = v2->fields.State;
  memset(&v115, 0, sizeof(v115));
  memset(&v114, 0, sizeof(v114));
  v112 = 0;
  v113 = 0;
  value = nullptr;
  v111 = nullptr;
  if ( State == nullptr )
    goto LABEL_157;
  if ( State->fields.factionAchievements == nullptr )
  {
    p_factionAchievements = &State->fields.factionAchievements;
    v5 = (Cordon_Domain_FactionAchievementState_o *)sub_CB6D70(Cordon.Domain.FactionAchievementState_TypeInfo);
    Cordon.Domain.FactionAchievementState$$.ctor(v5, nullptr);
    *p_factionAchievements = v5;
    sub_CB6AC8(p_factionAchievements, v5);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_157;
  }
  factionAchievements = State->fields.factionAchievements;
  if ( factionAchievements == nullptr )
    goto LABEL_157;
  if ( factionAchievements->fields.version == 1 )
  {
    this = (Cordon_Domain_GameWorld_o *)factionAchievements->fields.factions;
    if ( this == nullptr )
      goto LABEL_157;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                          (System_Collections_Generic_Dictionary_object__object__o *)this,
                                          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Values());
    if ( this == nullptr )
      goto LABEL_157;
    System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
      &v109,
      (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)this,
      (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, FactionAchievementScore>.GetEnumerator());
    v115 = v109;
    v109.fields._dictionary = nullptr;
    *(_QWORD *)&v109.fields._index = &v115;
    while ( System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
              &v115,
              (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionAchievementScore>.MoveNext()) )
    {
      currentValue = v115.fields._currentValue;
      v8 = sub_CB6BC4(`int[]_TypeInfo`, 5);
      if ( currentValue == nullptr )
        sub_CB6D80(v8);
      currentValue[3].klass = (Il2CppClass *)v8;
      v9 = sub_CB6AC8(&currentValue[3], v8);
      v10 = Method$System.Array.Empty<FactionAchievementHistory>();
      LODWORD(currentValue[4].klass) = 0;
      v11 = v10[7];
      if ( v11 == 0 )
      {
        sub_CEE064(v10);
        v11 = v10[7];
      }
      v12 = *(_QWORD *)(v11 + 16);
      if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
        v12 = sub_CEE008(*(long double *)&v9);
      if ( *(_DWORD *)(v12 + 228) == 0 )
        v9 = j_il2cpp_runtime_class_init(*(long double *)&v9);
      v13 = *(_QWORD *)(v10[7] + 16LL);
      if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
        v13 = sub_CEE008(*(long double *)&v9);
      v14 = *(void ***)(v13 + 184);
      v15 = *v14;
      currentValue[3].monitor = *v14;
      sub_CB6AC8(&currentValue[3].monitor, v15);
    }
    System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
      &v115,
      (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionAchievementScore>.Dispose());
    v16 = v2->fields.State;
    if ( v16 == nullptr )
      goto LABEL_157;
    this = (Cordon_Domain_GameWorld_o *)v16->fields.players;
    if ( this == nullptr )
      goto LABEL_157;
    System.Collections.Generic.List<object>$$GetEnumerator(
      (System_Collections_Generic_List_Enumerator_T__o *)&v109,
      (System_Collections_Generic_List_object__o *)this,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v114 = (System_Collections_Generic_List_Enumerator_T__o)v109;
    v109.fields._dictionary = nullptr;
    *(_QWORD *)&v109.fields._index = &v114;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v114,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
      Cordon.Domain.GameWorld$$ResetFactionActivity(v2, (Cordon_Domain_Player_o *)v114.fields._current, v17);
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v114,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    factionAchievements->fields.version = 2;
  }
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_157;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions;
  if ( this == nullptr )
    goto LABEL_157;
  v19 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v20, v2, Method$Cordon.Domain.GameWorld.AchievementFaction(), 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v19,
                                        v20,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( this == nullptr )
    goto LABEL_157;
  klass = this->klass;
  v22 = this;
  v23 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v23;
      p_offset += 4;
      if ( v23 == 0 )
        goto LABEL_35;
    }
    v25 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_35:
    v25 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v26 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
  v113 = v26;
  v109.fields._dictionary = nullptr;
  *(_QWORD *)&v109.fields._index = &v113;
  if ( v26 == 0 )
LABEL_58:
    sub_CB6D80(v26);
  v27 = v26;
  while ( 1 )
  {
    v28 = *(_QWORD *)v27;
    v29 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
    {
      v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v30 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v29;
        v30 += 4;
        if ( v29 == 0 )
          goto LABEL_43;
      }
      v31 = v28 + 16LL * *v30 + 312;
    }
    else
    {
LABEL_43:
      v31 = sub_CEE33C(v27, System.Collections.IEnumerator_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
    if ( ((unsigned __int8)this & 1) == 0 )
      break;
    v32 = v113;
    if ( v113 == 0 )
      sub_CB6D80(this);
    v33 = *(_QWORD *)v113;
    v34 = *(unsigned __int16 *)(*(_QWORD *)v113 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v113 + 302LL) != 0 )
    {
      v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v35 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v34;
        v35 += 4;
        if ( v34 == 0 )
          goto LABEL_51;
      }
      v36 = v33 + 16LL * *v35 + 312;
    }
    else
    {
LABEL_51:
      v36 = sub_CEE33C(v113, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v37 = (Il2CppObject *)(*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
    factions = (System_Collections_Generic_Dictionary_object__object__o *)factionAchievements->fields.factions;
    if ( factions == nullptr )
      sub_CB6D80(0);
    v26 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            factions,
            v37,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.ContainsKey());
    if ( (v26 & 1) == 0 )
    {
      v39 = (System_Collections_Generic_Dictionary_object__object__o *)factionAchievements->fields.factions;
      v40 = (Cordon_Domain_FactionAchievementScore_o *)sub_CB6D70(Cordon.Domain.FactionAchievementScore_TypeInfo);
      Cordon.Domain.FactionAchievementScore$$.ctor(v40, nullptr);
      if ( v39 == nullptr )
        sub_CB6D80(v41);
      System.Collections.Generic.Dictionary<object, object>$$Add(
        v39,
        v37,
        (Il2CppObject *)v40,
        (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.Add());
    }
    v27 = v113;
    if ( v113 == 0 )
      goto LABEL_58;
  }
  v42 = v113;
  if ( v113 != 0 )
  {
    v43 = *(_QWORD *)v113;
    v44 = *(unsigned __int16 *)(*(_QWORD *)v113 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v113 + 302LL) != 0 )
    {
      v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v45 - 1) != System.IDisposable_TypeInfo )
      {
        --v44;
        v45 += 4;
        if ( v44 == 0 )
          goto LABEL_64;
      }
      v46 = v43 + 16LL * *v45 + 312;
    }
    else
    {
LABEL_64:
      v46 = sub_CEE33C(v113, System.IDisposable_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
  }
  merchantClock = v2->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_157;
  v48 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v2->fields.achievementUtc = v48;
  if ( v48 >= 1 && factionAchievements->fields.periodStart == 0 )
    factionAchievements->fields.periodStart = v48;
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Range(0, 5, nullptr);
  if ( this == nullptr )
LABEL_157:
    sub_CB6D80(this);
  v49 = this->klass;
  v50 = this;
  v51 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    v52 = &v49->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_int__c **)v52 - 1) != System.Collections.Generic.IEnumerable<int>_TypeInfo )
    {
      --v51;
      v52 += 4;
      if ( v51 == 0 )
        goto LABEL_76;
    }
    v53 = (__int64)&v49->vtable + 16 * *v52;
  }
  else
  {
LABEL_76:
    v53 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<int>_TypeInfo, 0);
  }
  v54 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v53)(v50, *(_QWORD *)(v53 + 8));
  v112 = v54;
  v109.fields._dictionary = nullptr;
  *(_QWORD *)&v109.fields._index = &v112;
  if ( v54 == 0 )
LABEL_154:
    sub_CB6D80(v54);
  v55 = v54;
  while ( 1 )
  {
    v56 = *(_QWORD *)v55;
    v57 = *(unsigned __int16 *)(*(_QWORD *)v55 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v55 + 302LL) != 0 )
    {
      v58 = (int *)(*(_QWORD *)(v56 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v58 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v57;
        v58 += 4;
        if ( v57 == 0 )
          goto LABEL_84;
      }
      v59 = v56 + 16LL * *v58 + 312;
    }
    else
    {
LABEL_84:
      v59 = sub_CEE33C(v55, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))v59)(v55, *(_QWORD *)(v59 + 8));
    if ( (v60 & 1) == 0 )
      break;
    v61 = v112;
    if ( v112 == 0 )
      sub_CB6D80(v60);
    v62 = *(_QWORD *)v112;
    v63 = *(unsigned __int16 *)(*(_QWORD *)v112 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v112 + 302LL) != 0 )
    {
      v64 = (int *)(*(_QWORD *)(v62 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_int__c **)v64 - 1) != System.Collections.Generic.IEnumerator<int>_TypeInfo )
      {
        --v63;
        v64 += 4;
        if ( v63 == 0 )
          goto LABEL_92;
      }
      v65 = v62 + 16LL * *v64 + 312;
    }
    else
    {
LABEL_92:
      v65 = sub_CEE33C(v112, System.Collections.Generic.IEnumerator<int>_TypeInfo, 0);
    }
    v66 = (*(__int64 (__fastcall **)(__int64, _QWORD))v65)(v61, *(_QWORD *)(v65 + 8));
    v67 = System.Linq.Enumerable$$Range(1, 3, nullptr);
    v68 = v67;
    if ( v67 == nullptr )
      sub_CB6D80(0);
    v69 = v67->klass;
    v70 = *(unsigned __int16 *)&v67->klass->_2.rank;
    if ( v67->klass->_2.rank != 0u || v67->klass->_2.minimumAlignment != 0u )
    {
      v71 = &v69->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_int__c **)v71 - 1) != System.Collections.Generic.IEnumerable<int>_TypeInfo )
      {
        --v70;
        v71 += 4;
        if ( v70 == 0 )
          goto LABEL_99;
      }
      v72 = (__int64)&v69->vtable[*v71];
    }
    else
    {
LABEL_99:
      v72 = sub_CEE33C(v67, System.Collections.Generic.IEnumerable<int>_TypeInfo, 0);
    }
    v73 = (System_ValueTuple_string__int__array *)(*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_int__o *, _QWORD))v72)(
                                                    v68,
                                                    *(_QWORD *)(v72 + 8));
    v74 = v73;
    v111 = v73;
    if ( v73 == nullptr )
LABEL_132:
      sub_CB6D80(v73);
    while ( 1 )
    {
      v75 = v74->obj.klass;
      v76 = *(unsigned __int16 *)&v74->obj.klass->_2.rank;
      if ( v74->obj.klass->_2.rank != 0u || v74->obj.klass->_2.minimumAlignment != 0u )
      {
        v77 = &v75->_1.interfaceOffsets->offset;
        while ( *((System_Collections_IEnumerator_c **)v77 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v76;
          v77 += 4;
          if ( v76 == 0 )
            goto LABEL_106;
        }
        v78 = (__int64)&v75->vtable[*v77];
      }
      else
      {
LABEL_106:
        v78 = sub_CEE33C(v74, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v54 = (*(__int64 (__fastcall **)(System_ValueTuple_string__int__array *, _QWORD))v78)(v74, *(_QWORD *)(v78 + 8));
      if ( (v54 & 1) == 0 )
        break;
      v79 = v111;
      if ( v111 == nullptr )
        sub_CB6D80(v54);
      v80 = v111->obj.klass;
      v81 = *(unsigned __int16 *)&v111->obj.klass->_2.rank;
      if ( v111->obj.klass->_2.rank != 0u || v111->obj.klass->_2.minimumAlignment != 0u )
      {
        v82 = &v80->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerator_int__c **)v82 - 1) != System.Collections.Generic.IEnumerator<int>_TypeInfo )
        {
          --v81;
          v82 += 4;
          if ( v81 == 0 )
            goto LABEL_114;
        }
        v83 = (__int64)&v80->vtable[*v82];
      }
      else
      {
LABEL_114:
        v83 = sub_CEE33C(v111, System.Collections.Generic.IEnumerator<int>_TypeInfo, 0);
      }
      v84 = (*(__int64 (__fastcall **)(System_ValueTuple_string__int__array *, _QWORD))v83)(v79, *(_QWORD *)(v83 + 8));
      if ( *(&Cordon.Domain.FactionAchievementRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v85);
      v73 = Cordon.Domain.FactionAchievementRules$$Supplies(v66, v84, nullptr);
      v86 = v73;
      if ( v73 == nullptr )
        sub_CB6D80(0);
      max_length = v73->max_length;
      if ( max_length >= 1 )
      {
        v88 = 0;
        p_Item2 = &v73->m_Items[0].fields.Item2;
        do
        {
          if ( v88 >= (unsigned int)max_length )
            sub_CB6D88(v73);
          v90 = v2->fields.Catalog;
          if ( v90 == nullptr )
            sub_CB6D80(v73);
          Items = (System_Collections_Generic_Dictionary_object__object__o *)v90->fields.Items;
          if ( Items == nullptr )
            sub_CB6D80(0);
          v93 = *((Il2CppObject **)p_Item2 - 1);
          v92 = *(_QWORD *)p_Item2;
          v73 = (System_ValueTuple_string__int__array *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                          Items,
                                                          v93,
                                                          &value,
                                                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
          if ( ((unsigned __int8)v73 & 1) == 0 )
            goto LABEL_143;
          if ( value == nullptr )
            sub_CB6D80(v73);
          if ( BYTE4(value[23].monitor) != 0
            || LOBYTE(value[14].monitor) != 0
            || BYTE1(value[14].monitor) != 0
            || (int)v92 <= 0 )
          {
LABEL_143:
            v99 = (System_String_o *)sub_CB6B30(&StringLiteral_3350);
            v100 = System.String$$Concat(v99, (System_String_o *)v93, nullptr);
            v101 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v102 = (System_InvalidOperationException_o *)sub_CB6D70(v101);
            System.InvalidOperationException$$.ctor_27416484(v102, v100, nullptr);
            v103 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeFactionAchievements());
            sub_CB6C44(v102, v103);
          }
          max_length = v86->max_length;
          ++v88;
          p_Item2 += 4;
        }
        while ( v88 < max_length );
      }
      v74 = v111;
      if ( v111 == nullptr )
        goto LABEL_132;
    }
    v94 = v111;
    if ( v111 != nullptr )
    {
      v95 = v111->obj.klass;
      v96 = *(unsigned __int16 *)&v111->obj.klass->_2.rank;
      if ( v111->obj.klass->_2.rank != 0u || v111->obj.klass->_2.minimumAlignment != 0u )
      {
        v97 = &v95->_1.interfaceOffsets->offset;
        while ( *((System_IDisposable_c **)v97 - 1) != System.IDisposable_TypeInfo )
        {
          --v96;
          v97 += 4;
          if ( v96 == 0 )
            goto LABEL_138;
        }
        v98 = (__int64)&v95->vtable[*v97];
      }
      else
      {
LABEL_138:
        v98 = sub_CEE33C(v111, System.IDisposable_TypeInfo, 0);
      }
      v54 = (*(__int64 (__fastcall **)(System_ValueTuple_string__int__array *, _QWORD))v98)(v94, *(_QWORD *)(v98 + 8));
    }
    v55 = v112;
    if ( v112 == 0 )
      goto LABEL_154;
  }
  v104 = **(__int64 ***)&v109.fields._index;
  if ( **(_QWORD **)&v109.fields._index != 0 )
  {
    v105 = *v104;
    v106 = *(unsigned __int16 *)(*v104 + 302);
    if ( *(_WORD *)(*v104 + 302) != 0 )
    {
      v107 = (int *)(*(_QWORD *)(v105 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v107 - 1) != System.IDisposable_TypeInfo )
      {
        --v106;
        v107 += 4;
        if ( v106 == 0 )
          goto LABEL_163;
      }
      v108 = v105 + 16LL * *v107 + 312;
    }
    else
    {
LABEL_163:
      v108 = sub_CEE33C(**(_QWORD **)&v109.fields._index, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v108)(v104, *(_QWORD *)(v108 + 8));
  }
  if ( v109.fields._dictionary != nullptr )
    sub_CB6D78(v109.fields._dictionary);
}

