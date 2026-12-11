// Function: GrowthAggregate
// Signature: public GrowthCohortView[] GrowthAggregate() { }
// Resolved:  0x0103DBC4 (via va)
// Source:    RVA 0x103DBC4, Offset 0x1039BC4, VA 0x103DBC4

Cordon_Domain_GrowthCohortView_array *Cordon.Domain.GameWorld$$GrowthAggregate(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld___c_c *v4; // x0
  Cordon_Domain_GrowthCohortView_array *growthCohorts; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__255_0; // x20
  Cordon_Domain_GameWorld___c_o *v8; // x21
  System_Func_GrowthCohortView__GrowthCohortView__o **p__9__255_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0

  if ( (byte_2077014 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<GrowthCohortView, GrowthCohortView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<GrowthCohortView>());
    sub_CB6B1C(&System.Func<GrowthCohortView, GrowthCohortView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<GrowthAggregate>b__255_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077014 = 1;
  }
  v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  growthCohorts = this->fields.growthCohorts;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
    v4 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v4->static_fields;
  _9__255_0 = (System_Func_TSource__TResult__o *)static_fields->__9__255_0;
  if ( _9__255_0 == nullptr )
  {
    if ( *(&v4->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v8 = static_fields->__9;
    _9__255_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<GrowthCohortView, GrowthCohortView>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__255_0,
      v8,
      `Method$Cordon.Domain.GameWorld.<>c.<GrowthAggregate>b__255_0()`,
      0);
    p__9__255_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__255_0;
    *p__9__255_0 = (System_Func_GrowthCohortView__GrowthCohortView__o *)_9__255_0;
    sub_CB6AC8(p__9__255_0, _9__255_0);
  }
  v10 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)growthCohorts,
                                                               _9__255_0,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<GrowthCohortView, GrowthCohortView>());
  return (Cordon_Domain_GrowthCohortView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                   v10,
                                                   (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<GrowthCohortView>());
}

