// Function: ValidatePersonalFarm
// Signature: private void ValidatePersonalFarm() { }
// Resolved:  0x0100C6EC (via va)
// Source:    RVA 0x100C6EC, Offset 0x10086EC, VA 0x100C6EC

void Cordon.Domain.GameWorld$$ValidatePersonalFarm(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo_13EC89C **v4; // x25
  Cordon_Domain_PersonalEconomyRules_c **v5; // x23
  const MethodInfo_13013C4 **v6; // x24
  const MethodInfo_131E6D4 **v7; // x28
  const MethodInfo_1323804 **v8; // x29
  System_Func_bool__bool__c **v9; // x26
  _BOOL8 v10; // x0
  long double v11; // q0
  Il2CppObject *current; // x21
  Il2CppClass *klass; // x19
  long double v14; // q0
  Il2CppClass *v15; // x20
  Cordon_Domain_GameWorld___c_c *v16; // x0
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__281_0; // x21
  Cordon_Domain_GameWorld___c_o *v20; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x21
  long double v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x8
  System_Func_TFirst__TSecond__TResult__o *_9__281_1; // x22
  System_Func_bool__bool__c **v27; // x19
  const MethodInfo_13EC89C **v28; // x26
  const MethodInfo_1323804 **v29; // x25
  const MethodInfo_131E6D4 **v30; // x29
  const MethodInfo_13013C4 **v31; // x28
  Cordon_Domain_PersonalEconomyRules_c **v32; // x24
  Cordon_Domain_GameWorld___c_o *v33; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v34; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x20
  long double v36; // q0
  Cordon_Domain_GameWorld___c_c *v37; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v38; // x8
  System_Func_TSource__bool__o *_9__281_2; // x21
  Cordon_Domain_GameWorld___c_o *v40; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v41; // x8
  long double v42; // q0
  Cordon_Domain_GameWorld___c_c *v43; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v44; // x8
  System_Func_TSource__bool__o *_9__281_3; // x20
  Cordon_Domain_GameWorld___c_o *v46; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v47; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x20
  long double v49; // q0
  Cordon_Domain_GameWorld___c_c *v50; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v51; // x8
  System_Func_TFirst__TSecond__TResult__o *_9__281_4; // x21
  Cordon_Domain_GameWorld___c_o *v53; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v54; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x19
  long double v56; // q0
  Cordon_Domain_GameWorld___c_c *v57; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v58; // x8
  System_Func_TSource__bool__o *_9__281_5; // x20
  Cordon_Domain_GameWorld___c_o *v60; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v61; // x8
  __int64 v62; // x0
  System_InvalidOperationException_o *v63; // x19
  System_String_o *v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  System_InvalidOperationException_o *v67; // x19
  System_String_o *v68; // x0
  __int64 v69; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v70; // [xsp+0h] [xbp-A0h]
  System_Collections_Generic_List_Enumerator_T__o v71; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v72; // [xsp+20h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_2077027 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<PersonalCacheWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Skip<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Skip<PersonalCacheWindow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Zip<long, long, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Zip<PersonalCacheWindow, PersonalCacheWindow, bool>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<bool, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<PersonalCacheWindow, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<PersonalCacheWindow, PersonalCacheWindow, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<long, long, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_5()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077027 = 1;
  }
  State = v2->fields.State;
  memset(&v72, 0, sizeof(v72));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  v4 = (const MethodInfo_13EC89C **)&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext();
  v5 = &Cordon.Domain.PersonalEconomyRules_TypeInfo;
  v6 = (const MethodInfo_13013C4 **)&Method$System.Linq.Enumerable.Any<long>();
  v7 = (const MethodInfo_131E6D4 **)&Method$System.Linq.Enumerable.Skip<long>();
  v8 = (const MethodInfo_1323804 **)&Method$System.Linq.Enumerable.Zip<long, long, bool>();
  v9 = &System.Func<bool, bool>_TypeInfo;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v71,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v72 = v71;
  v71.fields._list = nullptr;
  *(_QWORD *)&v71.fields._index = &v72;
  while ( 1 )
  {
    v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(&v72, *v4);
    if ( !v10 )
      break;
    current = v72.fields._current;
    if ( v72.fields._current == nullptr )
      sub_CB6D80(v10);
    klass = v72.fields._current[39].klass;
    if ( *(&(*v5)->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v11);
    Cordon.Domain.PersonalEconomyRules$$Validate((Cordon_Domain_PersonalEconomyLedger_o *)klass, nullptr);
    Cordon.Domain.GrowthForecastRules$$Validate((Cordon_Domain_PlayerGrowthLedger_o *)current[39].monitor, nullptr);
    v15 = current[38].klass;
    if ( v15 != nullptr && SLODWORD(v15->_1.namespaze) <= 240 )
    {
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      monitor = (System_Collections_Generic_IEnumerable_TSource__o *)current[38].monitor;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
        v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v16->static_fields;
      _9__281_0 = (System_Func_TSource__bool__o *)static_fields->__9__281_0;
      if ( _9__281_0 == nullptr )
      {
        if ( *(&v16->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v14);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v20 = static_fields->__9;
        _9__281_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
        System.Func<long, bool>$$.ctor(
          _9__281_0,
          v20,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_0()`,
          0);
        v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v21->__9__281_0 = (System_Func_long__bool__o *)_9__281_0;
        sub_CB6AC8(&v21->__9__281_0, _9__281_0);
      }
      if ( !System.Linq.Enumerable$$Any<long>((System_Collections_Generic_IEnumerable_TSource__o *)v15, _9__281_0, *v6) )
      {
        v22 = System.Linq.Enumerable$$Skip<long>((System_Collections_Generic_IEnumerable_TSource__o *)v15, 1, *v7);
        v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
          v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v25 = v24->static_fields;
        _9__281_1 = (System_Func_TFirst__TSecond__TResult__o *)v25->__9__281_1;
        if ( _9__281_1 == nullptr )
        {
          if ( *(&v24->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v23);
            v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v70 = monitor;
          v27 = v9;
          v28 = v4;
          v29 = v8;
          v30 = v7;
          v31 = v6;
          v32 = v5;
          v33 = v25->__9;
          _9__281_1 = (System_Func_TFirst__TSecond__TResult__o *)sub_CB6D70(System.Func<long, long, bool>_TypeInfo);
          System.Func<long, long, bool>$$.ctor(
            _9__281_1,
            v33,
            `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_1()`,
            0);
          v34 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          v34->__9__281_1 = (System_Func_long__long__bool__o *)_9__281_1;
          sub_CB6AC8(&v34->__9__281_1, _9__281_1);
          v5 = v32;
          v6 = v31;
          v7 = v30;
          v8 = v29;
          v4 = v28;
          v9 = v27;
          monitor = v70;
        }
        v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Zip<long, long, bool>(
                                                                     (System_Collections_Generic_IEnumerable_TFirst__o *)v15,
                                                                     (System_Collections_Generic_IEnumerable_TSecond__o *)v22,
                                                                     _9__281_1,
                                                                     *v8);
        v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v36 = j_il2cpp_runtime_class_init(v36);
          v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v38 = v37->static_fields;
        _9__281_2 = (System_Func_TSource__bool__o *)v38->__9__281_2;
        if ( _9__281_2 == nullptr )
        {
          if ( *(&v37->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v36);
            v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v40 = v38->__9;
          _9__281_2 = (System_Func_TSource__bool__o *)sub_CB6D70(*v9);
          System.Func<bool, bool>$$.ctor(
            _9__281_2,
            v40,
            `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_2()`,
            0);
          v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          v41->__9__281_2 = (System_Func_bool__bool__o *)_9__281_2;
          sub_CB6AC8(&v41->__9__281_2, _9__281_2);
        }
        if ( !System.Linq.Enumerable$$Any<bool>(
                v35,
                _9__281_2,
                (const MethodInfo_1300AC0 *)Method$System.Linq.Enumerable.Any<bool>()) )
        {
          if ( monitor != nullptr && SLODWORD(monitor[1].klass) <= 97 )
          {
            v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v42 = j_il2cpp_runtime_class_init(v42);
              v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v44 = v43->static_fields;
            _9__281_3 = (System_Func_TSource__bool__o *)v44->__9__281_3;
            if ( _9__281_3 == nullptr )
            {
              if ( *(&v43->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v42);
                v44 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v46 = v44->__9;
              _9__281_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<PersonalCacheWindow, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                _9__281_3,
                v46,
                `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_3()`,
                0);
              v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v47->__9__281_3 = (System_Func_PersonalCacheWindow__bool__o *)_9__281_3;
              sub_CB6AC8(&v47->__9__281_3, _9__281_3);
            }
            if ( !System.Linq.Enumerable$$Any<object>_19928772(
                    monitor,
                    _9__281_3,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<PersonalCacheWindow>()) )
            {
              v48 = System.Linq.Enumerable$$Skip<object>(
                      monitor,
                      1,
                      (const MethodInfo_131E734 *)Method$System.Linq.Enumerable.Skip<PersonalCacheWindow>());
              v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v49 = j_il2cpp_runtime_class_init(v49);
                v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v51 = v50->static_fields;
              _9__281_4 = (System_Func_TFirst__TSecond__TResult__o *)v51->__9__281_4;
              if ( _9__281_4 == nullptr )
              {
                if ( *(&v50->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v49);
                  v51 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v53 = v51->__9;
                _9__281_4 = (System_Func_TFirst__TSecond__TResult__o *)sub_CB6D70(System.Func<PersonalCacheWindow, PersonalCacheWindow, bool>_TypeInfo);
                System.Func<object, object, bool>$$.ctor(
                  _9__281_4,
                  v53,
                  `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_4()`,
                  0);
                v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                v54->__9__281_4 = (System_Func_PersonalCacheWindow__PersonalCacheWindow__bool__o *)_9__281_4;
                sub_CB6AC8(&v54->__9__281_4, _9__281_4);
              }
              v55 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Zip<object, object, bool>(
                                                                           (System_Collections_Generic_IEnumerable_TFirst__o *)monitor,
                                                                           (System_Collections_Generic_IEnumerable_TSecond__o *)v48,
                                                                           _9__281_4,
                                                                           (const MethodInfo_1323894 *)Method$System.Linq.Enumerable.Zip<PersonalCacheWindow, PersonalCacheWindow, bool>());
              v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v56 = j_il2cpp_runtime_class_init(v56);
                v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v58 = v57->static_fields;
              _9__281_5 = (System_Func_TSource__bool__o *)v58->__9__281_5;
              if ( _9__281_5 == nullptr )
              {
                if ( *(&v57->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v56);
                  v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v60 = v58->__9;
                _9__281_5 = (System_Func_TSource__bool__o *)sub_CB6D70(*v9);
                System.Func<bool, bool>$$.ctor(
                  _9__281_5,
                  v60,
                  `Method$Cordon.Domain.GameWorld.<>c.<ValidatePersonalFarm>b__281_5()`,
                  0);
                v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                v61->__9__281_5 = (System_Func_bool__bool__o *)_9__281_5;
                sub_CB6AC8(&v61->__9__281_5, _9__281_5);
              }
              if ( !System.Linq.Enumerable$$Any<bool>(
                      v55,
                      _9__281_5,
                      (const MethodInfo_1300AC0 *)Method$System.Linq.Enumerable.Any<bool>()) )
                continue;
            }
          }
          v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v63 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
          v64 = (System_String_o *)sub_CB6B30(&StringLiteral_3550);
          System.InvalidOperationException$$.ctor_27416484(v63, v64, nullptr);
          v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidatePersonalFarm());
          sub_CB6C44(v63, v65);
        }
      }
    }
    v66 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v67 = (System_InvalidOperationException_o *)sub_CB6D70(v66);
    v68 = (System_String_o *)sub_CB6B30(&StringLiteral_3553);
    System.InvalidOperationException$$.ctor_27416484(v67, v68, nullptr);
    v69 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidatePersonalFarm());
    sub_CB6C44(v67, v69);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v72,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

