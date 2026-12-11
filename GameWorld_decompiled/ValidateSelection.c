// Function: ValidateSelection
// Signature: private void ValidateSelection(HashSet<string> ids) { }
// Resolved:  0x0101A020 (via va)
// Source:    RVA 0x101A020, Offset 0x1016020, VA 0x101A020

void Cordon.Domain.GameWorld$$ValidateSelection(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x24
  System_Collections_Generic_List_SelectionOrder__o *orders; // x21
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1568_0; // x22
  Cordon_Domain_GameWorld___c_o *v12; // x23
  System_Func_SelectionOrder__string__o **p__9__1568_0; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v14; // x0
  long double v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x9
  System_Func_TSource__bool__o *_9__1568_1; // x22
  Cordon_Domain_GameWorld___c_o *v20; // x23
  System_Func_IGrouping_string__SelectionOrder___bool__o **p__9__1568_1; // x0
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x8
  System_Func_TSource__bool__o *_9__1568_2; // x22
  Cordon_Domain_GameWorld___c_o *v27; // x23
  System_Func_SelectionOrder__bool__o **p__9__1568_2; // x0
  long double v29; // q0
  unsigned int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v31; // x21
  Cordon_Domain_GameWorld___c_c *v32; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v33; // x8
  System_Func_TSource__bool__o *_9__1568_3; // x22
  Cordon_Domain_GameWorld___c_o *v35; // x23
  System_Func_long__bool__o **p__9__1568_3; // x0
  Il2CppObject *current; // x21
  _BOOL8 IsNullOrEmpty; // x0
  const MethodInfo *v39; // x2
  _BOOL8 v40; // x0
  int *monitor; // x8
  _BOOL8 v42; // x0
  int *v43; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  _BOOL8 v46; // x0
  __int64 klass; // x8
  __int64 v48; // x9
  System_String_o *v49; // x0
  const MethodInfo *v50; // x2
  int v51; // w8
  Il2CppClass *v52; // x9
  _BYTE *v53; // x8
  __int64 v54; // x0
  System_InvalidOperationException_o *v55; // x19
  System_String_o *v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  System_InvalidOperationException_o *v59; // x19
  System_String_o *v60; // x0
  __int64 v61; // x0
  System_Collections_Generic_List_Enumerator_T__o v62; // [xsp+0h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v64; // [xsp+20h] [xbp-80h] BYREF

  v5 = this;
  if ( (byte_20773A2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, SelectionOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<SelectionOrder>()_33213912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<SelectionOrder, string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SelectionOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SelectionOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SelectionOrder>.get_Current());
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SelectionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SelectionOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, SelectionOrder>, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&`long[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20773A2 = 1;
  }
  State = v5->fields.State;
  memset(&v64, 0, sizeof(v64));
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_93;
  selection = State->fields.selection;
  if ( selection == nullptr )
    goto LABEL_91;
  orders = selection->fields.orders;
  if ( orders == nullptr || orders->fields._size > 32 )
    goto LABEL_91;
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__1568_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1568_0;
  if ( _9__1568_0 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v12 = static_fields->__9;
    _9__1568_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<SelectionOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1568_0,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_0()`,
      0);
    p__9__1568_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1568_0;
    *p__9__1568_0 = (System_Func_SelectionOrder__string__o *)_9__1568_0;
    sub_CB6AC8(p__9__1568_0, _9__1568_0);
  }
  v14 = System.Linq.Enumerable$$GroupBy<object, object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)orders,
          _9__1568_0,
          (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<SelectionOrder, string>());
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v17 = (System_Collections_Generic_IEnumerable_TSource__o *)v14;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v18 = v16->static_fields;
  _9__1568_1 = (System_Func_TSource__bool__o *)v18->__9__1568_1;
  if ( _9__1568_1 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v15);
      v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v20 = v18->__9;
    _9__1568_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, SelectionOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1568_1,
      v20,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_1()`,
      0);
    p__9__1568_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1568_1;
    *p__9__1568_1 = (System_Func_IGrouping_string__SelectionOrder___bool__o *)_9__1568_1;
    sub_CB6AC8(p__9__1568_1, _9__1568_1);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v17,
         _9__1568_1,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, SelectionOrder>>()) )
  {
    goto LABEL_91;
  }
  v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v24 = (System_Collections_Generic_IEnumerable_TSource__o *)selection->fields.orders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v25 = v23->static_fields;
  _9__1568_2 = (System_Func_TSource__bool__o *)v25->__9__1568_2;
  if ( _9__1568_2 == nullptr )
  {
    if ( *(&v23->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v27 = v25->__9;
    _9__1568_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1568_2,
      v27,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_2()`,
      0);
    p__9__1568_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1568_2;
    *p__9__1568_2 = (System_Func_SelectionOrder__bool__o *)_9__1568_2;
    sub_CB6AC8(p__9__1568_2, _9__1568_2);
  }
  if ( System.Linq.Enumerable$$Count<object>_19972364(
         v24,
         _9__1568_2,
         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<SelectionOrder>()_33213912) > 1
    || selection->fields.day > 0x2CC0A0uLL
    || selection->fields.today > 0xCu
    || selection->fields.successes > selection->fields.attempts )
  {
    goto LABEL_91;
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`long[]_TypeInfo`, 4);
  if ( this == nullptr )
    goto LABEL_93;
  combatFrames = (unsigned int)this->fields.combatFrames;
  v31 = this;
  if ( combatFrames == 0
    || (*(_QWORD *)&this->fields.combatFrameCursor = selection->fields.attempts, combatFrames == 1)
    || (this->fields.combatRecordedTick = selection->fields.successes, combatFrames <= 2)
    || (this->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)selection->fields.fees,
        combatFrames == 3) )
  {
    sub_CB6D88(this);
  }
  this->fields.Catalog = (Cordon_Domain_Catalog_o *)selection->fields.materials;
  v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
    v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v33 = v32->static_fields;
  _9__1568_3 = (System_Func_TSource__bool__o *)v33->__9__1568_3;
  if ( _9__1568_3 == nullptr )
  {
    if ( *(&v32->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v29);
      v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v35 = v33->__9;
    _9__1568_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
    System.Func<long, bool>$$.ctor(
      _9__1568_3,
      v35,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSelection>b__1568_3()`,
      0);
    p__9__1568_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1568_3;
    *p__9__1568_3 = (System_Func_long__bool__o *)_9__1568_3;
    sub_CB6AC8(p__9__1568_3, _9__1568_3);
  }
  if ( System.Linq.Enumerable$$Any<long>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v31,
         _9__1568_3,
         (const MethodInfo_13013C4 *)Method$System.Linq.Enumerable.Any<long>()) )
  {
LABEL_91:
    v58 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v59 = (System_InvalidOperationException_o *)sub_CB6D70(v58);
    v60 = (System_String_o *)sub_CB6B30(&StringLiteral_3376);
    System.InvalidOperationException$$.ctor_27416484(v59, v60, nullptr);
    v61 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSelection());
    sub_CB6C44(v59, v61);
  }
  this = (Cordon_Domain_GameWorld_o *)selection->fields.orders;
  if ( this == nullptr )
LABEL_93:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v62,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<SelectionOrder>.GetEnumerator());
  v64 = v62;
  v62.fields._list = nullptr;
  *(_QWORD *)&v62.fields._index = &v64;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v64,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<SelectionOrder>.MoveNext()) )
  {
    current = v64.fields._current;
    if ( v64.fields._current != nullptr )
    {
      IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)v64.fields._current[1].klass, nullptr);
      if ( !IsNullOrEmpty )
      {
        if ( ids == nullptr )
          sub_CB6D80(IsNullOrEmpty);
        if ( System.Collections.Generic.HashSet<object>$$Add(
               (System_Collections_Generic_HashSet_T__o *)ids,
               (Il2CppObject *)current[1].klass,
               (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
          && Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)current[1].monitor, v39) != nullptr )
        {
          v40 = System.String$$IsNullOrEmpty((System_String_o *)current[2].monitor, nullptr);
          if ( !v40 )
          {
            monitor = (int *)current[2].monitor;
            if ( monitor == nullptr )
              sub_CB6D80(v40);
            if ( monitor[4] <= 128 )
            {
              v42 = System.String$$IsNullOrEmpty((System_String_o *)current[3].monitor, nullptr);
              if ( !v42 )
              {
                v43 = (int *)current[3].monitor;
                if ( v43 == nullptr )
                  sub_CB6D80(v42);
                if ( v43[4] <= 512 )
                {
                  Catalog = v5->fields.Catalog;
                  if ( Catalog == nullptr )
                    sub_CB6D80(v42);
                  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Artifacts;
                  if ( Artifacts == nullptr )
                    sub_CB6D80(0);
                  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                         Artifacts,
                         (Il2CppObject *)current[3].klass,
                         &value,
                         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue()) )
                  {
                    v46 = Cordon.Domain.ArtifactSelectionRules$$Supported(
                            (Cordon_Domain_ArtifactAbilityDef_o *)value,
                            (int32_t)current[4].monitor,
                            nullptr);
                    if ( v46 )
                    {
                      if ( value == nullptr )
                        sub_CB6D80(v46);
                      if ( LODWORD(current[5].monitor) == LODWORD(value[2].monitor)
                        && (unsigned int)(HIDWORD(current[4].monitor) - 1000001) >= 0xFFF0BDC0 )
                      {
                        klass = (__int64)current[6].klass;
                        if ( klass >= 86401 )
                        {
                          v48 = (__int64)current[6].monitor;
                          if ( v48 == klass + 7200 && v48 <= 0x3AFFF4417FLL )
                          {
                            v49 = (System_String_o *)current[2].klass;
                            if ( v49 != nullptr
                              && current[4].klass != nullptr
                              && (!System.String$$op_Equality(v49, (System_String_o *)StringLiteral_1, nullptr)
                               || LODWORD(current[5].klass) == 0
                               && HIDWORD(current[5].klass) == 0
                               && current[7].klass == nullptr
                               && current[7].monitor == nullptr
                               && !System.String$$op_Inequality(
                                     (System_String_o *)current[4].klass,
                                     (System_String_o *)StringLiteral_1,
                                     nullptr)) )
                            {
                              if ( !System.String$$op_Inequality(
                                      (System_String_o *)current[2].klass,
                                      (System_String_o *)StringLiteral_1,
                                      nullptr) )
                                continue;
                              if ( Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)current[2].klass, v50) != nullptr
                                && !System.String$$op_Equality(
                                      (System_String_o *)current[4].klass,
                                      (System_String_o *)StringLiteral_1,
                                      nullptr) )
                              {
                                v51 = (int)current[5].klass;
                                if ( v51 >= 1
                                  && v51 <= SHIDWORD(current[4].monitor)
                                  && (unsigned int)(HIDWORD(current[5].klass) - 2501) >= 0xFFFFF69F )
                                {
                                  v52 = current[7].klass;
                                  if ( (__int64)v52 >= (__int64)current[6].klass )
                                  {
                                    v53 = current[7].monitor;
                                    if ( (unsigned __int64)(v53 - (_BYTE *)v52 - 721) >= 0xFFFFFFFFFFFFFD6BLL
                                      && (__int64)v53 < (__int64)current[6].monitor )
                                    {
                                      continue;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v54 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v55 = (System_InvalidOperationException_o *)sub_CB6D70(v54);
    v56 = (System_String_o *)sub_CB6B30(&StringLiteral_3375);
    System.InvalidOperationException$$.ctor_27416484(v55, v56, nullptr);
    v57 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSelection());
    sub_CB6C44(v55, v57);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v64,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<SelectionOrder>.Dispose());
}

