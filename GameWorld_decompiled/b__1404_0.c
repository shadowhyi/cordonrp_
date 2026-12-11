// Function: b__1404_0
// Signature: private bool <PoliticsTick>b__1404_0(Treaty t) { }
// Resolved:  0x010D4638 (via va)
// Source:    RVA 0x10D4638, Offset 0x10D0638, VA 0x10D4638

bool Cordon.Domain.GameWorld$$<PoliticsTick>b__1404_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Treaty_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Func_long__o *merchantClock; // x8
  int64_t ceasefireUntilUtc; // x21
  Cordon_Domain_WorldState_o *State; // x8

  v4 = this;
  if ( (byte_2077502 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9514);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9140);
    byte_2077502 = 1;
  }
  if ( t != nullptr )
  {
    if ( !System.String$$op_Inequality(t->fields.status, (System_String_o *)StringLiteral_9140, nullptr) )
      return false;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          t->fields.status,
                                          (System_String_o *)StringLiteral_9514,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    merchantClock = v4->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      ceasefireUntilUtc = t->fields.ceasefireUntilUtc;
      this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                            merchantClock->fields.method_code,
                                            merchantClock->fields.method);
      if ( ceasefireUntilUtc > (__int64)this )
        return false;
      State = v4->fields.State;
      if ( State != nullptr )
        return State->fields.time - t->fields.createdAt > 600.0;
    }
  }
  sub_CB6D80(this);
}

