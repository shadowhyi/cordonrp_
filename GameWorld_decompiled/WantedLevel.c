// Function: WantedLevel
// Signature: public int WantedLevel(Player p) { }
// Resolved:  0x0109FC50 (via va)
// Source:    RVA 0x109FC50, Offset 0x109BC50, VA 0x109FC50

int32_t Cordon.Domain.GameWorld$$WantedLevel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Func_long__o *merchantClock; // x8
  int64_t wantedUntilUtc; // x20

  if ( p == nullptr )
    return 0;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(this);
  wantedUntilUtc = p->fields.wantedUntilUtc;
  if ( wantedUntilUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t, const MethodInfo *))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method,
                          method) )
    return p->fields.wantedLevel;
  else
    return 0;
}

