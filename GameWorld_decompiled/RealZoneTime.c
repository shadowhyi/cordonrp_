// Function: RealZoneTime
// Signature: private DateTimeOffset RealZoneTime() { }
// Resolved:  0x0102057C (via va)
// Source:    RVA 0x102057C, Offset 0x101C57C, VA 0x102057C

System_DateTimeOffset_o Cordon.Domain.GameWorld$$RealZoneTime(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  System_Func_long__o *merchantClock; // x8
  __int64 v4; // x19
  long double v5; // q0
  const MethodInfo *v6; // x2
  System_DateTimeOffset_o v7; // [xsp+0h] [xbp-30h] BYREF
  System_DateTimeOffset_o v8; // 0:x0.16

  v2 = this;
  if ( (byte_2077005 & 1) == 0 )
  {
    sub_CB6B1C(&System.DateTimeOffset_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ZoneClock_TypeInfo);
    byte_2077005 = 1;
  }
  merchantClock = v2->fields.merchantClock;
  v7.fields._dateTime.fields._dateData = 0;
  *(_QWORD *)&v7.fields._offsetMinutes = 0;
  if ( merchantClock == nullptr )
    sub_CB6D80(this);
  v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  if ( v4 <= 0 )
  {
    if ( *(&System.DateTimeOffset_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    v7 = System.DateTimeOffset$$get_UtcNow(nullptr);
    v8.fields._dateTime.fields._dateData = (uint64_t)&v7;
    *(_QWORD *)&v8.fields._offsetMinutes = 0;
    v4 = System.DateTimeOffset$$ToUnixTimeSeconds(v8, v6);
  }
  if ( *(&Cordon.Domain.ZoneClock_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  return Cordon.Domain.ZoneClock$$LocalTime(v4, nullptr);
}

