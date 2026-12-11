// Function: Weather
// Signature: public WeatherView Weather() { }
// Resolved:  0x01020338 (via va)
// Source:    RVA 0x1020338, Offset 0x101C338, VA 0x1020338

Cordon_Domain_WeatherView_o *Cordon.Domain.GameWorld$$Weather(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x2
  long double v4; // q0
  int64_t v5; // x20
  const MethodInfo *v6; // x3
  const MethodInfo *v7; // x2
  long double v8; // q0
  float v9; // s0
  char *v10; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WeatherView_o *v12; // x20
  System_Collections_Generic_IEnumerable_TSource__o *events; // x21
  System_Func_TSource__bool__o *v14; // x22
  long double v15; // q0
  Cordon_Domain_WorldState_o *v16; // x10
  double *v17; // x8
  double *v18; // x9
  double *p_preciseClock; // x10
  double v20; // d8
  double v21; // d10
  double v22; // d9
  System_Math_c *v23; // x0
  double v24; // d0
  double v25; // d0
  float v26; // s0
  System_DateTimeOffset_o v28; // [xsp+0h] [xbp-70h] BYREF
  System_DateTimeOffset_o v29; // [xsp+10h] [xbp-60h] BYREF
  System_TimeSpan_o v30; // [xsp+28h] [xbp-48h] BYREF
  System_DateTimeOffset_o v31; // 0:x0.16
  System_DateTimeOffset_o v32; // 0:x0.16

  if ( (byte_2076FE4 & 1) == 0 )
  {
    sub_CB6B1C(&System.DateTimeOffset_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<Weather>b__176_0()`);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.TimeSpan_TypeInfo);
    byte_2076FE4 = 1;
  }
  *(_QWORD *)&v28.fields._offsetMinutes = 0;
  v28.fields._dateTime.fields._dateData = 0;
  v30.fields._ticks = 0;
  v29 = Cordon.Domain.GameWorld$$RealZoneTime(this, method);
  if ( *(&System.DateTimeOffset_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v31.fields._dateTime.fields._dateData = (uint64_t)&v29;
  *(_QWORD *)&v31.fields._offsetMinutes = 0;
  v5 = System.DateTimeOffset$$ToUnixTimeSeconds(v31, v3);
  v28 = Cordon.Domain.GameWorld$$DisplayZoneTime(this, v29, v6);
  v32.fields._dateTime.fields._dateData = (uint64_t)&v28;
  *(_QWORD *)&v32.fields._offsetMinutes = 0;
  v30.fields._ticks = System.DateTimeOffset$$get_TimeOfDay(v32, v7).fields._ticks;
  if ( *(&System.TimeSpan_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v9 = System.TimeSpan$$get_TotalHours((System_TimeSpan_o)&v30, nullptr);
  v10 = (char *)Cordon.Domain.WeatherTimeline$$At(v5, v9, nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  v12 = (Cordon_Domain_WeatherView_o *)v10;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
  v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v14, this, `Method$Cordon.Domain.GameWorld.<Weather>b__176_0()`, 0);
  v10 = (char *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                  events,
                  v14,
                  (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorldEvent>());
  if ( v10 == nullptr )
    return v12;
  v16 = this->fields.State;
  if ( v10[89] != 0 )
  {
    if ( v16 == nullptr )
      goto LABEL_19;
    v17 = (double *)(v10 + 104);
    v18 = (double *)(v10 + 96);
    p_preciseClock = &v16->fields.preciseClock;
    if ( v12 == nullptr )
      goto LABEL_19;
    goto LABEL_15;
  }
  if ( v16 == nullptr
    || (v17 = (double *)(v10 + 64), v18 = (double *)(v10 + 56), p_preciseClock = &v16->fields.time, v12 == nullptr) )
  {
LABEL_19:
    sub_CB6D80(v10);
  }
LABEL_15:
  v20 = *v18;
  v21 = *v17;
  v22 = *p_preciseClock;
  v23 = System.Math_TypeInfo;
  v12->fields.emissionWeather = true;
  if ( *(&v23->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  v24 = System.Math$$Max_27420684(1.0, v21 - v20 + 90.0, nullptr);
  v25 = System.Math$$Min_27420916(1.0, (v22 - v20 + 90.0) / v24, nullptr);
  v26 = System.Math$$Max_27420684(0.0, v25, nullptr);
  v12->fields.emissionProgress = v26;
  return v12;
}

