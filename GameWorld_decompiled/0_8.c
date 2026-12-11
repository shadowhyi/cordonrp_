// Function: _0
// Signature: internal static bool <ValidateServiceMarket>g__Findings|779_0(IEnumerable<ServiceFinding> f) { }
// Resolved:  0x010749EC (via va)
// Source:    RVA 0x10749EC, Offset 0x10709EC, VA 0x10749EC

bool `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Findings|779_0`(
        System_Collections_Generic_IEnumerable_ServiceFinding__o *f,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld___c_c *v4; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__779_7; // x20
  Cordon_Domain_GameWorld___c_o *v7; // x21
  System_Func_ServiceFinding__bool__o **p__9__779_7; // x0

  if ( (byte_20774E1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ServiceFinding>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ServiceFinding>());
    sub_CB6B1C(&System.Func<ServiceFinding, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20774E1 = 1;
  }
  if ( f == nullptr
    || System.Linq.Enumerable$$Count<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)f,
         (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<ServiceFinding>()) > 8 )
  {
    return false;
  }
  v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v4->static_fields;
  _9__779_7 = (System_Func_TSource__bool__o *)static_fields->__9__779_7;
  if ( _9__779_7 == nullptr )
  {
    if ( *(&v4->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v7 = static_fields->__9;
    _9__779_7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ServiceFinding, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__779_7,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateServiceMarket>b__779_7()`,
      0);
    p__9__779_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__779_7;
    *p__9__779_7 = (System_Func_ServiceFinding__bool__o *)_9__779_7;
    sub_CB6AC8(p__9__779_7, _9__779_7);
  }
  return System.Linq.Enumerable$$All<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)f,
           _9__779_7,
           (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ServiceFinding>());
}

