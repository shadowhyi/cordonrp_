// Function: InitializeEmissionSchedule
// Signature: private void InitializeEmissionSchedule() { }
// Resolved:  0x00FC4DE8 (via va)
// Source:    RVA 0xFC4DE8, Offset 0xFC0DE8, VA 0xFC4DE8

void Cordon.Domain.GameWorld$$InitializeEmissionSchedule(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_GameWorld_o *v3; // x19
  const MethodInfo *v4; // x2
  Cordon_Domain_WorldState_o *State; // x8

  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_7;
  v3 = this;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  if ( (__int64)this < 1 )
    return;
  State = v3->fields.State;
  if ( State == nullptr )
LABEL_7:
    sub_CB6D80(this);
  if ( State->fields.nextEmissionUtc <= 0 )
    Cordon.Domain.GameWorld$$ScheduleNextEmission(v3, (int64_t)this, v4);
}

