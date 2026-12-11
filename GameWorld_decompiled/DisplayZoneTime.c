// Function: DisplayZoneTime
// Signature: private DateTimeOffset DisplayZoneTime(DateTimeOffset real) { }
// Resolved:  0x0102064C (via va)
// Source:    RVA 0x102064C, Offset 0x101C64C, VA 0x102064C

System_DateTimeOffset_o Cordon.Domain.GameWorld$$DisplayZoneTime(
        Cordon_Domain_GameWorld_o *this,
        System_DateTimeOffset_o real,
        const MethodInfo *method)
{
  long double v3; // q0
  __int64 v4; // x19
  uint64_t dateData; // x20
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  int32_t daylightOffsetSeconds; // w19
  int32_t v9; // w0
  const MethodInfo *v10; // x2
  int32_t v11; // w19
  long double v12; // q0
  System_DateTimeOffset_o v15; // [xsp+0h] [xbp-40h] BYREF
  System_DateTimeOffset_o v16; // 0:x0.16
  System_DateTimeOffset_o v17; // 0:x0.16
  System_DateTimeOffset_o result; // 0:x0.16

  v15 = real;
  v4 = *(_QWORD *)&real.fields._offsetMinutes;
  dateData = real.fields._dateTime.fields._dateData;
  v6 = this;
  if ( (byte_2077007 & 1) == 0 )
  {
    sub_CB6B1C(&System.DateTimeOffset_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077007 = 1;
  }
  State = v6->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.daylightManual )
  {
    daylightOffsetSeconds = State->fields.daylightOffsetSeconds;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    v9 = System.Math$$Min_27420944(86399, daylightOffsetSeconds, nullptr);
    v11 = System.Math$$Max_27420712(-86399, v9, nullptr);
    if ( *(&System.DateTimeOffset_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v16.fields._dateTime.fields._dateData = (uint64_t)&v15;
    *(_QWORD *)&v16.fields._offsetMinutes = 0;
    v17 = System.DateTimeOffset$$AddSeconds(v16, (double)v11, v10);
    dateData = v17.fields._dateTime.fields._dateData;
    v4 = *(_QWORD *)&v17.fields._offsetMinutes;
  }
  result.fields._dateTime.fields._dateData = dateData;
  *(_QWORD *)&result.fields._offsetMinutes = v4;
  return result;
}

