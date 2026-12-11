// Function: LocalHuntPressureAt
// Signature: public int LocalHuntPressureAt(Point at) { }
// Resolved:  0x010473B0 (via va)
// Source:    RVA 0x10473B0, Offset 0x10433B0, VA 0x10473B0

int32_t Cordon.Domain.GameWorld$$LocalHuntPressureAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  Cordon_Domain_HuntSector_o *v4; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_HuntSector_o *v6; // x20
  int64_t v7; // x2
  const MethodInfo *v8; // x3

  v4 = Cordon.Domain.GameWorld$$HuntSectorAt(this, at, method);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(v4);
  v6 = v4;
  v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  return Cordon.Domain.GameWorld$$LocalHuntPressure(this, v6, v7, v8);
}

