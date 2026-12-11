// Function: ValidateRaids
// Signature: private void ValidateRaids() { }
// Resolved:  0x01019658 (via va)
// Source:    RVA 0x1019658, Offset 0x1015658, VA 0x1019658

void Cordon.Domain.GameWorld$$ValidateRaids(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *raidTotals; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  int v6; // w20
  Cordon_Domain_WorldState_o *v7; // x8
  _BOOL8 v8; // x0
  Cordon_Domain_Catalog_o *v9; // x8
  System_Collections_Generic_Dictionary_object__object__o *Mutants; // x0
  int64_t *v11; // x29
  __int64 v12; // x0
  System_InvalidOperationException_o *v13; // x20
  System_String_o *v14; // x0
  __int64 v15; // x0
  Cordon_Domain_WorldState_o *v16; // x8
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x3
  Il2CppObject *current; // x20
  Il2CppClass *klass; // x29
  long double v21; // q0
  char *namespaze; // x21
  Cordon_Domain_GameWorld___c_c *v23; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__551_0; // x22
  Cordon_Domain_GameWorld___c_o *v26; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v27; // x8
  long double v28; // q0
  Cordon_Domain_GameWorld___c_c *v29; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v31; // x8
  System_Func_TSource__TResult__o *_9__551_1; // x22
  Cordon_Domain_GameWorld___c_o *v33; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v34; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  __int64 v37; // x0
  const char *v38; // x8
  float v39; // s0
  __int64 v40; // x0
  System_InvalidOperationException_o *v41; // x20
  System_String_o *v42; // x0
  __int64 v43; // x0
  Cordon_Domain_WorldState_o *v44; // x8
  _BOOL8 v45; // x0
  long double v46; // q0
  Il2CppObject *v47; // x22
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x19
  Cordon_Domain_GameWorld___c_c *v49; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v50; // x8
  System_Func_TSource__bool__o *_9__551_2; // x20
  Cordon_Domain_GameWorld___c_o *v52; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v53; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v54; // x0
  __int64 v55; // x0
  _DWORD *v56; // x8
  double v57; // d0
  __int64 v58; // x0
  System_InvalidOperationException_o *v59; // x19
  System_String_o *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  System_InvalidOperationException_o *v63; // x19
  System_String_o *v64; // x0
  __int64 v65; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v66; // [xsp+8h] [xbp-F8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v67; // [xsp+30h] [xbp-D0h] BYREF
  Cordon_Domain_MutantProfile_o *m; // [xsp+48h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v69; // [xsp+50h] [xbp-B0h] BYREF
  Il2CppObject *value; // [xsp+68h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v71; // [xsp+70h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_20770B1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, RaidTotals>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, RaidTotals>.get_Count());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<RaidContribution>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<RaidContribution, string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, RaidTotals>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, RaidTotals>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, RaidTotals>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&System.Func<RaidContribution, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<RaidContribution, string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, RaidTotals>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, RaidTotals>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8996);
    byte_20770B1 = 1;
  }
  State = v2->fields.State;
  value = nullptr;
  memset(&v69, 0, sizeof(v69));
  m = nullptr;
  memset(&v71, 0, sizeof(v71));
  memset(&v67, 0, sizeof(v67));
  if ( State == nullptr )
    goto LABEL_84;
  raidTotals = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.raidTotals;
  if ( raidTotals == nullptr )
    goto LABEL_85;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                        raidTotals,
                                        (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, RaidTotals>.get_Count());
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_84;
  v6 = (int)this;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Mutants;
  if ( this == nullptr )
    goto LABEL_84;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Count());
  if ( v6 > (int)this )
  {
LABEL_85:
    v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v63 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
    v64 = (System_String_o *)sub_CB6B30(&StringLiteral_3573);
    System.InvalidOperationException$$.ctor_27416484(v63, v64, nullptr);
    v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRaids());
    sub_CB6C44(v63, v65);
  }
  v7 = v2->fields.State;
  if ( v7 == nullptr )
    goto LABEL_84;
  this = (Cordon_Domain_GameWorld_o *)v7->fields.raidTotals;
  if ( this == nullptr )
    goto LABEL_84;
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v66,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, RaidTotals>.GetEnumerator());
  v71 = v66;
  v66.fields._dictionary = nullptr;
  *(_QWORD *)&v66.fields._version = &v71;
  while ( 1 )
  {
    v8 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
           &v71,
           (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, RaidTotals>.MoveNext());
    if ( !v8 )
      break;
    v9 = v2->fields.Catalog;
    if ( v9 == nullptr )
      sub_CB6D80(v8);
    Mutants = (System_Collections_Generic_Dictionary_object__object__o *)v9->fields.Mutants;
    if ( Mutants == nullptr )
      sub_CB6D80(0);
    v11 = (int64_t *)v71.fields._current.fields.value;
    if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            Mutants,
            v71.fields._current.fields.key,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue())
      || ((v11 != nullptr) & Cordon.Domain.EliteMutantRules$$IsElite((Cordon_Domain_MutantProfile_o *)value, nullptr)) == 0
      || !Cordon.Domain.RaidRules$$ValidCounter(v11[2], nullptr)
      || !Cordon.Domain.RaidRules$$ValidCounter(v11[3], nullptr)
      || !Cordon.Domain.RaidRules$$ValidCounter(v11[4], nullptr)
      || !Cordon.Domain.RaidRules$$ValidCounter(v11[5], nullptr) )
    {
      v12 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v13 = (System_InvalidOperationException_o *)sub_CB6D70(v12);
      v14 = (System_String_o *)sub_CB6B30(&StringLiteral_3574);
      System.InvalidOperationException$$.ctor_27416484(v13, v14, nullptr);
      v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRaids());
      sub_CB6C44(v13, v15);
    }
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v71,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, RaidTotals>.Dispose());
  v16 = v2->fields.State;
  if ( v16 == nullptr )
    goto LABEL_84;
  this = (Cordon_Domain_GameWorld_o *)v16->fields.npcs;
  if ( this == nullptr )
    goto LABEL_84;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v66,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v69 = *(System_Collections_Generic_List_Enumerator_T__o *)&v66.fields._dictionary;
  v66.fields._dictionary = nullptr;
  *(_QWORD *)&v66.fields._version = &v69;
  while ( 1 )
  {
    v17 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v69,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v17 )
      break;
    current = v69.fields._current;
    if ( v69.fields._current == nullptr )
      sub_CB6D80(v17);
    klass = v69.fields._current[7].klass;
    if ( klass != nullptr )
    {
      if ( !Cordon.Domain.GameWorld$$RaidProfile(v2, (Cordon_Domain_Npc_o *)v69.fields._current, &m, v18) )
        goto LABEL_50;
      namespaze = (char *)klass->_1.namespaze;
      if ( namespaze == nullptr || *((int *)namespaze + 6) > 32 )
        goto LABEL_50;
      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
        v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v23->static_fields;
      _9__551_0 = (System_Func_TSource__bool__o *)static_fields->__9__551_0;
      if ( _9__551_0 == nullptr )
      {
        if ( *(&v23->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v21);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v26 = static_fields->__9;
        _9__551_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<RaidContribution, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__551_0,
          v26,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_0()`,
          0);
        v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v27->__9__551_0 = (System_Func_RaidContribution__bool__o *)_9__551_0;
        sub_CB6AC8(&v27->__9__551_0, _9__551_0);
      }
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             (System_Collections_Generic_IEnumerable_TSource__o *)namespaze,
             _9__551_0,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<RaidContribution>()) )
      {
        goto LABEL_50;
      }
      v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v30 = (System_Collections_Generic_IEnumerable_TSource__o *)klass->_1.namespaze;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v28 = j_il2cpp_runtime_class_init(v28);
        v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v31 = v29->static_fields;
      _9__551_1 = (System_Func_TSource__TResult__o *)v31->__9__551_1;
      if ( _9__551_1 == nullptr )
      {
        if ( *(&v29->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v28);
          v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v33 = v31->__9;
        _9__551_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<RaidContribution, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__551_1,
          v33,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_1()`,
          0);
        v34 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v34->__9__551_1 = (System_Func_RaidContribution__string__o *)_9__551_1;
        sub_CB6AC8(&v34->__9__551_1, _9__551_1);
      }
      v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v30,
                                                                   _9__551_1,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<RaidContribution, string>());
      v36 = System.Linq.Enumerable$$Distinct<object>(
              v35,
              (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
      v37 = System.Linq.Enumerable$$Count<object>(
              v36,
              (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
      v38 = klass->_1.namespaze;
      if ( v38 == nullptr )
        sub_CB6D80(v37);
      if ( (_DWORD)v37 != *((_DWORD *)v38 + 6) )
      {
LABEL_50:
        v40 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v41 = (System_InvalidOperationException_o *)sub_CB6D70(v40);
        v42 = (System_String_o *)sub_CB6B30(&StringLiteral_3572);
        System.InvalidOperationException$$.ctor_27416484(v41, v42, nullptr);
        v43 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRaids());
        sub_CB6C44(v41, v43);
      }
      v39 = *(float *)&current[3].monitor;
      if ( LOBYTE(klass->_1.name) != 0 )
      {
        if ( (int)v37 > 0 || v39 > 0.0 )
          goto LABEL_50;
      }
      else if ( v39 <= 0.0 )
      {
        goto LABEL_50;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v69,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  v44 = v2->fields.State;
  if ( v44 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v44->fields.containers) == nullptr )
LABEL_84:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v66,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v67 = *(System_Collections_Generic_List_Enumerator_T__o *)&v66.fields._dictionary;
  v66.fields._dictionary = nullptr;
  *(_QWORD *)&v66.fields._version = &v67;
  while ( 1 )
  {
    v45 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v67,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v45 )
      break;
    v47 = v67.fields._current;
    if ( v67.fields._current == nullptr )
      sub_CB6D80(v45);
    monitor = (System_Collections_Generic_IEnumerable_TSource__o *)v67.fields._current[5].monitor;
    if ( monitor != nullptr && SLODWORD(monitor[1].klass) <= 32 )
    {
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
        v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v50 = v49->static_fields;
      _9__551_2 = (System_Func_TSource__bool__o *)v50->__9__551_2;
      if ( _9__551_2 == nullptr )
      {
        if ( *(&v49->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v46);
          v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v52 = v50->__9;
        _9__551_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__551_2,
          v52,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateRaids>b__551_2()`,
          0);
        v53 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v53->__9__551_2 = (System_Func_string__bool__o *)_9__551_2;
        sub_CB6AC8(&v53->__9__551_2, _9__551_2);
      }
      if ( !System.Linq.Enumerable$$Any<object>_19928772(
              monitor,
              _9__551_2,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
      {
        v54 = System.Linq.Enumerable$$Distinct<object>(
                (System_Collections_Generic_IEnumerable_TSource__o *)v47[5].monitor,
                (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
        v55 = System.Linq.Enumerable$$Count<object>(
                v54,
                (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
        v56 = v47[5].monitor;
        if ( v56 == nullptr )
          sub_CB6D80(v55);
        if ( (_DWORD)v55 == v56[6] )
        {
          v57 = *(double *)&v47[6].klass;
          if ( ((*(_QWORD *)&v57 >> 52) & 0x7FFLL) != 0x7FF
            && v57 >= 0.0
            && ((_DWORD)v55 != 0 || v57 == 0.0)
            && ((int)v55 < 1
             || BYTE4(v47[5].klass) != 0
             && !System.String$$op_Inequality(
                   (System_String_o *)v47[2].klass,
                   (System_String_o *)StringLiteral_8996,
                   nullptr)
             && LODWORD(v47[5].klass) == 0
             && *(double *)&v47[6].klass <= *(double *)&v47[3].monitor) )
          {
            continue;
          }
        }
      }
    }
    v58 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v59 = (System_InvalidOperationException_o *)sub_CB6D70(v58);
    v60 = (System_String_o *)sub_CB6B30(&StringLiteral_3571);
    System.InvalidOperationException$$.ctor_27416484(v59, v60, nullptr);
    v61 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRaids());
    sub_CB6C44(v59, v61);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v67,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
}

