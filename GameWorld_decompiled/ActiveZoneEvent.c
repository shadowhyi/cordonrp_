// Function: ActiveZoneEvent
// Signature: private bool ActiveZoneEvent() { }
// Resolved:  0x0105FE38 (via va)
// Source:    RVA 0x105FE38, Offset 0x105BE38, VA 0x105FE38

bool Cordon.Domain.GameWorld$$ActiveZoneEvent(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x19
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__613_0; // x20
  Cordon_Domain_GameWorld___c_o *v9; // x21
  System_Func_WorldEvent__bool__o **p__9__613_0; // x0

  v3 = this;
  if ( (byte_20770D7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ActiveZoneEvent>b__613_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770D7 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__613_0 = (System_Func_TSource__bool__o *)static_fields->__9__613_0;
  if ( _9__613_0 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v2);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v9 = static_fields->__9;
    _9__613_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__613_0, v9, `Method$Cordon.Domain.GameWorld.<>c.<ActiveZoneEvent>b__613_0()`, 0);
    p__9__613_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__613_0;
    *p__9__613_0 = (System_Func_WorldEvent__bool__o *)_9__613_0;
    sub_CB6AC8(p__9__613_0, _9__613_0);
  }
  return System.Linq.Enumerable$$Any<object>_19928772(
           events,
           _9__613_0,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
}

