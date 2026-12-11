// Function: AdminPersonalFarm
// Signature: private AdminPersonalFarmView[] AdminPersonalFarm(long now) { }
// Resolved:  0x0103FD1C (via va)
// Source:    RVA 0x103FD1C, Offset 0x103BD1C, VA 0x103FD1C

Cordon_Domain_AdminPersonalFarmView_array *Cordon.Domain.GameWorld$$AdminPersonalFarm(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *v5; // x19
  System_Collections_Generic_List_object__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Player_o *current; // x23
  Cordon_Domain_AdminPersonalFarmView_o *v9; // x22
  __int64 v10; // x0
  System_String_o *id; // x1
  System_String_o *name; // x1
  const MethodInfo *v13; // x3
  long double v14; // q0
  System_Collections_Generic_List_long__o *personalHuntUtc; // x24
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x3
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x3
  const MethodInfo *v21; // x3
  int32_t v22; // w8
  long double v23; // q0
  Cordon_Domain_PersonalEconomyRules_c *v24; // x0
  Cordon_Domain_PersonalEconomyLedger_o *personalEconomy; // x24
  Cordon_Domain_PersonalEconomyView_o *v26; // x0
  Cordon_Domain_PersonalEconomyView_o *v27; // x0
  Cordon_Domain_PersonalEconomyView_o **p_economyDay; // x24
  Cordon_Domain_GameWorld_o *v29; // x0
  const MethodInfo *v30; // x6
  Cordon_Domain_GameWorld_o *v31; // x0
  const MethodInfo *v32; // x6
  __int64 v33; // x0
  System_Object_array *items; // x8
  _QWORD *v35; // x9
  __int64 size; // x10
  Il2CppClass **v37; // x0
  long double v38; // q0
  Cordon_Domain_GameWorld___c_c *v39; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__280_0; // x20
  Cordon_Domain_GameWorld___c_o *v42; // x21
  System_Func_AdminPersonalFarmView__int__o **p__9__280_0; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v44; // x0
  long double v45; // q0
  Cordon_Domain_GameWorld___c_c *v46; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v47; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v48; // x9
  System_Func_TSource__TKey__o *_9__280_1; // x20
  Cordon_Domain_GameWorld___c_o *v50; // x21
  System_Func_AdminPersonalFarmView__long__o **p__9__280_1; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v52; // x0
  __n128 v53; // q0
  Cordon_Domain_GameWorld___c_c *v54; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v55; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v56; // x9
  System_Func_TSource__TKey__o *_9__280_2; // x20
  Cordon_Domain_GameWorld___c_o *v58; // x21
  System_Func_AdminPersonalFarmView__string__o **p__9__280_2; // x0
  System_StringComparer_c *v60; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x0
  System_Collections_Generic_List_Enumerator_T__o v63; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v64; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_2077026 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminPersonalFarmView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<AdminPersonalFarmView, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<AdminPersonalFarmView, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<AdminPersonalFarmView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminPersonalFarmView>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<AdminPersonalFarmView, long>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminPersonalFarmView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminPersonalFarmView, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<AdminPersonalFarmView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AdminPersonalFarmView>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<AdminPersonalFarmView>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077026 = 1;
  }
  memset(&v64, 0, sizeof(v64));
  v5 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<AdminPersonalFarmView>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v5,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<AdminPersonalFarmView>..ctor());
  State = this->fields.State;
  if ( State == nullptr || (players = (System_Collections_Generic_List_object__o *)State->fields.players) == nullptr )
    sub_CB6D80(players);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v63,
    players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v64 = v63;
  v63.fields._list = nullptr;
  *(_QWORD *)&v63.fields._index = &v64;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v64,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = (Cordon_Domain_Player_o *)v64.fields._current;
    v9 = (Cordon_Domain_AdminPersonalFarmView_o *)sub_CB6D70(Cordon.Domain.AdminPersonalFarmView_TypeInfo);
    Cordon.Domain.AdminPersonalFarmView$$.ctor(v9, nullptr);
    if ( current == nullptr )
      sub_CB6D80(v10);
    if ( v9 == nullptr )
      sub_CB6D80(v10);
    id = current->fields.id;
    v9->fields.id = id;
    sub_CB6AC8(&v9->fields, id);
    name = current->fields.name;
    v9->fields.name = name;
    *(__n128 *)&v14 = sub_CB6AC8(&v9->fields.name, name);
    personalHuntUtc = current->fields.personalHuntUtc;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    v9->fields.huntHour = Cordon.Domain.GameWorld$$RecentCount(personalHuntUtc, now, 3600, v13);
    v9->fields.huntDay = Cordon.Domain.GameWorld$$RecentCount(current->fields.personalHuntUtc, now, 86400, v16);
    v9->fields.artifactHour = Cordon.Domain.GameWorld$$RecentCount(current->fields.artifactHarvestUtc, now, 3600, v17);
    v9->fields.artifactDay = Cordon.Domain.GameWorld$$RecentCount(current->fields.artifactHarvestUtc, now, 86400, v18);
    v9->fields.artifactRecoveryPercent = Cordon.Domain.GameWorld$$ArtifactRecoveryPercent(this, current, now, v19);
    v9->fields.huntPressure = Cordon.Domain.GameWorld$$PersonalHuntPressure(this, current, now, v20);
    v22 = Cordon.Domain.GameWorld$$PersonalCachePressure(this, current, now, v21);
    v24 = Cordon.Domain.PersonalEconomyRules_TypeInfo;
    v9->fields.cachePressure = v22;
    personalEconomy = current->fields.personalEconomy;
    if ( *(&v24->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v23);
    v26 = Cordon.Domain.PersonalEconomyRules$$View(personalEconomy, now, 3600, nullptr);
    v9->fields.economyHour = v26;
    sub_CB6AC8(&v9->fields.economyHour, v26);
    v27 = Cordon.Domain.PersonalEconomyRules$$View(current->fields.personalEconomy, now, 86400, nullptr);
    v9->fields.economyDay = v27;
    p_economyDay = &v9->fields.economyDay;
    sub_CB6AC8(&v9->fields.economyDay, v27);
    Cordon.Domain.GameWorld$$CacheHistory(
      v29,
      current,
      now,
      3600,
      &v9->fields.cacheValueHour,
      &v9->fields.cacheSourcesHour,
      v30);
    Cordon.Domain.GameWorld$$CacheHistory(
      v31,
      current,
      now,
      86400,
      &v9->fields.cacheValueDay,
      &v9->fields.cacheSourcesDay,
      v32);
    if ( v9->fields.huntDay <= 0 && v9->fields.artifactDay <= 0 && v9->fields.cacheValueDay <= 0 )
    {
      if ( *p_economyDay == nullptr )
        sub_CB6D80(v33);
      if ( !(*p_economyDay)->fields.hasEvidence )
        continue;
    }
    if ( v5 == nullptr
      || (items = v5->fields._items,
          v35 = Method$System.Collections.Generic.List<AdminPersonalFarmView>.Add(),
          ++v5->fields._version,
          items == nullptr) )
    {
      sub_CB6D80(v33);
    }
    size = v5->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v5,
        (Il2CppObject *)v9,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v35[4] + 192LL) + 112LL));
    }
    else
    {
      v37 = &items->obj.klass + size;
      v5->fields._size = size + 1;
      v37[4] = (Il2CppClass *)v9;
      sub_CB6AC8(v37 + 4, v9);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v64,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v38 = j_il2cpp_runtime_class_init(v38);
    v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v39->static_fields;
  _9__280_0 = (System_Func_TSource__TKey__o *)static_fields->__9__280_0;
  if ( _9__280_0 == nullptr )
  {
    if ( *(&v39->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v38);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v42 = static_fields->__9;
    _9__280_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminPersonalFarmView, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__280_0,
      v42,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_0()`,
      0);
    p__9__280_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__280_0;
    *p__9__280_0 = (System_Func_AdminPersonalFarmView__int__o *)_9__280_0;
    sub_CB6AC8(p__9__280_0, _9__280_0);
  }
  v44 = System.Linq.Enumerable$$OrderByDescending<object, int>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v5,
          _9__280_0,
          (const MethodInfo_13131FC *)Method$System.Linq.Enumerable.OrderByDescending<AdminPersonalFarmView, int>());
  v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v47 = v44;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v45 = j_il2cpp_runtime_class_init(v45);
    v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v48 = v46->static_fields;
  _9__280_1 = (System_Func_TSource__TKey__o *)v48->__9__280_1;
  if ( _9__280_1 == nullptr )
  {
    if ( *(&v46->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v45);
      v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v50 = v48->__9;
    _9__280_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminPersonalFarmView, long>_TypeInfo);
    System.Func<object, long>$$.ctor(
      _9__280_1,
      v50,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_1()`,
      0);
    p__9__280_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__280_1;
    *p__9__280_1 = (System_Func_AdminPersonalFarmView__long__o *)_9__280_1;
    sub_CB6AC8(p__9__280_1, _9__280_1);
  }
  v52 = System.Linq.Enumerable$$ThenByDescending<object, long>(
          v47,
          _9__280_1,
          (const MethodInfo_1320170 *)Method$System.Linq.Enumerable.ThenByDescending<AdminPersonalFarmView, long>());
  v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v55 = v52;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v53 = j_il2cpp_runtime_class_init(*(long double *)&v53);
    v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v56 = v54->static_fields;
  _9__280_2 = (System_Func_TSource__TKey__o *)v56->__9__280_2;
  if ( _9__280_2 == nullptr )
  {
    if ( *(&v54->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v53);
      v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v58 = v56->__9;
    _9__280_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminPersonalFarmView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__280_2,
      v58,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminPersonalFarm>b__280_2()`,
      0);
    p__9__280_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__280_2;
    *p__9__280_2 = (System_Func_AdminPersonalFarmView__string__o *)_9__280_2;
    v53 = sub_CB6AC8(p__9__280_2, _9__280_2);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v53 = j_il2cpp_runtime_class_init(*(long double *)&v53);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v60 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v53);
    v60 = System.StringComparer_TypeInfo;
  }
  v61 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                               v55,
                                                               _9__280_2,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v60->static_fields->s_ordinal,
                                                               (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<AdminPersonalFarmView, string>());
  return (Cordon_Domain_AdminPersonalFarmView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                        v61,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminPersonalFarmView>());
}

