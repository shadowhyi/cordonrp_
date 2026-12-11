// Function: RealZoneHour
// Signature: public float RealZoneHour() { }
// Resolved:  0x0103BB48 (via va)
// Source:    RVA 0x103BB48, Offset 0x1037B48, VA 0x103BB48

float Cordon.Domain.GameWorld$$RealZoneHour(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x2
  long double v4; // q0
  long double v5; // q0
  System_TimeSpan_o v7; // [xsp+8h] [xbp-38h] BYREF
  System_DateTimeOffset_o v8; // [xsp+10h] [xbp-30h] BYREF
  System_DateTimeOffset_o v9; // 0:x0.16

  if ( (byte_2077006 & 1) == 0 )
  {
    sub_CB6B1C(&System.DateTimeOffset_TypeInfo);
    sub_CB6B1C(&System.TimeSpan_TypeInfo);
    byte_2077006 = 1;
  }
  v7.fields._ticks = 0;
  v8 = Cordon.Domain.GameWorld$$RealZoneTime(this, method);
  if ( *(&System.DateTimeOffset_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v9.fields._dateTime.fields._dateData = (uint64_t)&v8;
  *(_QWORD *)&v9.fields._offsetMinutes = 0;
  v7.fields._ticks = System.DateTimeOffset$$get_TimeOfDay(v9, v3).fields._ticks;
  if ( *(&System.TimeSpan_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  return System.TimeSpan$$get_TotalHours((System_TimeSpan_o)&v7, nullptr);
}

