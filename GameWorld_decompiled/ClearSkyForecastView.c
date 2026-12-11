// Function: ClearSkyForecastView
// Signature: private EventView ClearSkyForecastView(long now) { }
// Resolved:  0x01054E14 (via va)
// Source:    RVA 0x1054E14, Offset 0x1050E14, VA 0x1054E14

Cordon_Domain_EventView_o *Cordon.Domain.GameWorld$$ClearSkyForecastView(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_String_o *v5; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  int64_t clearSkyForecastUtc; // x9
  System_Collections_Generic_IEnumerable_TSource__o *events; // x21
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__438_0; // x22
  Cordon_Domain_GameWorld___c_o *v13; // x23
  System_Func_WorldEvent__bool__o **p__9__438_0; // x0
  __int64 v15; // x20
  Cordon_Domain_WorldState_o *v17; // x8
  int64_t v18; // x9
  __int64 v19; // x21
  Cordon_Domain_WorldState_o *v20; // x8
  System_String_o *v21; // x0
  __int64 v22; // x1
  __int64 v23; // x1
  __int64 v24; // x1
  float v25; // s2
  float v26; // s3
  __int64 v27; // [xsp+8h] [xbp-38h] BYREF
  Cordon_Domain_Point_o v28; // 0:s0.4,4:s1.4

  if ( (byte_207706B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&Cordon.Domain.EventView_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ClearSkyForecastView>b__438_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7960);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_15617);
    sub_CB6B1C(&StringLiteral_7734);
    byte_207706B = 1;
  }
  v5 = (System_String_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)now);
  if ( ((unsigned __int8)v5 & 1) == 0 )
    return nullptr;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_22;
  clearSkyForecastUtc = State->fields.clearSkyForecastUtc;
  if ( clearSkyForecastUtc <= now || clearSkyForecastUtc != State->fields.nextEmissionUtc )
    return nullptr;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__438_0 = (System_Func_TSource__bool__o *)static_fields->__9__438_0;
  if ( _9__438_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v6);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__438_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__438_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<ClearSkyForecastView>b__438_0()`,
      0);
    p__9__438_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__438_0;
    *p__9__438_0 = (System_Func_WorldEvent__bool__o *)_9__438_0;
    sub_CB6AC8(p__9__438_0, _9__438_0);
  }
  v5 = (System_String_o *)System.Linq.Enumerable$$Any<object>_19928772(
                            events,
                            _9__438_0,
                            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
  if ( ((unsigned __int8)v5 & 1) != 0 )
    return nullptr;
  v17 = this->fields.State;
  if ( v17 == nullptr )
LABEL_22:
    sub_CB6D80(v5);
  v18 = v17->fields.clearSkyForecastUtc - now;
  v15 = 0;
  v19 = v18 + 90;
  if ( v18 + 90 <= v17->fields.clearSkyForecastLead && v19 >= 91 )
  {
    v15 = sub_CB6D70(Cordon.Domain.EventView_TypeInfo);
    Cordon.Domain.EventView$$.ctor((Cordon_Domain_EventView_o *)v15, nullptr);
    v20 = this->fields.State;
    if ( v20 != nullptr )
    {
      v21 = System.Int64$$ToString((int64_t)&v20->fields.clearSkyForecastUtc, nullptr);
      v5 = System.String$$Concat((System_String_o *)StringLiteral_7960, v21, nullptr);
      if ( v15 != 0 )
      {
        *(_QWORD *)(v15 + 16) = v5;
        sub_CB6AC8(v15 + 16, v5);
        v22 = StringLiteral_7734;
        *(_QWORD *)(v15 + 32) = StringLiteral_7734;
        sub_CB6AC8(v15 + 32, v22);
        v23 = StringLiteral_6588;
        *(_QWORD *)(v15 + 40) = StringLiteral_6588;
        sub_CB6AC8(v15 + 40, v23);
        v24 = StringLiteral_15617;
        *(_QWORD *)(v15 + 24) = StringLiteral_15617;
        sub_CB6AC8(v15 + 24, v24);
        v28.fields.x = -55.0;
        v28.fields.z = 40.0;
        v27 = 0;
        Cordon.Domain.Point$$.ctor(v28, v25, v26, (const MethodInfo *)&v27);
        *(_QWORD *)(v15 + 56) = v27;
        *(float *)(v15 + 64) = (float)v19;
        *(float *)(v15 + 68) = (float)v19;
        return (Cordon_Domain_EventView_o *)v15;
      }
    }
    goto LABEL_22;
  }
  return (Cordon_Domain_EventView_o *)v15;
}

