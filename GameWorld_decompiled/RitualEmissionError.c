// Function: RitualEmissionError
// Signature: private string RitualEmissionError(Player p, FactionBase b, FactionFacilityState s) { }
// Resolved:  0x010CDE40 (via va)
// Source:    RVA 0x10CDE40, Offset 0x10C9E40, VA 0x10CDE40

System_String_o *Cordon.Domain.GameWorld$$RitualEmissionError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_FactionFacilityState_o *s,
        const MethodInfo *method)
{
  bool v9; // w0
  __int64 *v10; // x8
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3
  int64_t v13; // x0
  System_Func_long__o *merchantClock; // x8
  long double v15; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x19
  Cordon_Domain_GameWorld___c_c *v19; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1885_0; // x20
  Cordon_Domain_GameWorld___c_o *v22; // x21
  System_Func_WorldEvent__bool__o **p__9__1885_0; // x0
  bool v24; // w0

  if ( (byte_2077487 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RitualEmissionError>b__1885_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11499);
    sub_CB6B1C(&StringLiteral_14010);
    sub_CB6B1C(&StringLiteral_8835);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_13342);
    sub_CB6B1C(&StringLiteral_11656);
    sub_CB6B1C(&StringLiteral_13330);
    sub_CB6B1C(&StringLiteral_13028);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077487 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  v10 = (__int64 *)&StringLiteral_13330;
  if ( p != nullptr && v9 )
  {
    if ( System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_8835, nullptr)
      || !Cordon.Domain.GameWorld$$FactionManagement(this, p, v11) )
    {
      v10 = (__int64 *)&StringLiteral_13330;
      return (System_String_o *)*v10;
    }
    if ( s == nullptr || s->fields.level < 2 )
    {
      v10 = (__int64 *)&StringLiteral_13028;
      return (System_String_o *)*v10;
    }
    if ( s->fields.condition < 100 )
    {
      v10 = (__int64 *)&StringLiteral_13342;
      return (System_String_o *)*v10;
    }
    v13 = Cordon.Domain.GameWorld$$FacilityNear(this, p, b, v12);
    if ( (v13 & 1) == 0 )
    {
      v10 = (__int64 *)&StringLiteral_14010;
      return (System_String_o *)*v10;
    }
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_31;
    v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    if ( (unsigned __int64)(v13 - 1) > 0x3AFFF04CFELL )
    {
      v10 = &StringLiteral_14846;
      return (System_String_o *)*v10;
    }
    if ( s->fields.nextRitualEmissionUtc > v13 )
    {
      v10 = (__int64 *)&StringLiteral_11656;
      return (System_String_o *)*v10;
    }
    State = this->fields.State;
    if ( State == nullptr )
LABEL_31:
      sub_CB6D80(v13);
    events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
    v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
      v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v19->static_fields;
    _9__1885_0 = (System_Func_TSource__bool__o *)static_fields->__9__1885_0;
    if ( _9__1885_0 == nullptr )
    {
      if ( *(&v19->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v15);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v22 = static_fields->__9;
      _9__1885_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__1885_0,
        v22,
        `Method$Cordon.Domain.GameWorld.<>c.<RitualEmissionError>b__1885_0()`,
        0);
      p__9__1885_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1885_0;
      *p__9__1885_0 = (System_Func_WorldEvent__bool__o *)_9__1885_0;
      sub_CB6AC8(p__9__1885_0, _9__1885_0);
    }
    v24 = System.Linq.Enumerable$$Any<object>_19928772(
            events,
            _9__1885_0,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
    v10 = &StringLiteral_1;
    if ( v24 )
      v10 = (__int64 *)&StringLiteral_11499;
  }
  return (System_String_o *)*v10;
}

