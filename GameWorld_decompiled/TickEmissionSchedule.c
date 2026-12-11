// Function: TickEmissionSchedule
// Signature: private void TickEmissionSchedule() { }
// Resolved:  0x01039498 (via va)
// Source:    RVA 0x1039498, Offset 0x1035498, VA 0x1039498

void Cordon.Domain.GameWorld$$TickEmissionSchedule(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v4; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld_o *v6; // x20
  long double v7; // q0
  Cordon_Domain_WorldState_o *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__244_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_WorldEvent__bool__o **p__9__244_0; // x0
  const MethodInfo *v15; // x1

  v2 = this;
  if ( (byte_207700C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickEmissionSchedule>b__244_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207700C = 1;
  }
  merchantClock = v2->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  if ( (__int64)this < 1 )
    return;
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  v6 = this;
  if ( State->fields.nextEmissionUtc <= 0 )
    Cordon.Domain.GameWorld$$ScheduleNextEmission(v2, (int64_t)this, v4);
  Cordon.Domain.GameWorld$$TickClearSkyForecast(v2, (int64_t)v6, v4);
  v8 = v2->fields.State;
  if ( v8 == nullptr )
LABEL_19:
    sub_CB6D80(this);
  if ( (__int64)v6 >= v8->fields.nextEmissionUtc )
  {
    events = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.events;
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
      v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v10->static_fields;
    _9__244_0 = (System_Func_TSource__bool__o *)static_fields->__9__244_0;
    if ( _9__244_0 == nullptr )
    {
      if ( *(&v10->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v7);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v13 = static_fields->__9;
      _9__244_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__244_0,
        v13,
        `Method$Cordon.Domain.GameWorld.<>c.<TickEmissionSchedule>b__244_0()`,
        0);
      p__9__244_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__244_0;
      *p__9__244_0 = (System_Func_WorldEvent__bool__o *)_9__244_0;
      sub_CB6AC8(p__9__244_0, _9__244_0);
    }
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            events,
            _9__244_0,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>()) )
      Cordon.Domain.GameWorld$$StartEmission(v2, v15);
  }
}

