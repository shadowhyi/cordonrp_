// Function: FacilityFixture
// Signature: private BaseFixtureView FacilityFixture(FactionBase b) { }
// Resolved:  0x010CC450 (via va)
// Source:    RVA 0x10CC450, Offset 0x10C8450, VA 0x10CC450

Cordon_Domain_BaseFixtureView_o *Cordon.Domain.GameWorld$$FacilityFixture(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_BaseFixtureView_array *fixtures; // x19
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1870_0; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x21
  System_Func_BaseFixtureView__bool__o **p__9__1870_0; // x0

  if ( (byte_207747A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityFixture>b__1870_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207747A = 1;
  }
  if ( b == nullptr )
    return nullptr;
  fixtures = b->fields.fixtures;
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__1870_0 = (System_Func_TSource__bool__o *)static_fields->__9__1870_0;
  if ( _9__1870_0 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__1870_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1870_0,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c.<FacilityFixture>b__1870_0()`,
      0);
    p__9__1870_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1870_0;
    *p__9__1870_0 = (System_Func_BaseFixtureView__bool__o *)_9__1870_0;
    sub_CB6AC8(p__9__1870_0, _9__1870_0);
  }
  return (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                              (System_Collections_Generic_IEnumerable_TSource__o *)fixtures,
                                              _9__1870_0,
                                              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
}

