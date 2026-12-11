// Function: ValidateBaseFixtures
// Signature: private void ValidateBaseFixtures(FactionBase b) { }
// Resolved:  0x010CAC14 (via va)
// Source:    RVA 0x10CAC14, Offset 0x10C6C14, VA 0x10CAC14

void Cordon.Domain.GameWorld$$ValidateBaseFixtures(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1798_0_o *v4; // x19
  __int64 v5; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1798_0_Fields *p_fields; // x20
  Cordon_Domain_BaseFixtureView_array *fixtures; // x21
  System_Func_TSource__bool__o *v8; // x22
  long double v9; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x21
  Cordon_Domain_GameWorld___c_c *v11; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__1798_1; // x22
  Cordon_Domain_GameWorld___c_o *v14; // x23
  System_Func_BaseFixtureView__string__o **p__9__1798_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x0
  Cordon_Domain_BaseFixtureView_array *v18; // x20
  System_Func_TSource__int__IEnumerable_TResult___o *v19; // x21
  System_Collections_Generic_IEnumerable_TResult__o *v20; // x0
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v24; // x9
  System_Func_TSource__bool__o *_9__1798_3; // x20
  Cordon_Domain_GameWorld___c_o *v26; // x21
  System_Func_bool__bool__o **p__9__1798_3; // x0
  __int64 v28; // x0
  System_InvalidOperationException_o *v29; // x19
  System_String_o *v30; // x0
  __int64 v31; // x0

  if ( (byte_2077451 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<BaseFixtureView, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<BaseFixtureView, string>());
    sub_CB6B1C(&System.Func<BaseFixtureView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<bool, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, int, IEnumerable<bool>>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseFixtures>b__1798_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseFixtures>b__1798_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1798_0.<ValidateBaseFixtures>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1798_0.<ValidateBaseFixtures>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1798_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077451 = 1;
  }
  v4 = (Cordon_Domain_GameWorld___c__DisplayClass1798_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1798_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1798_0$$.ctor`(v4, nullptr);
  if ( v4 == nullptr )
    goto LABEL_26;
  v4->fields.b = b;
  p_fields = &v4->fields;
  sub_CB6AC8(&v4->fields, b);
  if ( v4->fields.b == nullptr )
    goto LABEL_26;
  fixtures = v4->fields.b->fields.fixtures;
  if ( fixtures == nullptr )
    goto LABEL_27;
  if ( SLODWORD(fixtures->max_length) > 13 )
    goto LABEL_27;
  v8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v8,
    v4,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1798_0.<ValidateBaseFixtures>b__0()`,
    0);
  v5 = System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)fixtures,
         v8,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( (v5 & 1) != 0 )
    goto LABEL_27;
  if ( p_fields->b == nullptr )
    goto LABEL_26;
  v10 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->b->fields.fixtures;
  v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v11->static_fields;
  _9__1798_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1798_1;
  if ( _9__1798_1 == nullptr )
  {
    if ( *(&v11->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v14 = static_fields->__9;
    _9__1798_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<BaseFixtureView, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1798_1,
      v14,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseFixtures>b__1798_1()`,
      0);
    p__9__1798_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1798_1;
    *p__9__1798_1 = (System_Func_BaseFixtureView__string__o *)_9__1798_1;
    sub_CB6AC8(p__9__1798_1, _9__1798_1);
  }
  v16 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v10,
                                                               _9__1798_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<BaseFixtureView, string>());
  v17 = System.Linq.Enumerable$$Distinct<object>(
          v16,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  v5 = System.Linq.Enumerable$$Count<object>(
         v17,
         (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  if ( p_fields->b == nullptr || (v18 = p_fields->b->fields.fixtures) == nullptr )
LABEL_26:
    sub_CB6D80(v5);
  if ( (_DWORD)v5 != LODWORD(v18->max_length) )
    goto LABEL_27;
  v19 = (System_Func_TSource__int__IEnumerable_TResult___o *)sub_CB6D70(System.Func<BaseFixtureView, int, IEnumerable<bool>>_TypeInfo);
  System.Func<object, int, object>$$.ctor(
    v19,
    v4,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1798_0.<ValidateBaseFixtures>b__2()`,
    0);
  v20 = System.Linq.Enumerable$$SelectMany<object, bool>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v18,
          v19,
          (const MethodInfo_13191C8 *)Method$System.Linq.Enumerable.SelectMany<BaseFixtureView, bool>());
  v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v23 = (System_Collections_Generic_IEnumerable_TSource__o *)v20;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v24 = v22->static_fields;
  _9__1798_3 = (System_Func_TSource__bool__o *)v24->__9__1798_3;
  if ( _9__1798_3 == nullptr )
  {
    if ( *(&v22->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v21);
      v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v26 = v24->__9;
    _9__1798_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<bool, bool>_TypeInfo);
    System.Func<bool, bool>$$.ctor(
      _9__1798_3,
      v26,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseFixtures>b__1798_3()`,
      0);
    p__9__1798_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1798_3;
    *p__9__1798_3 = (System_Func_bool__bool__o *)_9__1798_3;
    sub_CB6AC8(p__9__1798_3, _9__1798_3);
  }
  if ( System.Linq.Enumerable$$Any<bool>(
         v23,
         _9__1798_3,
         (const MethodInfo_1300AC0 *)Method$System.Linq.Enumerable.Any<bool>()) )
  {
LABEL_27:
    v28 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v29 = (System_InvalidOperationException_o *)sub_CB6D70(v28);
    v30 = (System_String_o *)sub_CB6B30(&StringLiteral_3390);
    System.InvalidOperationException$$.ctor_27416484(v29, v30, nullptr);
    v31 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBaseFixtures());
    sub_CB6C44(v29, v31);
  }
}

