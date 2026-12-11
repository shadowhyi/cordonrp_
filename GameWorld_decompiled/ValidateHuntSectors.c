// Function: ValidateHuntSectors
// Signature: private void ValidateHuntSectors() { }
// Resolved:  0x0105D70C (via va)
// Source:    RVA 0x105D70C, Offset 0x105970C, VA 0x105D70C

void Cordon.Domain.GameWorld$$ValidateHuntSectors(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_List_HuntSector__o *huntSectors; // x19
  Cordon_Domain_GameWorld___c_c *v7; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__578_0; // x20
  Cordon_Domain_GameWorld___c_o *v10; // x21
  System_Func_HuntSector__bool__o **p__9__578_0; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v14; // x8
  System_Func_TSource__TResult__o *_9__578_1; // x20
  Cordon_Domain_GameWorld___c_o *v16; // x21
  System_Func_HuntSector__ValueTuple_int__int___o **p__9__578_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  _BOOL8 v20; // x0
  long double v21; // q0
  Il2CppObject *current; // x28
  Cordon_Domain_GameWorld___c_c *v23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x8
  System_Func_TSource__bool__o *_9__578_2; // x20
  Cordon_Domain_GameWorld___c_o *v27; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v28; // x8
  long double v29; // q0
  Cordon_Domain_GameWorld___c_c *v30; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x8
  System_Func_TSource__TResult__o *_9__578_3; // x20
  Cordon_Domain_GameWorld___c_o *v34; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v35; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  __int64 v38; // x0
  _DWORD *v39; // x8
  __int64 v40; // x0
  System_InvalidOperationException_o *v41; // x19
  System_String_o *v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  System_InvalidOperationException_o *v45; // x19
  void *v46; // x0
  __int64 v47; // x0
  System_String_o *v48; // x0
  __int64 v49; // x0
  System_Collections_Generic_List_Enumerator_T__o v50; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v51; // [xsp+20h] [xbp-80h] BYREF

  v3 = this;
  if ( (byte_20770C1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<HuntSector>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<HuntWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ValueTuple<int, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<ValueTuple<int, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<HuntSector, ValueTuple<int, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<HuntWindow, long>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<HuntSector>.get_Current());
    sub_CB6B1C(&System.Func<HuntSector, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<HuntWindow, long>_TypeInfo);
    sub_CB6B1C(&System.Func<HuntSector, ValueTuple<int, int>>_TypeInfo);
    sub_CB6B1C(&System.Func<HuntWindow, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntWindow>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_3()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770C1 = 1;
  }
  State = v3->fields.State;
  memset(&v51, 0, sizeof(v51));
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(this);
  huntSectors = adaptive->fields.huntSectors;
  if ( huntSectors == nullptr || huntSectors->fields._size > 128 )
    goto LABEL_43;
  v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
    v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v7->static_fields;
  _9__578_0 = (System_Func_TSource__bool__o *)static_fields->__9__578_0;
  if ( _9__578_0 == nullptr )
  {
    if ( *(&v7->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v10 = static_fields->__9;
    _9__578_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<HuntSector, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__578_0,
      v10,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_0()`,
      0);
    p__9__578_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__578_0;
    *p__9__578_0 = (System_Func_HuntSector__bool__o *)_9__578_0;
    sub_CB6AC8(p__9__578_0, _9__578_0);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)huntSectors,
         _9__578_0,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<HuntSector>()) )
  {
LABEL_43:
    v44 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v45 = (System_InvalidOperationException_o *)sub_CB6D70(v44);
    v46 = &StringLiteral_3579;
    goto LABEL_46;
  }
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v14 = v13->static_fields;
  _9__578_1 = (System_Func_TSource__TResult__o *)v14->__9__578_1;
  if ( _9__578_1 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v16 = v14->__9;
    _9__578_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<HuntSector, ValueTuple<int, int>>_TypeInfo);
    System.Func<object, ValueTuple<int, int>>$$.ctor(
      _9__578_1,
      v16,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_1()`,
      0);
    p__9__578_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__578_1;
    *p__9__578_1 = (System_Func_HuntSector__ValueTuple_int__int___o *)_9__578_1;
    sub_CB6AC8(p__9__578_1, _9__578_1);
  }
  v18 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, ValueTuple<int, int>>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)huntSectors,
                                                               _9__578_1,
                                                               (const MethodInfo_1316320 *)Method$System.Linq.Enumerable.Select<HuntSector, ValueTuple<int, int>>());
  v19 = System.Linq.Enumerable$$Distinct<ValueTuple<int, int>>(
          v18,
          (const MethodInfo_130CC5C *)Method$System.Linq.Enumerable.Distinct<ValueTuple<int, int>>());
  if ( System.Linq.Enumerable$$Count<ValueTuple<int, int>>(
         v19,
         (const MethodInfo_130A934 *)Method$System.Linq.Enumerable.Count<ValueTuple<int, int>>()) != huntSectors->fields._size )
  {
    v47 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v45 = (System_InvalidOperationException_o *)sub_CB6D70(v47);
    v46 = &StringLiteral_2687;
LABEL_46:
    v48 = (System_String_o *)sub_CB6B30(v46);
    System.InvalidOperationException$$.ctor_27416484(v45, v48, nullptr);
    v49 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateHuntSectors());
    sub_CB6C44(v45, v49);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v50,
    (System_Collections_Generic_List_object__o *)huntSectors,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<HuntSector>.GetEnumerator());
  v51 = v50;
  v50.fields._list = nullptr;
  *(_QWORD *)&v50.fields._index = &v51;
  while ( 1 )
  {
    v20 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v51,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<HuntSector>.MoveNext());
    if ( !v20 )
      break;
    current = v51.fields._current;
    if ( v51.fields._current == nullptr )
      sub_CB6D80(v20);
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    monitor = (System_Collections_Generic_IEnumerable_TSource__o *)v51.fields._current[2].monitor;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v25 = v23->static_fields;
    _9__578_2 = (System_Func_TSource__bool__o *)v25->__9__578_2;
    if ( _9__578_2 == nullptr )
    {
      if ( *(&v23->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v21);
        v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v27 = v25->__9;
      _9__578_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<HuntWindow, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__578_2,
        v27,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_2()`,
        0);
      v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v28->__9__578_2 = (System_Func_HuntWindow__bool__o *)_9__578_2;
      sub_CB6AC8(&v28->__9__578_2, _9__578_2);
    }
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            monitor,
            _9__578_2,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<HuntWindow>()) )
    {
      v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v31 = (System_Collections_Generic_IEnumerable_TSource__o *)current[2].monitor;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
        v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v32 = v30->static_fields;
      _9__578_3 = (System_Func_TSource__TResult__o *)v32->__9__578_3;
      if ( _9__578_3 == nullptr )
      {
        if ( *(&v30->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v29);
          v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v34 = v32->__9;
        _9__578_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<HuntWindow, long>_TypeInfo);
        System.Func<object, long>$$.ctor(
          _9__578_3,
          v34,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateHuntSectors>b__578_3()`,
          0);
        v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v35->__9__578_3 = (System_Func_HuntWindow__long__o *)_9__578_3;
        sub_CB6AC8(&v35->__9__578_3, _9__578_3);
      }
      v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, long>(
                                                                   v31,
                                                                   _9__578_3,
                                                                   (const MethodInfo_13172D4 *)Method$System.Linq.Enumerable.Select<HuntWindow, long>());
      v37 = System.Linq.Enumerable$$Distinct<long>(
              v36,
              (const MethodInfo_130CCB8 *)Method$System.Linq.Enumerable.Distinct<long>());
      v38 = System.Linq.Enumerable$$Count<long>(
              v37,
              (const MethodInfo_130ACCC *)Method$System.Linq.Enumerable.Count<long>());
      v39 = current[2].monitor;
      if ( v39 == nullptr )
        sub_CB6D80(v38);
      if ( (_DWORD)v38 == v39[6] )
        continue;
    }
    v40 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v41 = (System_InvalidOperationException_o *)sub_CB6D70(v40);
    v42 = (System_String_o *)sub_CB6B30(&StringLiteral_3580);
    System.InvalidOperationException$$.ctor_27416484(v41, v42, nullptr);
    v43 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateHuntSectors());
    sub_CB6C44(v41, v43);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v51,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<HuntSector>.Dispose());
}

