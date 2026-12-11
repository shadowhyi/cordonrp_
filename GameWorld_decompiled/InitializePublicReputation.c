// Function: InitializePublicReputation
// Signature: private void InitializePublicReputation() { }
// Resolved:  0x00FBE38C (via va)
// Source:    RVA 0xFBE38C, Offset 0xFBA38C, VA 0xFBE38C

void Cordon.Domain.GameWorld$$InitializePublicReputation(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v3; // x0
  Il2CppObject *current; // x22
  void *monitor; // x19
  Cordon_Domain_PublicReputation_o *v6; // x20
  __int64 v7; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *klass; // x0
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v9; // x20
  long double v10; // q0
  Cordon_Domain_GameWorld___c_c *v11; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__long__o *_9__1440_1; // x21
  Cordon_Domain_GameWorld___c_o *v14; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v15; // x8
  int64_t v16; // x20
  long double v17; // q0
  int64_t v18; // x1
  int v19; // w0
  System_Collections_Generic_List_object__o *v20; // x20
  Cordon_Domain_ReputationChange_o *v21; // x21
  __int64 v22; // x0
  int32_t v23; // w8
  System_Func_long__o *merchantClock; // x8
  int64_t v25; // x22
  long double v26; // q0
  int64_t v27; // x0
  __int64 v28; // x1
  __int64 v29; // x0
  System_Object_array *items; // x8
  _QWORD *v31; // x9
  __int64 size; // x10
  Il2CppClass **v33; // x0
  Cordon_Domain_WorldState_o *v34; // x8
  System_Collections_Generic_List_object__o **p_reputationConflicts; // x20
  System_Collections_Generic_List_object__o *v36; // x21
  System_Collections_Generic_List_object__o *reputationConflicts; // x20
  System_Predicate_T__o *v38; // x21
  Cordon_Domain_GameWorld_o *v39; // [xsp+0h] [xbp-A0h]
  System_Collections_Generic_List_Enumerator_T__o v40; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v41; // [xsp+20h] [xbp-80h] BYREF

  v39 = this;
  if ( (byte_207733D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>()_33218056);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<int, long>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<InitializePublicReputation>b__1440_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationChange>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<ReputationConflict>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<ReputationConflict>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PublicReputation_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ReputationChange_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializePublicReputation>b__1440_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13902);
    byte_207733D = 1;
  }
  memset(&v41, 0, sizeof(v41));
  State = v39->fields.State;
  if ( State == nullptr )
    goto LABEL_41;
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
    goto LABEL_41;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v40,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v41 = v40;
  v40.fields._list = nullptr;
  *(_QWORD *)&v40.fields._index = &v41;
  while ( 1 )
  {
    v3 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v41,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v3 )
      break;
    current = v41.fields._current;
    if ( v41.fields._current == nullptr )
      sub_CB6D80(v3);
    monitor = v41.fields._current[49].monitor;
    if ( monitor == nullptr )
    {
      v6 = (Cordon_Domain_PublicReputation_o *)sub_CB6D70(Cordon.Domain.PublicReputation_TypeInfo);
      Cordon.Domain.PublicReputation$$.ctor(v6, nullptr);
      current[49].monitor = v6;
      sub_CB6AC8(&current[49].monitor, v6);
      monitor = current[49].monitor;
      if ( monitor == nullptr )
        sub_CB6D80(v7);
    }
    if ( *((_DWORD *)monitor + 4) == 0 )
    {
      klass = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[49].klass;
      if ( klass == nullptr )
        sub_CB6D80(0);
      v9 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
             klass,
             (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
      v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
        v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v11->static_fields;
      _9__1440_1 = (System_Func_TSource__long__o *)static_fields->__9__1440_1;
      if ( _9__1440_1 == nullptr )
      {
        if ( *(&v11->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v10);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v14 = static_fields->__9;
        _9__1440_1 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
        System.Func<int, long>$$.ctor(
          _9__1440_1,
          v14,
          `Method$Cordon.Domain.GameWorld.<>c.<InitializePublicReputation>b__1440_1()`,
          0);
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v15->__9__1440_1 = (System_Func_int__long__o *)_9__1440_1;
        sub_CB6AC8(&v15->__9__1440_1, _9__1440_1);
      }
      v16 = System.Linq.Enumerable$$Sum<int>_20048640(
              (System_Collections_Generic_IEnumerable_TSource__o *)v9,
              _9__1440_1,
              (const MethodInfo_131EB00 *)Method$System.Linq.Enumerable.Sum<int>()_33218056);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v17);
      v18 = System.Math$$Min_27420956(300, v16, nullptr);
      v19 = System.Math$$Max_27420724(-300, v18, nullptr);
      *((_DWORD *)monitor + 4) = 1;
      *((_DWORD *)monitor + 5) = v19;
      if ( v19 != 0 )
      {
        v20 = *((System_Collections_Generic_List_object__o **)monitor + 5);
        v21 = (Cordon_Domain_ReputationChange_o *)sub_CB6D70(Cordon.Domain.ReputationChange_TypeInfo);
        Cordon.Domain.ReputationChange$$.ctor(v21, nullptr);
        if ( v21 == nullptr )
          sub_CB6D80(v22);
        v23 = *((_DWORD *)monitor + 5);
        v21->fields.delta = v23;
        v21->fields.score = v23;
        merchantClock = v39->fields.merchantClock;
        if ( merchantClock == nullptr )
          sub_CB6D80(v22);
        v25 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v26);
        v27 = System.Math$$Max_27420724(0, v25, nullptr);
        v28 = StringLiteral_13902;
        v21->fields.reason = (System_String_o *)StringLiteral_13902;
        v21->fields.utc = v27;
        sub_CB6AC8(&v21->fields.reason, v28);
        if ( v20 == nullptr
          || (items = v20->fields._items,
              v31 = Method$System.Collections.Generic.List<ReputationChange>.Add(),
              ++v20->fields._version,
              items == nullptr) )
        {
          sub_CB6D80(v29);
        }
        size = v20->fields._size;
        if ( (unsigned int)size >= LODWORD(items->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            v20,
            (Il2CppObject *)v21,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v31[4] + 192LL) + 112LL));
        }
        else
        {
          v33 = &items->obj.klass + size;
          v20->fields._size = size + 1;
          v33[4] = (Il2CppClass *)v21;
          sub_CB6AC8(v33 + 4, v21);
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v41,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v34 = v39->fields.State;
  if ( v34 == nullptr )
    goto LABEL_41;
  if ( v34->fields.reputationConflicts == nullptr )
  {
    p_reputationConflicts = (System_Collections_Generic_List_object__o **)&v34->fields.reputationConflicts;
    v36 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ReputationConflict>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v36,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ReputationConflict>..ctor());
    *p_reputationConflicts = v36;
    sub_CB6AC8(p_reputationConflicts, v36);
    v34 = v39->fields.State;
    if ( v34 == nullptr )
      goto LABEL_41;
  }
  reputationConflicts = (System_Collections_Generic_List_object__o *)v34->fields.reputationConflicts;
  v38 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ReputationConflict>_TypeInfo);
  this = (Cordon_Domain_GameWorld_o *)System.Predicate<object>$$.ctor(
                                        v38,
                                        v39,
                                        `Method$Cordon.Domain.GameWorld.<InitializePublicReputation>b__1440_0()`,
                                        0);
  if ( reputationConflicts == nullptr )
LABEL_41:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$RemoveAll(
    reputationConflicts,
    v38,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
}

