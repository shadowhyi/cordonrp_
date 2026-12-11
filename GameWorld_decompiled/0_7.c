// Function: _0
// Signature: internal static string <ServiceMarketSnapshot>g__Requirements|778_0(QuestDef q) { }
// Resolved:  0x010D32D8 (via va)
// Source:    RVA 0x10D32D8, Offset 0x10CF2D8, VA 0x10D32D8

System_String_o *`Cordon.Domain.GameWorld$$<ServiceMarketSnapshot>g__Requirements|778_0`(
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_QuestDef_o *v3; // x19
  Cordon_Domain_GameWorld___c_c *v4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *objectives; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__778_5; // x21
  System_String_o *v8; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x22
  System_Func_ObjectiveDef__string__o **p__9__778_5; // x0
  System_Collections_Generic_IEnumerable_string__o *v11; // x1

  v3 = q;
  if ( (byte_20774E0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ObjectiveDef, string>());
    sub_CB6B1C(&System.Func<ObjectiveDef, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSnapshot>b__778_5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    q = (Cordon_Domain_QuestDef_o *)sub_CB6B1C(&StringLiteral_1608);
    byte_20774E0 = 1;
  }
  if ( v3 == nullptr )
    sub_CB6D80(q);
  v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  objectives = (System_Collections_Generic_IEnumerable_TSource__o *)v3->fields.objectives;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
    v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v4->static_fields;
  _9__778_5 = (System_Func_TSource__TResult__o *)static_fields->__9__778_5;
  v8 = (System_String_o *)StringLiteral_1608;
  if ( _9__778_5 == nullptr )
  {
    if ( *(&v4->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__778_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ObjectiveDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__778_5,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c.<ServiceMarketSnapshot>b__778_5()`,
      0);
    p__9__778_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__778_5;
    *p__9__778_5 = (System_Func_ObjectiveDef__string__o *)_9__778_5;
    sub_CB6AC8(p__9__778_5, _9__778_5);
  }
  v11 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<object, object>(
                                                              objectives,
                                                              _9__778_5,
                                                              (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ObjectiveDef, string>());
  return System.String$$Join_26016484(v8, v11, nullptr);
}

