// Function: ValidateNaturalEcologyFairness
// Signature: private void ValidateNaturalEcologyFairness() { }
// Resolved:  0x0100BE58 (via va)
// Source:    RVA 0x100BE58, Offset 0x1007E58, VA 0x100BE58

void Cordon.Domain.GameWorld$$ValidateNaturalEcologyFairness(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x20
  Cordon_Domain_WorldState_o *State; // x8
  double nextFieldMigrationAt; // d8
  Cordon_Domain_WorldState_o *v6; // x8
  _BOOL8 v7; // x0
  long double v8; // q0
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__536_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x21
  long double v16; // q0
  Cordon_Domain_GameWorld___c_c *v17; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x8
  System_Func_TFirst__TSecond__TResult__o *_9__536_1; // x22
  Cordon_Domain_GameWorld___c_o *v20; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x20
  long double v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x8
  System_Func_TSource__bool__o *_9__536_2; // x21
  Cordon_Domain_GameWorld___c_o *v27; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v28; // x8
  __int64 v29; // x0
  System_InvalidOperationException_o *v30; // x20
  System_String_o *v31; // x0
  __int64 v32; // x0
  Cordon_Domain_WorldState_o *v33; // x8
  _BOOL8 v34; // x0
  long double v35; // q0
  float v36; // s1
  Il2CppObject *current; // x19
  Il2CppClass *klass; // d9
  _BOOL8 v39; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  _BOOL8 v42; // x0
  __int64 v43; // x0
  System_InvalidOperationException_o *v44; // x20
  System_String_o *v45; // x0
  __int64 v46; // x0
  Cordon_Domain_WorldState_o *v47; // x8
  _BOOL8 v48; // x0
  long double v49; // q0
  Il2CppObject *v50; // x19
  unsigned __int64 v51; // d8
  __int64 v52; // x0
  System_InvalidOperationException_o *v53; // x19
  System_String_o *v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  System_InvalidOperationException_o *v57; // x19
  System_String_o *v58; // x0
  __int64 v59; // x0
  Cordon_Domain_GameWorld_o *v60; // [xsp+0h] [xbp-F0h]
  System_Collections_Generic_List_Enumerator_T__o v61; // [xsp+8h] [xbp-E8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v62; // [xsp+20h] [xbp-D0h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v64; // [xsp+40h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v65; // [xsp+60h] [xbp-90h] BYREF
  Cordon_Domain_Point_o v66; // 0:kr00_8.8

  v3 = this;
  if ( (byte_20770A2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Skip<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Zip<long, long, bool>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<bool, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<long, long, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770A2 = 1;
  }
  State = v3->fields.State;
  memset(&v65, 0, sizeof(v65));
  memset(&v64, 0, sizeof(v64));
  value = nullptr;
  memset(&v62, 0, sizeof(v62));
  if ( State == nullptr )
    goto LABEL_70;
  nextFieldMigrationAt = State->fields.nextFieldMigrationAt;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  if ( ((*(_QWORD *)&nextFieldMigrationAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_71;
  v6 = v3->fields.State;
  if ( v6 == nullptr )
    goto LABEL_70;
  if ( v6->fields.nextFieldMigrationAt < 0.0 )
  {
LABEL_71:
    v56 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v57 = (System_InvalidOperationException_o *)sub_CB6D70(v56);
    v58 = (System_String_o *)sub_CB6B30(&StringLiteral_3469);
    System.InvalidOperationException$$.ctor_27416484(v57, v58, nullptr);
    v59 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNaturalEcologyFairness());
    sub_CB6C44(v57, v59);
  }
  this = (Cordon_Domain_GameWorld_o *)v6->fields.players;
  v60 = v3;
  if ( this == nullptr )
    goto LABEL_70;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v61,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v65 = v61;
  v61.fields._list = nullptr;
  *(_QWORD *)&v61.fields._index = &v65;
  while ( 1 )
  {
    v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v65,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v7 )
      break;
    if ( v65.fields._current == nullptr )
      sub_CB6D80(v7);
    monitor = (System_Collections_Generic_IEnumerable_TSource__o *)v65.fields._current[37].monitor;
    if ( monitor != nullptr && SLODWORD(monitor[1].klass) <= 512 )
    {
      v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
        v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v10->static_fields;
      _9__536_0 = (System_Func_TSource__bool__o *)static_fields->__9__536_0;
      if ( _9__536_0 == nullptr )
      {
        if ( *(&v10->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v8);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v13 = static_fields->__9;
        _9__536_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
        System.Func<long, bool>$$.ctor(
          _9__536_0,
          v13,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_0()`,
          0);
        v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v14->__9__536_0 = (System_Func_long__bool__o *)_9__536_0;
        sub_CB6AC8(&v14->__9__536_0, _9__536_0);
      }
      if ( !System.Linq.Enumerable$$Any<long>(
              monitor,
              _9__536_0,
              (const MethodInfo_13013C4 *)Method$System.Linq.Enumerable.Any<long>()) )
      {
        v15 = System.Linq.Enumerable$$Skip<long>(
                monitor,
                1,
                (const MethodInfo_131E6D4 *)Method$System.Linq.Enumerable.Skip<long>());
        v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
          v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v18 = v17->static_fields;
        _9__536_1 = (System_Func_TFirst__TSecond__TResult__o *)v18->__9__536_1;
        if ( _9__536_1 == nullptr )
        {
          if ( *(&v17->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v16);
            v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v20 = v18->__9;
          _9__536_1 = (System_Func_TFirst__TSecond__TResult__o *)sub_CB6D70(System.Func<long, long, bool>_TypeInfo);
          System.Func<long, long, bool>$$.ctor(
            _9__536_1,
            v20,
            `Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_1()`,
            0);
          v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          v21->__9__536_1 = (System_Func_long__long__bool__o *)_9__536_1;
          sub_CB6AC8(&v21->__9__536_1, _9__536_1);
        }
        v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Zip<long, long, bool>(
                                                                     (System_Collections_Generic_IEnumerable_TFirst__o *)monitor,
                                                                     (System_Collections_Generic_IEnumerable_TSecond__o *)v15,
                                                                     _9__536_1,
                                                                     (const MethodInfo_1323804 *)Method$System.Linq.Enumerable.Zip<long, long, bool>());
        v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
          v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v25 = v24->static_fields;
        _9__536_2 = (System_Func_TSource__bool__o *)v25->__9__536_2;
        if ( _9__536_2 == nullptr )
        {
          if ( *(&v24->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v23);
            v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v27 = v25->__9;
          _9__536_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<bool, bool>_TypeInfo);
          System.Func<bool, bool>$$.ctor(
            _9__536_2,
            v27,
            `Method$Cordon.Domain.GameWorld.<>c.<ValidateNaturalEcologyFairness>b__536_2()`,
            0);
          v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          v28->__9__536_2 = (System_Func_bool__bool__o *)_9__536_2;
          sub_CB6AC8(&v28->__9__536_2, _9__536_2);
        }
        if ( !System.Linq.Enumerable$$Any<bool>(
                v22,
                _9__536_2,
                (const MethodInfo_1300AC0 *)Method$System.Linq.Enumerable.Any<bool>()) )
          continue;
      }
    }
    v29 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v30 = (System_InvalidOperationException_o *)sub_CB6D70(v29);
    v31 = (System_String_o *)sub_CB6B30(&StringLiteral_3372);
    System.InvalidOperationException$$.ctor_27416484(v30, v31, nullptr);
    v32 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNaturalEcologyFairness());
    sub_CB6C44(v30, v32);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v65,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v33 = v60->fields.State;
  if ( v33 == nullptr )
    goto LABEL_70;
  this = (Cordon_Domain_GameWorld_o *)v33->fields.anomalies;
  if ( this == nullptr )
    goto LABEL_70;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v61,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v64 = v61;
  v61.fields._list = nullptr;
  *(_QWORD *)&v61.fields._index = &v64;
  while ( 1 )
  {
    v34 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v64,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v34 )
      break;
    current = v64.fields._current;
    if ( v64.fields._current == nullptr )
      sub_CB6D80(v34);
    klass = v64.fields._current[5].klass;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v35);
    if ( (((unsigned __int64)klass >> 52) & 0x7FF) != 0x7FF && *(double *)&current[5].klass >= 0.0 )
    {
      if ( BYTE4(current[4].klass) == 0 )
        continue;
      LODWORD(v66.fields.x) = current[5].klass;
      v66.fields.z = v36;
      v39 = Cordon.Domain.Point$$get_Finite(v66, (const MethodInfo *)&current[4].monitor);
      if ( v39 )
      {
        Catalog = v60->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v39);
        Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
        if ( Anomalies == nullptr )
          sub_CB6D80(0);
        v42 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                Anomalies,
                (Il2CppObject *)current[1].klass,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
        if ( v42 )
        {
          if ( value == nullptr )
            sub_CB6D80(v42);
          if ( Cordon.Domain.Point$$Distance(
                 (Cordon_Domain_Point_o)value[3].klass,
                 (Cordon_Domain_Point_o)current[4].monitor,
                 nullptr) <= 0.01f )
            continue;
        }
      }
    }
    v43 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v44 = (System_InvalidOperationException_o *)sub_CB6D70(v43);
    v45 = (System_String_o *)sub_CB6B30(&StringLiteral_3523);
    System.InvalidOperationException$$.ctor_27416484(v44, v45, nullptr);
    v46 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNaturalEcologyFairness());
    sub_CB6C44(v44, v46);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v64,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
  v47 = v60->fields.State;
  if ( v47 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v47->fields.containers) == nullptr )
LABEL_70:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v62,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v61.fields._list = nullptr;
  *(_QWORD *)&v61.fields._index = &v62;
  while ( 1 )
  {
    v48 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v62,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v48 )
      break;
    v50 = v62.fields._current;
    if ( v62.fields._current == nullptr )
      sub_CB6D80(v48);
    v51 = (unsigned __int64)v62.fields._current[4].monitor;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v49);
    if ( ((v51 >> 52) & 0x7FF) == 0x7FF || *(double *)&v50[4].monitor < 0.0 )
    {
      v52 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v53 = (System_InvalidOperationException_o *)sub_CB6D70(v52);
      v54 = (System_String_o *)sub_CB6B30(&StringLiteral_3397);
      System.InvalidOperationException$$.ctor_27416484(v53, v54, nullptr);
      v55 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNaturalEcologyFairness());
      sub_CB6C44(v53, v55);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v62,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
}

