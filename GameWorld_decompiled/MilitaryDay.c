// Function: MilitaryDay
// Signature: private void MilitaryDay() { }
// Resolved:  0x010A0C64 (via va)
// Source:    RVA 0x10A0C64, Offset 0x109CC64, VA 0x10A0C64

void Cordon.Domain.GameWorld$$MilitaryDay(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8

  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr
    || (v3 = this,
        this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                              merchantClock->fields.method_code,
                                              merchantClock->fields.method),
        (State = v3->fields.State) == nullptr)
    || (militaryService = State->fields.militaryService) == nullptr )
  {
    sub_CB6D80(this);
  }
  if ( (__int64)this / 86400 > militaryService->fields.day )
  {
    militaryService->fields.day = (__int64)this / 86400;
    militaryService->fields.issued = 0;
    militaryService->fields.supplyIssued = 0;
    militaryService->fields.paid = 0;
  }
}

