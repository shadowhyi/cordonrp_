// Function: ValidateMilitaryService
// Signature: private void ValidateMilitaryService(HashSet<string> ids) { }
// Resolved:  0x010149DC (via va)
// Source:    RVA 0x10149DC, Offset 0x10109DC, VA 0x10149DC

void Cordon.Domain.GameWorld$$ValidateMilitaryService(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x9
  unsigned int issued; // w10
  unsigned int supplyIssued; // w11
  System_Collections_Generic_List_MilitaryOrder__o *orders; // x10
  System_Collections_Generic_List_MilitaryCheck__o *checks; // x10
  Cordon_Domain_BaseDecorationView_o *checkpoint; // x21
  Cordon_Domain_WorldState_o *v13; // x8
  Cordon_Domain_MilitaryServiceState_o *v14; // x8
  Cordon_Domain_MilitaryServiceState_o *v15; // x8
  _BOOL8 v16; // x0
  Il2CppObject *current; // x28
  long double v18; // q0
  Cordon_Domain_MilitaryServiceRules_c *v19; // x0
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x2
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x1
  long double v30; // q0
  Il2CppClass *klass; // x22
  System_String_o *monitor; // x21
  long double v33; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x21
  Cordon_Domain_GameWorld___c_c *v35; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1353_4; // x22
  Cordon_Domain_GameWorld___c_o *v38; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x8
  _BOOL8 v40; // x0
  int v42; // w8
  Il2CppClass *v43; // x9
  long double v44; // q0
  unsigned int v45; // s9
  unsigned int klass_high; // s9
  float v47; // s0
  float v48; // s1
  __int64 v49; // x0
  System_InvalidOperationException_o *v50; // x21
  System_String_o *v51; // x0
  __int64 v52; // x0
  long double v53; // q0
  Cordon_Domain_WorldState_o *v54; // x8
  Cordon_Domain_MilitaryServiceState_o *v55; // x8
  Cordon_Domain_GameWorld___c_c *v56; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v58; // x8
  System_Func_TSource__bool__o *_9__1353_1; // x22
  Cordon_Domain_GameWorld___c_o *v60; // x23
  System_Func_MilitaryOrder__bool__o **p__9__1353_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x21
  long double v63; // q0
  Cordon_Domain_GameWorld___c_c *v64; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v65; // x9
  System_Func_TSource__TKey__o *_9__1353_2; // x22
  Cordon_Domain_GameWorld___c_o *v67; // x23
  System_Func_MilitaryOrder__string__o **p__9__1353_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v69; // x21
  long double v70; // q0
  Cordon_Domain_GameWorld___c_c *v71; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v72; // x9
  System_Func_TSource__bool__o *_9__1353_3; // x22
  Cordon_Domain_GameWorld___c_o *v74; // x23
  System_Func_IGrouping_string__MilitaryOrder___bool__o **p__9__1353_3; // x0
  Cordon_Domain_WorldState_o *v76; // x8
  Cordon_Domain_MilitaryServiceState_o *v77; // x8
  _BOOL8 v78; // x0
  Il2CppObject *v79; // x22
  const MethodInfo *v80; // x2
  const MethodInfo *v81; // x2
  __int64 v82; // x0
  __int64 v83; // x21
  __int64 v84; // x1
  __int64 v85; // x0
  __int64 v86; // x1
  __int64 v87; // x0
  __int64 v88; // x1
  __int64 v89; // x0
  System_InvalidOperationException_o *v90; // x19
  System_String_o *v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  System_InvalidOperationException_o *v94; // x19
  void *v95; // x0
  System_String_o *v96; // x0
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x0
  System_Collections_Generic_List_Enumerator_T__o v100; // [xsp+8h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v101; // [xsp+20h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v102; // [xsp+40h] [xbp-90h] BYREF
  Cordon_Domain_Point_o v103; // 0:s0.4,4:s1.4

  v5 = this;
  if ( (byte_2077301 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, MilitaryOrder>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<MilitaryOrder, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MilitaryOrder>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryCheck>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryCheck>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<MilitaryCheck>.get_Current());
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, string>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, MilitaryOrder>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.get_Count());
    sub_CB6B1C(&Cordon.Domain.MilitaryServiceRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7536);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_6579);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9140);
    byte_2077301 = 1;
  }
  State = v5->fields.State;
  memset(&v102, 0, sizeof(v102));
  memset(&v101, 0, sizeof(v101));
  if ( State == nullptr )
    goto LABEL_125;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr
    || militaryService->fields.day < 0
    || (issued = militaryService->fields.issued) > 6
    || (supplyIssued = militaryService->fields.supplyIssued) > 1
    || supplyIssued > issued
    || militaryService->fields.paid > 0x320u
    || (orders = militaryService->fields.orders) == nullptr
    || orders->fields._size > 4
    || (checks = militaryService->fields.checks) == nullptr
    || checks->fields._size >= 17 )
  {
    v93 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v94 = (System_InvalidOperationException_o *)sub_CB6D70(v93);
    v95 = &StringLiteral_3508;
    goto LABEL_127;
  }
  checkpoint = militaryService->fields.checkpoint;
  if ( checkpoint != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld$$<ValidateMilitaryService>g__Site|1353_0`(
                                          checkpoint,
                                          (const MethodInfo *)ids);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_128;
    v13 = v5->fields.State;
    if ( v13 == nullptr )
      goto LABEL_125;
    v14 = v13->fields.militaryService;
    if ( v14 == nullptr )
      goto LABEL_125;
    this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(v14->fields.checkpointBase, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
LABEL_128:
      v98 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v94 = (System_InvalidOperationException_o *)sub_CB6D70(v98);
      v95 = &StringLiteral_3408;
      goto LABEL_127;
    }
    State = v5->fields.State;
    if ( State == nullptr )
      goto LABEL_125;
  }
  v15 = State->fields.militaryService;
  if ( v15 == nullptr )
    goto LABEL_125;
  this = (Cordon_Domain_GameWorld_o *)v15->fields.orders;
  if ( this == nullptr )
    goto LABEL_125;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v100,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<MilitaryOrder>.GetEnumerator());
  v102 = v100;
  v100.fields._list = nullptr;
  *(_QWORD *)&v100.fields._index = &v102;
  while ( 1 )
  {
    v16 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v102,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<MilitaryOrder>.MoveNext());
    if ( !v16 )
      break;
    current = v102.fields._current;
    if ( v102.fields._current != nullptr )
    {
      if ( ids == nullptr )
        sub_CB6D80(v16);
      if ( System.Collections.Generic.HashSet<object>$$Add(
             (System_Collections_Generic_HashSet_T__o *)ids,
             (Il2CppObject *)v102.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
      {
        v19 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
        if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v18);
          v19 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
        }
        if ( System.Linq.Enumerable$$Contains<object>(
               (System_Collections_Generic_IEnumerable_TSource__o *)v19->static_fields->Kinds,
               (Il2CppObject *)current[1].monitor,
               (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>())
          && Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)current[2].monitor, v20) != nullptr
          && (!System.String$$op_Inequality(
                 (System_String_o *)current[3].klass,
                 (System_String_o *)StringLiteral_1,
                 nullptr)
           || Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)current[3].klass, v21) != nullptr)
          && (!System.String$$op_Inequality(
                 (System_String_o *)current[3].monitor,
                 (System_String_o *)StringLiteral_1,
                 nullptr)
           || Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)current[3].monitor, v22) != nullptr)
          && LODWORD(current[4].monitor) <= 3
          && ((System.String$$op_Equality(
                 (System_String_o *)current[3].klass,
                 (System_String_o *)StringLiteral_1,
                 nullptr)
             ^ (LODWORD(current[4].monitor) != 0))
            & 1) == 0
          && !System.String$$IsNullOrEmpty((System_String_o *)current[2].klass, nullptr)
          && HIDWORD(current[4].monitor) <= 0x3E8
          && (__int64)current[5].monitor >= 1 )
        {
          v23 = sub_CB6BC4(`string[]_TypeInfo`, 3);
          v24 = v23;
          if ( v23 == 0 )
            sub_CB6D80(0);
          if ( *(_DWORD *)(v23 + 24) == 0 )
            sub_CB6D88(v23);
          v25 = StringLiteral_9032;
          *(_QWORD *)(v23 + 32) = StringLiteral_9032;
          sub_CB6AC8(v23 + 32, v25);
          if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0 )
            sub_CB6D88(v26);
          v27 = StringLiteral_6588;
          *(_QWORD *)(v24 + 40) = StringLiteral_6588;
          sub_CB6AC8(v24 + 40, v27);
          if ( *(_DWORD *)(v24 + 24) <= 2u )
            sub_CB6D88(v28);
          v29 = StringLiteral_9347;
          *(_QWORD *)(v24 + 48) = StringLiteral_9347;
          sub_CB6AC8(v24 + 48, v29);
          if ( System.Linq.Enumerable$$Contains<object>(
                 (System_Collections_Generic_IEnumerable_TSource__o *)v24,
                 (Il2CppObject *)current[4].klass,
                 (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
          {
            klass = current[6].klass;
            if ( klass != nullptr )
            {
              monitor = (System_String_o *)current[1].monitor;
              if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v30);
              if ( Cordon.Domain.MilitaryServiceRules$$Points(monitor, nullptr) == LODWORD(klass->_1.namespaze) )
              {
                v34 = (System_Collections_Generic_IEnumerable_TSource__o *)current[6].klass;
                v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v33 = j_il2cpp_runtime_class_init(v33);
                  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                static_fields = v35->static_fields;
                _9__1353_4 = (System_Func_TSource__bool__o *)static_fields->__9__1353_4;
                if ( _9__1353_4 == nullptr )
                {
                  if ( *(&v35->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v33);
                    static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v38 = static_fields->__9;
                  _9__1353_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__1353_4,
                    v38,
                    `Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_4()`,
                    0);
                  v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  v39->__9__1353_4 = (System_Func_BaseDecorationView__bool__o *)_9__1353_4;
                  sub_CB6AC8(&v39->__9__1353_4, _9__1353_4);
                }
                v40 = System.Linq.Enumerable$$Any<object>_19928772(
                        v34,
                        _9__1353_4,
                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>());
                if ( !v40 )
                {
                  v42 = (int)current[5].klass;
                  if ( (v42 & 0x80000000) == 0 )
                  {
                    v43 = current[6].klass;
                    if ( v43 == nullptr )
                      sub_CB6D80(v40);
                    if ( v42 <= SLODWORD(v43->_1.namespaze)
                      && Cordon.Domain.Point$$get_Finite(v103, (const MethodInfo *)&current[6].monitor) )
                    {
                      v45 = (unsigned int)current[7].klass;
                      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                        *(__n128 *)&v44 = j_il2cpp_runtime_class_init(v44);
                      if ( (unsigned __int8)(v45 >> 23) != 255 )
                      {
                        klass_high = HIDWORD(current[7].klass);
                        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v44);
                        if ( (unsigned __int8)(klass_high >> 23) != 255 )
                        {
                          v47 = *(float *)&current[7].klass;
                          if ( v47 >= 0.0 )
                          {
                            v48 = *((float *)&current[7].klass + 1);
                            if ( v48 >= 0.0
                              && v47 <= (float)(v48 + 0.05f)
                              && (!System.String$$op_Equality(
                                     (System_String_o *)current[4].klass,
                                     (System_String_o *)StringLiteral_6588,
                                     nullptr)
                               || !System.String$$op_Equality(
                                     (System_String_o *)current[3].monitor,
                                     (System_String_o *)StringLiteral_1,
                                     nullptr)) )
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
    v49 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v50 = (System_InvalidOperationException_o *)sub_CB6D70(v49);
    v51 = (System_String_o *)sub_CB6B30(&StringLiteral_3509);
    System.InvalidOperationException$$.ctor_27416484(v50, v51, nullptr);
    v52 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMilitaryService());
    sub_CB6C44(v50, v52);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v102,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<MilitaryOrder>.Dispose());
  v54 = v5->fields.State;
  if ( v54 == nullptr || (v55 = v54->fields.militaryService) == nullptr )
LABEL_125:
    sub_CB6D80(this);
  v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v57 = (System_Collections_Generic_IEnumerable_TSource__o *)v55->fields.orders;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v53 = j_il2cpp_runtime_class_init(v53);
    v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v58 = v56->static_fields;
  _9__1353_1 = (System_Func_TSource__bool__o *)v58->__9__1353_1;
  if ( _9__1353_1 == nullptr )
  {
    if ( *(&v56->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v53);
      v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v60 = v58->__9;
    _9__1353_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1353_1,
      v60,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_1()`,
      0);
    p__9__1353_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1353_1;
    *p__9__1353_1 = (System_Func_MilitaryOrder__bool__o *)_9__1353_1;
    sub_CB6AC8(p__9__1353_1, _9__1353_1);
  }
  v62 = System.Linq.Enumerable$$Where<object>(
          v57,
          _9__1353_1,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MilitaryOrder>());
  v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v63 = j_il2cpp_runtime_class_init(v63);
    v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v65 = v64->static_fields;
  _9__1353_2 = (System_Func_TSource__TKey__o *)v65->__9__1353_2;
  if ( _9__1353_2 == nullptr )
  {
    if ( *(&v64->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v63);
      v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v67 = v65->__9;
    _9__1353_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<MilitaryOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1353_2,
      v67,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_2()`,
      0);
    p__9__1353_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1353_2;
    *p__9__1353_2 = (System_Func_MilitaryOrder__string__o *)_9__1353_2;
    sub_CB6AC8(p__9__1353_2, _9__1353_2);
  }
  v69 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$GroupBy<object, object>(
                                                               v62,
                                                               _9__1353_2,
                                                               (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<MilitaryOrder, string>());
  v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v70 = j_il2cpp_runtime_class_init(v70);
    v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v72 = v71->static_fields;
  _9__1353_3 = (System_Func_TSource__bool__o *)v72->__9__1353_3;
  if ( _9__1353_3 == nullptr )
  {
    if ( *(&v71->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v70);
      v72 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v74 = v72->__9;
    _9__1353_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, MilitaryOrder>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1353_3,
      v74,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateMilitaryService>b__1353_3()`,
      0);
    p__9__1353_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1353_3;
    *p__9__1353_3 = (System_Func_IGrouping_string__MilitaryOrder___bool__o *)_9__1353_3;
    sub_CB6AC8(p__9__1353_3, _9__1353_3);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        v69,
                                        _9__1353_3,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, MilitaryOrder>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v99 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v94 = (System_InvalidOperationException_o *)sub_CB6D70(v99);
    v95 = &StringLiteral_2684;
LABEL_127:
    v96 = (System_String_o *)sub_CB6B30(v95);
    System.InvalidOperationException$$.ctor_27416484(v94, v96, nullptr);
    v97 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMilitaryService());
    sub_CB6C44(v94, v97);
  }
  v76 = v5->fields.State;
  if ( v76 == nullptr )
    goto LABEL_125;
  v77 = v76->fields.militaryService;
  if ( v77 == nullptr )
    goto LABEL_125;
  this = (Cordon_Domain_GameWorld_o *)v77->fields.checks;
  if ( this == nullptr )
    goto LABEL_125;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v100,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<MilitaryCheck>.GetEnumerator());
  v101 = v100;
  v100.fields._list = nullptr;
  *(_QWORD *)&v100.fields._index = &v101;
  while ( 1 )
  {
    v78 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v101,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<MilitaryCheck>.MoveNext());
    if ( !v78 )
      break;
    v79 = v101.fields._current;
    if ( v101.fields._current != nullptr )
    {
      if ( ids == nullptr )
        sub_CB6D80(v78);
      if ( System.Collections.Generic.HashSet<object>$$Add(
             (System_Collections_Generic_HashSet_T__o *)ids,
             (Il2CppObject *)v101.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
        && Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)v79[1].monitor, v80) != nullptr
        && Cordon.Domain.GameWorld$$FindPlayer(v5, (System_String_o *)v79[2].klass, v81) != nullptr
        && !System.String$$op_Equality((System_String_o *)v79[1].monitor, (System_String_o *)v79[2].klass, nullptr)
        && (__int64)v79[5].klass >= 1 )
      {
        v82 = sub_CB6BC4(`string[]_TypeInfo`, 3);
        v83 = v82;
        if ( v82 == 0 )
          sub_CB6D80(0);
        if ( *(_DWORD *)(v82 + 24) == 0 )
          sub_CB6D88(v82);
        v84 = StringLiteral_9140;
        *(_QWORD *)(v82 + 32) = StringLiteral_9140;
        sub_CB6AC8(v82 + 32, v84);
        if ( (*(_DWORD *)(v83 + 24) & 0xFFFFFFFE) == 0 )
          sub_CB6D88(v85);
        v86 = StringLiteral_6579;
        *(_QWORD *)(v83 + 40) = StringLiteral_6579;
        sub_CB6AC8(v83 + 40, v86);
        if ( *(_DWORD *)(v83 + 24) <= 2u )
          sub_CB6D88(v87);
        v88 = StringLiteral_7536;
        *(_QWORD *)(v83 + 48) = StringLiteral_7536;
        sub_CB6AC8(v83 + 48, v88);
        if ( System.Linq.Enumerable$$Contains<object>(
               (System_Collections_Generic_IEnumerable_TSource__o *)v83,
               (Il2CppObject *)v79[3].klass,
               (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
        {
          continue;
        }
      }
    }
    v89 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v90 = (System_InvalidOperationException_o *)sub_CB6D70(v89);
    v91 = (System_String_o *)sub_CB6B30(&StringLiteral_3409);
    System.InvalidOperationException$$.ctor_27416484(v90, v91, nullptr);
    v92 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMilitaryService());
    sub_CB6C44(v90, v92);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v101,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<MilitaryCheck>.Dispose());
}

