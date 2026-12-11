// Function: SetDaylight
// Signature: private Result SetDaylight(string value) { }
// Resolved:  0x0103BC00 (via va)
// Source:    RVA 0x103BC00, Offset 0x1037C00, VA 0x103BC00

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetDaylight(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *value,
        const MethodInfo *method)
{
  _BOOL8 IsNullOrEmpty; // x0
  System_String_o *v6; // x21
  long double v7; // q0
  System_IFormatProvider_o *v8; // x0
  System_String_o *v9; // x21
  long double v10; // q0
  System_IFormatProvider_o *v11; // x0
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x2
  long double v14; // q0
  Cordon_Domain_WorldState_o *State; // x21
  int v16; // w22
  int v17; // w23
  long double v18; // q0
  double v19; // d0
  int v20; // w10
  Cordon_Domain_WorldState_o *v21; // x8
  System_String_o *v22; // x0
  System_TimeSpan_o v24; // [xsp+0h] [xbp-50h] BYREF
  System_DateTimeOffset_o v25; // [xsp+8h] [xbp-48h] BYREF
  __int64 v26; // [xsp+18h] [xbp-38h] BYREF
  System_DateTimeOffset_o v27; // 0:x0.16
  System_DateTimeOffset_o v28; // 0:x0.16

  if ( (byte_2077008 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&System.DateTimeOffset_TypeInfo);
    sub_CB6B1C(&System.TimeSpan_TypeInfo);
    sub_CB6B1C(&StringLiteral_11309);
    sub_CB6B1C(&StringLiteral_1234);
    sub_CB6B1C(&StringLiteral_11170);
    sub_CB6B1C(&StringLiteral_7512);
    byte_2077008 = 1;
  }
  *(_QWORD *)&v25.fields._offsetMinutes = 0;
  v26 = 0;
  v24.fields._ticks = 0;
  v25.fields._dateTime.fields._dateData = 0;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(value, nullptr);
  if ( !IsNullOrEmpty )
  {
    if ( value == nullptr )
      goto LABEL_28;
    if ( value->fields._stringLength == 5 && System.String$$get_Chars(value, 2, nullptr) == 58 )
    {
      v6 = System.String$$Substring_26019736(value, 0, 2, nullptr);
      if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v7);
      v8 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
      if ( System.Int32$$TryParse_27408628(v6, 0, v8, (int32_t *)&v26 + 1, nullptr) )
      {
        v9 = System.String$$Substring_26019736(value, 3, 2, nullptr);
        if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v10);
        v11 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
        if ( System.Int32$$TryParse_27408628(v9, 0, v11, (int32_t *)&v26, nullptr)
          && (v26 & 0x8000000000000000LL) == 0
          && SHIDWORD(v26) <= 23
          && (v26 & 0x80000000) == 0
          && (int)v26 < 60 )
        {
          v27 = Cordon.Domain.GameWorld$$RealZoneTime(this, v12);
          State = this->fields.State;
          v25 = v27;
          v16 = v26;
          v17 = HIDWORD(v26);
          if ( *(&System.DateTimeOffset_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v14);
          v28.fields._dateTime.fields._dateData = (uint64_t)&v25;
          *(_QWORD *)&v28.fields._offsetMinutes = 0;
          v24.fields._ticks = System.DateTimeOffset$$get_TimeOfDay(v28, v13).fields._ticks;
          if ( *(&System.TimeSpan_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v18);
          v19 = System.TimeSpan$$get_TotalSeconds((System_TimeSpan_o)&v24, nullptr);
          if ( State != nullptr )
          {
            v20 = (int)v19;
            if ( v19 == INFINITY )
              v20 = 0x80000000;
            v21 = this->fields.State;
            State->fields.daylightOffsetSeconds = 3600 * v17 + 60 * v16 - v20;
            if ( v21 != nullptr )
            {
              v21->fields.daylightManual = true;
              v22 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_11309,
                      value,
                      (System_String_o *)StringLiteral_1234,
                      nullptr);
              return Cordon.Domain.Result$$Good(v22, nullptr);
            }
          }
LABEL_28:
          sub_CB6D80(IsNullOrEmpty);
        }
      }
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_7512,
           (System_String_o *)StringLiteral_11170,
           nullptr);
}

