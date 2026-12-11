// Function: InitializeFactionBases
// Signature: private void InitializeFactionBases() { }
// Resolved:  0x00FC20B0 (via va)
// Source:    RVA 0xFC20B0, Offset 0xFBE0B0, VA 0xFC20B0

void Cordon.Domain.GameWorld$$InitializeFactionBases(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x21
  System_Collections_Generic_List_object__o *v4; // x20
  System_Collections_Generic_List_object__o **p_corpses; // x20
  System_Collections_Generic_List_object__o *v6; // x21
  __n128 v7; // q0
  Il2CppObject *current; // x20
  Il2CppObject *v9; // x21
  _QWORD *v10; // x22
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x0
  Il2CppClass **v14; // x8
  Il2CppClass *v15; // x1
  void **p_monitor; // x20
  void *monitor; // t1
  _QWORD *v18; // x21
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  void **v22; // x8
  void *v23; // x1
  const MethodInfo *v24; // x1
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_List_object__o *corpses; // x20
  System_Predicate_T__o *v27; // x21
  long double v28; // q0
  Cordon_Domain_WorldState_o *v29; // x8
  Cordon_Domain_GameWorld___c_c *v30; // x0
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1862_1; // x21
  Cordon_Domain_GameWorld___c_o *v34; // x22
  System_Func_Container__bool__o **p__9__1862_1; // x0
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v37; // x20
  __int64 v38; // x9
  int32_t *p_offset; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x8
  __int64 v50; // x9
  int *v51; // x10
  __int64 v52; // x0
  Cordon_Domain_WorldState_o *v53; // x8
  double v54; // d0
  __int64 v55; // x20
  __int64 v56; // x8
  __int64 v57; // x9
  int *v58; // x10
  __int64 v59; // x0
  System_Collections_Generic_List_Enumerator_T__o v60; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v61; // [xsp+18h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v62; // [xsp+20h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_2077473 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<BaseDoorView>());
    sub_CB6B1C(&Method$System.Array.Empty<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<InitializeFactionBases>b__1862_0()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<CorpseRecord>_TypeInfo);
    sub_CB6B1C(&System.Predicate<CorpseRecord>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionBases>b__1862_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077473 = 1;
  }
  State = v2->fields.State;
  memset(&v62, 0, sizeof(v62));
  v61 = 0;
  if ( State == nullptr )
    goto LABEL_82;
  if ( State->fields.factionBases == nullptr )
  {
    v4 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<FactionBase>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v4,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<FactionBase>..ctor());
    State->fields.factionBases = (System_Collections_Generic_List_FactionBase__o *)v4;
    sub_CB6AC8(&State->fields.factionBases, v4);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_82;
  }
  if ( State->fields.corpses == nullptr )
  {
    p_corpses = (System_Collections_Generic_List_object__o **)&State->fields.corpses;
    v6 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<CorpseRecord>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v6,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<CorpseRecord>..ctor());
    *p_corpses = v6;
    sub_CB6AC8(p_corpses, v6);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_82;
  }
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionBases;
  if ( this == nullptr )
    goto LABEL_82;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v60,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v62 = v60;
  v60.fields._list = nullptr;
  *(_QWORD *)&v60.fields._index = &v62;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v62,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext()) )
  {
    current = v62.fields._current;
    if ( v62.fields._current != nullptr )
    {
      v9 = v62.fields._current + 7;
      if ( v62.fields._current[7].klass == nullptr )
      {
        v10 = Method$System.Array.Empty<BaseFixtureView>();
        v11 = *((_QWORD *)Method$System.Array.Empty<BaseFixtureView>() + 7);
        if ( v11 == 0 )
        {
          sub_CEE064(Method$System.Array.Empty<BaseFixtureView>());
          v11 = v10[7];
        }
        v12 = *(_QWORD *)(v11 + 16);
        if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
          v12 = sub_CEE008(*(long double *)&v7);
        if ( *(_DWORD *)(v12 + 228) == 0 )
          v7 = j_il2cpp_runtime_class_init(*(long double *)&v7);
        v13 = *(_QWORD *)(v10[7] + 16LL);
        if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
          v13 = sub_CEE008(*(long double *)&v7);
        v14 = *(Il2CppClass ***)(v13 + 184);
        v15 = *v14;
        v9->klass = *v14;
        v7 = sub_CB6AC8(&current[7], v15);
      }
      monitor = current[7].monitor;
      p_monitor = &current[7].monitor;
      if ( monitor == nullptr )
      {
        v18 = Method$System.Array.Empty<BaseDoorView>();
        v19 = *((_QWORD *)Method$System.Array.Empty<BaseDoorView>() + 7);
        if ( v19 == 0 )
        {
          sub_CEE064(Method$System.Array.Empty<BaseDoorView>());
          v19 = v18[7];
        }
        v20 = *(_QWORD *)(v19 + 16);
        if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
          v20 = sub_CEE008(*(long double *)&v7);
        if ( *(_DWORD *)(v20 + 228) == 0 )
          v7 = j_il2cpp_runtime_class_init(*(long double *)&v7);
        v21 = *(_QWORD *)(v18[7] + 16LL);
        if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
          v21 = sub_CEE008(*(long double *)&v7);
        v22 = *(void ***)(v21 + 184);
        v23 = *v22;
        *p_monitor = *v22;
        sub_CB6AC8(p_monitor, v23);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v62,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  Cordon.Domain.GameWorld$$ReconcileFounderCampfires(v2, v24);
  v25 = v2->fields.State;
  if ( v25 == nullptr )
    goto LABEL_82;
  corpses = (System_Collections_Generic_List_object__o *)v25->fields.corpses;
  v27 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<CorpseRecord>_TypeInfo);
  this = (Cordon_Domain_GameWorld_o *)System.Predicate<object>$$.ctor(
                                        v27,
                                        v2,
                                        `Method$Cordon.Domain.GameWorld.<InitializeFactionBases>b__1862_0()`,
                                        0);
  if ( corpses == nullptr )
    goto LABEL_82;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$RemoveAll(
                                        corpses,
                                        v27,
                                        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<CorpseRecord>.RemoveAll());
  v29 = v2->fields.State;
  if ( v29 == nullptr )
    goto LABEL_82;
  v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v29->fields.containers;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v28 = j_il2cpp_runtime_class_init(v28);
    v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v30->static_fields;
  _9__1862_1 = (System_Func_TSource__bool__o *)static_fields->__9__1862_1;
  if ( _9__1862_1 == nullptr )
  {
    if ( *(&v30->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v28);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v34 = static_fields->__9;
    _9__1862_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1862_1,
      v34,
      `Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionBases>b__1862_1()`,
      0);
    p__9__1862_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1862_1;
    *p__9__1862_1 = (System_Func_Container__bool__o *)_9__1862_1;
    sub_CB6AC8(p__9__1862_1, _9__1862_1);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        containers,
                                        _9__1862_1,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  if ( this == nullptr )
LABEL_82:
    sub_CB6D80(this);
  klass = this->klass;
  v37 = this;
  v38 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Container__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Container>_TypeInfo )
    {
      --v38;
      p_offset += 4;
      if ( v38 == 0 )
        goto LABEL_46;
    }
    v40 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_46:
    v40 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<Container>_TypeInfo, 0);
  }
  v41 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v40)(v37, *(_QWORD *)(v40 + 8));
  v61 = v41;
  v60.fields._list = nullptr;
  *(_QWORD *)&v60.fields._index = &v61;
  if ( v41 == 0 )
LABEL_69:
    sub_CB6D80(v41);
  v42 = v41;
  while ( 1 )
  {
    v43 = *(_QWORD *)v42;
    v44 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
    {
      v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v45 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v44;
        v45 += 4;
        if ( v44 == 0 )
          goto LABEL_54;
      }
      v46 = v43 + 16LL * *v45 + 312;
    }
    else
    {
LABEL_54:
      v46 = sub_CEE33C(v42, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
    if ( (v47 & 1) == 0 )
      break;
    v48 = v61;
    if ( v61 == 0 )
      sub_CB6D80(v47);
    v49 = *(_QWORD *)v61;
    v50 = *(unsigned __int16 *)(*(_QWORD *)v61 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v61 + 302LL) != 0 )
    {
      v51 = (int *)(*(_QWORD *)(v49 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Container__c **)v51 - 1) != System.Collections.Generic.IEnumerator<Container>_TypeInfo )
      {
        --v50;
        v51 += 4;
        if ( v50 == 0 )
          goto LABEL_62;
      }
      v52 = v49 + 16LL * *v51 + 312;
    }
    else
    {
LABEL_62:
      v52 = sub_CEE33C(v61, System.Collections.Generic.IEnumerator<Container>_TypeInfo, 0);
    }
    v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))v52)(v48, *(_QWORD *)(v52 + 8));
    if ( v41 == 0 )
      sub_CB6D80(0);
    v53 = v2->fields.State;
    if ( v53 == nullptr )
      sub_CB6D80(v41);
    v54 = v53->fields.time + dbl_5046D0[*(_BYTE *)(v41 + 84) == 0];
    if ( *(double *)(v41 + 56) > v54 )
      *(double *)(v41 + 56) = v54;
    v42 = v61;
    if ( v61 == 0 )
      goto LABEL_69;
  }
  v55 = v61;
  if ( v61 != 0 )
  {
    v56 = *(_QWORD *)v61;
    v57 = *(unsigned __int16 *)(*(_QWORD *)v61 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v61 + 302LL) != 0 )
    {
      v58 = (int *)(*(_QWORD *)(v56 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v58 - 1) != System.IDisposable_TypeInfo )
      {
        --v57;
        v58 += 4;
        if ( v57 == 0 )
          goto LABEL_75;
      }
      v59 = v56 + 16LL * *v58 + 312;
    }
    else
    {
LABEL_75:
      v59 = sub_CEE33C(v61, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v59)(v55, *(_QWORD *)(v59 + 8));
  }
}

