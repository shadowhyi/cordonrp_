// Function: TradeCounter
// Signature: private BaseFixtureView TradeCounter(string faction) { }
// Resolved:  0x010793CC (via va)
// Source:    RVA 0x10793CC, Offset 0x10753CC, VA 0x10793CC

Cordon_Domain_BaseFixtureView_o *Cordon.Domain.GameWorld$$TradeCounter(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_BaseFixtureView_o *result; // x0
  long double v6; // q0
  Cordon_Domain_BaseFixtureView_c *klass; // x19
  Cordon_Domain_GameWorld___c_c *v8; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1012_0; // x20
  Cordon_Domain_GameWorld___c_o *v11; // x21
  System_Func_BaseFixtureView__bool__o **p__9__1012_0; // x0

  if ( (byte_20771F6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TradeCounter>b__1012_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771F6 = 1;
  }
  result = (Cordon_Domain_BaseFixtureView_o *)Cordon.Domain.GameWorld$$BaseFor(this, faction, method);
  if ( result != nullptr )
  {
    klass = result[2].klass;
    v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
      v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v8->static_fields;
    _9__1012_0 = (System_Func_TSource__bool__o *)static_fields->__9__1012_0;
    if ( _9__1012_0 == nullptr )
    {
      if ( *(&v8->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v6);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v11 = static_fields->__9;
      _9__1012_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__1012_0,
        v11,
        `Method$Cordon.Domain.GameWorld.<>c.<TradeCounter>b__1012_0()`,
        0);
      p__9__1012_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1012_0;
      *p__9__1012_0 = (System_Func_BaseFixtureView__bool__o *)_9__1012_0;
      sub_CB6AC8(p__9__1012_0, _9__1012_0);
    }
    return (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                (System_Collections_Generic_IEnumerable_TSource__o *)klass,
                                                _9__1012_0,
                                                (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
  }
  return result;
}

