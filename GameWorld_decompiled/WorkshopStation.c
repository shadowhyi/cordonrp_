// Function: WorkshopStation
// Signature: private bool WorkshopStation(Player p) { }
// Resolved:  0x0108F8D0 (via va)
// Source:    RVA 0x108F8D0, Offset 0x108B8D0, VA 0x108F8D0

bool Cordon.Domain.GameWorld$$WorkshopStation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionBase_o *v7; // x0
  long double v8; // q0
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x21
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1797_0; // x22
  Cordon_Domain_GameWorld___c_o *v13; // x23
  System_Func_BaseFixtureView__bool__o **p__9__1797_0; // x0
  Il2CppObject *v15; // x0
  Il2CppObject *v16; // x21
  System_Func_Player__BaseFixtureView__bool__o *PreviewReachBaseFixture; // x8

  if ( (byte_2077450 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WorkshopStation>b__1797_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077450 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$FactionService(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  v7 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v6);
  if ( v7 != nullptr )
  {
    fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v7->fields.fixtures;
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
      v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v10->static_fields;
    _9__1797_0 = (System_Func_TSource__bool__o *)static_fields->__9__1797_0;
    if ( _9__1797_0 == nullptr )
    {
      if ( *(&v10->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v8);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v13 = static_fields->__9;
      _9__1797_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__1797_0,
        v13,
        `Method$Cordon.Domain.GameWorld.<>c.<WorkshopStation>b__1797_0()`,
        0);
      p__9__1797_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1797_0;
      *p__9__1797_0 = (System_Func_BaseFixtureView__bool__o *)_9__1797_0;
      sub_CB6AC8(p__9__1797_0, _9__1797_0);
    }
    v15 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
            fixtures,
            _9__1797_0,
            (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    if ( v15 != nullptr )
    {
      v16 = v15;
      if ( Cordon.Domain.Point$$Distance(p->fields.position, (Cordon_Domain_Point_o)v15[2].klass, nullptr) <= 2.7f )
      {
        PreviewReachBaseFixture = this->fields.PreviewReachBaseFixture;
        if ( PreviewReachBaseFixture != nullptr )
          return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Il2CppObject *, intptr_t))PreviewReachBaseFixture->fields.invoke_impl)(
                   PreviewReachBaseFixture->fields.method_code,
                   p,
                   v16,
                   PreviewReachBaseFixture->fields.method);
      }
      return false;
    }
  }
  return true;
}

