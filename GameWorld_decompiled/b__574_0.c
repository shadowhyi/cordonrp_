// Function: b__574_0
// Signature: private int <get_HottestHuntPackChance>b__574_0(HuntSector s) { }
// Resolved:  0x010D2B88 (via va)
// Source:    RVA 0x10D2B88, Offset 0x10CEB88, VA 0x10D2B88

int32_t Cordon.Domain.GameWorld$$<get_HottestHuntPackChance>b__574_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_HuntSector_o *s,
        const MethodInfo *method)
{
  System_Func_long__o *merchantClock; // x8
  int64_t v6; // x2
  const MethodInfo *v7; // x3

  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(this);
  v6 = ((__int64 (__fastcall *)(intptr_t, intptr_t, const MethodInfo *))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method,
         method);
  return Cordon.Domain.GameWorld$$LocalHuntPressure(this, s, v6, v7);
}

