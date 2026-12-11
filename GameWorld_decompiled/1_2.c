// Function: _1
// Signature: internal static bool <ValidateFarmPolicy>g__Valid|311_1(List<long> x, int max) { }
// Resolved:  0x010425D0 (via va)
// Source:    RVA 0x10425D0, Offset 0x103E5D0, VA 0x10425D0

bool `Cordon.Domain.GameWorld$$<ValidateFarmPolicy>g__Valid|311_1`(
        System_Collections_Generic_List_long__o *x,
        int32_t max,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__311_3; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x21
  System_Func_long__bool__o **p__9__311_3; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSecond__o *v14; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v15; // x9
  System_Func_TFirst__TSecond__TResult__o *_9__311_4; // x21
  Cordon_Domain_GameWorld___c_o *v17; // x22
  System_Func_long__long__bool__o **p__9__311_4; // x0
  System_Collections_Generic_IEnumerable_TResult__o *v19; // x0
  long double v20; // q0
  Cordon_Domain_GameWorld___c_c *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v23; // x9
  System_Func_TSource__bool__o *_9__311_5; // x20
  Cordon_Domain_GameWorld___c_o *v25; // x21
  System_Func_bool__bool__o **p__9__311_5; // x0

  if ( (byte_20774C1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Skip<long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Zip<long, long, bool>());
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<bool, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<long, long, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20774C1 = 1;
  }
  if ( x == nullptr || x->fields._size > max )
    return false;
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__311_3 = (System_Func_TSource__bool__o *)static_fields->__9__311_3;
  if ( _9__311_3 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__311_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
    System.Func<long, bool>$$.ctor(
      _9__311_3,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_3()`,
      0);
    p__9__311_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__311_3;
    *p__9__311_3 = (System_Func_long__bool__o *)_9__311_3;
    sub_CB6AC8(p__9__311_3, _9__311_3);
  }
  if ( System.Linq.Enumerable$$All<long>(
         (System_Collections_Generic_IEnumerable_TSource__o *)x,
         _9__311_3,
         (const MethodInfo_12FF064 *)Method$System.Linq.Enumerable.All<long>()) )
  {
    v11 = System.Linq.Enumerable$$Skip<long>(
            (System_Collections_Generic_IEnumerable_TSource__o *)x,
            1,
            (const MethodInfo_131E6D4 *)Method$System.Linq.Enumerable.Skip<long>());
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v14 = (System_Collections_Generic_IEnumerable_TSecond__o *)v11;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v15 = v13->static_fields;
    _9__311_4 = (System_Func_TFirst__TSecond__TResult__o *)v15->__9__311_4;
    if ( _9__311_4 == nullptr )
    {
      if ( *(&v13->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v12);
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v17 = v15->__9;
      _9__311_4 = (System_Func_TFirst__TSecond__TResult__o *)sub_CB6D70(System.Func<long, long, bool>_TypeInfo);
      System.Func<long, long, bool>$$.ctor(
        _9__311_4,
        v17,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_4()`,
        0);
      p__9__311_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__311_4;
      *p__9__311_4 = (System_Func_long__long__bool__o *)_9__311_4;
      sub_CB6AC8(p__9__311_4, _9__311_4);
    }
    v19 = System.Linq.Enumerable$$Zip<long, long, bool>(
            (System_Collections_Generic_IEnumerable_TFirst__o *)x,
            v14,
            _9__311_4,
            (const MethodInfo_1323804 *)Method$System.Linq.Enumerable.Zip<long, long, bool>());
    v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v22 = (System_Collections_Generic_IEnumerable_TSource__o *)v19;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v20 = j_il2cpp_runtime_class_init(v20);
      v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v23 = v21->static_fields;
    _9__311_5 = (System_Func_TSource__bool__o *)v23->__9__311_5;
    if ( _9__311_5 == nullptr )
    {
      if ( *(&v21->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v20);
        v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v25 = v23->__9;
      _9__311_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<bool, bool>_TypeInfo);
      System.Func<bool, bool>$$.ctor(
        _9__311_5,
        v25,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_5()`,
        0);
      p__9__311_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__311_5;
      *p__9__311_5 = (System_Func_bool__bool__o *)_9__311_5;
      sub_CB6AC8(p__9__311_5, _9__311_5);
    }
    return !System.Linq.Enumerable$$Any<bool>(
              v22,
              _9__311_5,
              (const MethodInfo_1300AC0 *)Method$System.Linq.Enumerable.Any<bool>());
  }
  else
  {
    return false;
  }
}

