// Function: ClearSkyStationReady
// Signature: private bool ClearSkyStationReady() { }
// Resolved:  0x01054560 (via va)
// Source:    RVA 0x1054560, Offset 0x1050560, VA 0x1054560

bool Cordon.Domain.GameWorld$$ClearSkyStationReady(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  Cordon_Domain_FactionBase_o *v4; // x0
  long double v5; // q0
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x20
  Cordon_Domain_GameWorld___c_c *v7; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__436_0; // x21
  Cordon_Domain_GameWorld___c_o *v10; // x22
  System_Func_BaseFixtureView__bool__o **p__9__436_0; // x0
  System_Collections_Generic_Dictionary_string__Bag__o *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v14; // x2

  if ( (byte_2077069 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ClearSkyStationReady>b__436_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7256);
    byte_2077069 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_7256, v2);
  if ( v4 != nullptr )
  {
    fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v4->fields.fixtures;
    v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
      v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v7->static_fields;
    _9__436_0 = (System_Func_TSource__bool__o *)static_fields->__9__436_0;
    if ( _9__436_0 == nullptr )
    {
      if ( *(&v7->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v5);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v10 = static_fields->__9;
      _9__436_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__436_0,
        v10,
        `Method$Cordon.Domain.GameWorld.<>c.<ClearSkyStationReady>b__436_0()`,
        0);
      p__9__436_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__436_0;
      *p__9__436_0 = (System_Func_BaseFixtureView__bool__o *)_9__436_0;
      sub_CB6AC8(p__9__436_0, _9__436_0);
    }
    factionWarehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                  fixtures,
                                                                                  _9__436_0,
                                                                                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    if ( ((unsigned __int8)factionWarehouses & 1) == 0 )
      goto LABEL_15;
    State = this->fields.State;
    if ( State == nullptr || (factionWarehouses = State->fields.factionWarehouses) == nullptr )
      sub_CB6D80(factionWarehouses);
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
           (Il2CppObject *)StringLiteral_7256,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey()) )
    {
      LOBYTE(v4) = Cordon.Domain.GameWorld$$WarehouseFreeParts(this, (System_String_o *)StringLiteral_7256, v14) > 0;
    }
    else
    {
LABEL_15:
      LOBYTE(v4) = 0;
    }
  }
  return (char)v4;
}

