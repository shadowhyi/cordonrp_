// Function: TickIntel
// Signature: private void TickIntel() { }
// Resolved:  0x01080014 (via va)
// Source:    RVA 0x1080014, Offset 0x107C014, VA 0x1080014

void Cordon.Domain.GameWorld$$TickIntel(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Func_long__o *merchantClock; // x8
  __int64 v4; // x0
  int64_t v5; // x20
  const MethodInfo *v6; // x2

  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(this);
  v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  if ( v4 >= this->fields.nextIntelPruneUtc )
  {
    v5 = v4;
    if ( Cordon.Domain.IntelligenceRules$$Clock(v4, nullptr) )
    {
      this->fields.nextIntelPruneUtc = v5 + 60;
      Cordon.Domain.GameWorld$$PruneIntel(this, v5, v6);
    }
  }
}

