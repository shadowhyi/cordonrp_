// Function: UnlockCargo
// Signature: private void UnlockCargo(MerchantJob job) { }
// Resolved:  0x01082448 (via va)
// Source:    RVA 0x1082448, Offset 0x107E448, VA 0x1082448

void Cordon.Domain.GameWorld$$UnlockCargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *job,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  Il2CppObject *current; // x25
  Il2CppClass *klass; // x8
  System_Collections_Generic_IEnumerable_TSource__o **monitor; // x9
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__c *v12; // x8
  __int64 v13; // x9
  int32_t *p_offset; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  char v17; // w22
  char v18; // w26
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  const MethodInfo *v25; // x1
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x1
  __int64 v34; // x22
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  float v40; // s0
  Il2CppClass *v41; // x8
  System_Collections_Generic_List_T__o *list; // x21
  Cordon_Domain_WorldState_o *v43; // x8
  _BOOL8 v44; // x0
  Il2CppClass *v45; // x8
  System_Collections_Generic_List_object__o *name; // x0
  __int128 v47; // q0
  _BOOL8 v48; // x0
  Il2CppObject *v49; // x20
  __int64 v50; // x1
  System_Collections_Generic_List_Enumerator_T__o v51; // [xsp+18h] [xbp-E8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v52; // [xsp+30h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v53; // [xsp+50h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v54; // [xsp+70h] [xbp-90h] BYREF
  __int64 v55; // [xsp+98h] [xbp-68h]

  v4 = this;
  if ( (byte_20771D2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Stack>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_7387);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20771D2 = 1;
  }
  memset(&v54, 0, sizeof(v54));
  v55 = 0;
  memset(&v53, 0, sizeof(v53));
  memset(&v52, 0, sizeof(v52));
  if ( job == nullptr )
    goto LABEL_80;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        job->fields.kind,
                                        (System_String_o *)StringLiteral_7387,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
    return;
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_80;
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
    goto LABEL_80;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v51,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v54 = v51;
  v51.fields._list = nullptr;
  *(_QWORD *)&v51.fields._index = &v54;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v54,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v6 )
      break;
    current = v54.fields._current;
    if ( v54.fields._current == nullptr )
      sub_CB6D80(v6);
    klass = v54.fields._current[48].klass;
    if ( klass == nullptr )
      sub_CB6D80(v6);
    monitor = (System_Collections_Generic_IEnumerable_TSource__o **)v54.fields._current[48].monitor;
    if ( monitor == nullptr )
      sub_CB6D80(v6);
    v10 = System.Linq.Enumerable$$Concat<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)klass->_1.name,
            monitor[2],
            (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
    v11 = v10;
    if ( v10 == nullptr )
      sub_CB6D80(0);
    v12 = v10->klass;
    v13 = *(unsigned __int16 *)&v10->klass->_2.rank;
    if ( v10->klass->_2.rank != 0u || v10->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &v12->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_Stack__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Stack>_TypeInfo )
      {
        --v13;
        p_offset += 4;
        if ( v13 == 0 )
          goto LABEL_17;
      }
      v15 = (__int64)&v12->vtable[*p_offset];
    }
    else
    {
LABEL_17:
      v15 = sub_CEE33C(v10, System.Collections.Generic.IEnumerable<Stack>_TypeInfo, 0);
    }
    v16 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v15)(
            v11,
            *(_QWORD *)(v15 + 8));
    v17 = 0;
    v55 = v16;
LABEL_20:
    v18 = v17;
    while ( 1 )
    {
      v19 = v55;
      if ( v55 == 0 )
        sub_CB6D80(v16);
      v20 = *(_QWORD *)v55;
      v21 = *(unsigned __int16 *)(*(_QWORD *)v55 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v55 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v22 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_26;
        }
        v23 = v20 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_26:
        v23 = sub_CEE33C(v55, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
      if ( (v24 & 1) == 0 )
        break;
      v26 = v55;
      if ( v55 == 0 )
        sub_CB6D80(v24);
      v27 = *(_QWORD *)v55;
      v28 = *(unsigned __int16 *)(*(_QWORD *)v55 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v55 + 302LL) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_Stack__c **)v29 - 1) != System.Collections.Generic.IEnumerator<Stack>_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_34;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_34:
        v30 = sub_CEE33C(v55, System.Collections.Generic.IEnumerator<Stack>_TypeInfo, 0);
      }
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
      v32 = v31;
      if ( v31 == 0 )
        sub_CB6D80(0);
      v16 = System.String$$op_Equality(*(System_String_o **)(v31 + 80), job->fields.id, nullptr);
      if ( (v16 & 1) != 0 )
      {
        v33 = StringLiteral_1;
        v17 = 1;
        *(_QWORD *)(v32 + 80) = StringLiteral_1;
        sub_CB6AC8(v32 + 80, v33);
        goto LABEL_20;
      }
    }
    v34 = v55;
    if ( v55 != 0 )
    {
      v35 = *(_QWORD *)v55;
      v36 = *(unsigned __int16 *)(*(_QWORD *)v55 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v55 + 302LL) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v37 - 1) != System.IDisposable_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_44;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_44:
        v38 = sub_CEE33C(v55, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
    }
    if ( (v18 & 1) != 0
      && v4->fields.FactionSpecializationsEnabled
      && Cordon.Domain.GameWorld$$get_TieredEcology(v4, v25) )
    {
      v40 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)current[48].klass, v4->fields.Catalog, nullptr);
      v41 = current[48].klass;
      if ( v41 == nullptr )
        sub_CB6D80(v39);
      if ( v40 > (float)(*(float *)&v41->_1.namespaze + 0.001f) )
        BYTE1(current[46].monitor) = 1;
    }
  }
  list = v51.fields._list;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    *(System_Collections_Generic_List_Enumerator_T__o **)&v51.fields._index,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( list != nullptr )
    sub_CB6D78(list);
  v43 = v4->fields.State;
  if ( v43 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v43->fields.containers) == nullptr )
LABEL_80:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v51,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v53 = v51;
  while ( 1 )
  {
    v44 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v53,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v44 )
      break;
    if ( v53.fields._current == nullptr )
      sub_CB6D80(v44);
    v45 = v53.fields._current[3].klass;
    if ( v45 == nullptr )
      sub_CB6D80(v44);
    name = (System_Collections_Generic_List_object__o *)v45->_1.name;
    if ( name == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v51,
      name,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v47 = *(_OWORD *)&v51.fields._list;
    v51.fields._list = nullptr;
    *(_QWORD *)&v51.fields._index = &v52;
    *(_OWORD *)&v52.fields._list = v47;
    v52.fields._current = v51.fields._current;
    while ( 1 )
    {
      v48 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v52,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
      if ( !v48 )
        break;
      if ( v52.fields._current == nullptr )
        sub_CB6D80(v48);
      v49 = v52.fields._current + 5;
      if ( System.String$$op_Equality((System_String_o *)v52.fields._current[5].klass, job->fields.id, nullptr) )
      {
        v50 = StringLiteral_1;
        v49->klass = (Il2CppClass *)StringLiteral_1;
        sub_CB6AC8(v49, v50);
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v52,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v53,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
}

