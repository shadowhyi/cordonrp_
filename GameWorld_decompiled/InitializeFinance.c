// Function: InitializeFinance
// Signature: private void InitializeFinance() { }
// Resolved:  0x00FC3564 (via va)
// Source:    RVA 0xFC3564, Offset 0xFBF564, VA 0xFC3564

void Cordon.Domain.GameWorld$$InitializeFinance(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x19
  Cordon_Domain_FinanceState_o **p_finance; // x19
  Cordon_Domain_FinanceState_o *finance; // t1
  Cordon_Domain_FinanceState_o *v6; // x20

  v2 = this;
  if ( (byte_20771A1 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.FinanceState_TypeInfo);
    byte_20771A1 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  finance = State->fields.finance;
  p_finance = &State->fields.finance;
  if ( finance == nullptr )
  {
    v6 = (Cordon_Domain_FinanceState_o *)sub_CB6D70(Cordon.Domain.FinanceState_TypeInfo);
    Cordon.Domain.FinanceState$$.ctor(v6, nullptr);
    *p_finance = v6;
    sub_CB6AC8(p_finance, v6);
  }
}

