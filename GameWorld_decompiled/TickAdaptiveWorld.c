// Function: TickAdaptiveWorld
// Signature: private void TickAdaptiveWorld() { }
// Resolved:  0x01026DCC (via va)
// Source:    RVA 0x1026DCC, Offset 0x1022DCC, VA 0x1026DCC

void Cordon.Domain.GameWorld$$TickAdaptiveWorld(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  int64_t v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double preciseClock; // d0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v7; // x2
  Cordon_Domain_WorldState_o *v8; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  int64_t v10; // x20
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  int64_t lastSampleUtc; // x8
  bool v14; // cc
  char v15; // w22
  int64_t nextEconomyUtc; // x8
  int64_t nextSupplyUtc; // x9
  __int64 lastActiveSampleUtc; // x10
  bool v20; // w23

  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( (v3 & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_46;
    preciseClock = State->fields.preciseClock;
    if ( preciseClock < this->fields.adaptiveNextCheck )
      return;
    merchantClock = this->fields.merchantClock;
    this->fields.adaptiveNextCheck = preciseClock + 1.0;
    if ( merchantClock == nullptr )
      goto LABEL_46;
    v3 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFFFFFEAE7ELL )
      return;
    v8 = this->fields.State;
    if ( v8 == nullptr || (adaptive = v8->fields.adaptive) == nullptr )
LABEL_46:
      sub_CB6D80(v3);
    v10 = v3;
    if ( v3 >= adaptive->fields.lastSampleUtc )
    {
      Cordon.Domain.GameWorld$$MaintainCirculationBaseline(this, v3, v7);
      lastSampleUtc = adaptive->fields.lastSampleUtc;
      v14 = lastSampleUtc != 0 && v10 - lastSampleUtc < 60;
      v15 = v14;
      if ( !v14 )
      {
        Cordon.Domain.GameWorld$$SampleAdaptiveWorld(this, v10, v12);
        adaptive->fields.lastSampleUtc = v10;
      }
      nextEconomyUtc = adaptive->fields.nextEconomyUtc;
      if ( nextEconomyUtc == 0 )
      {
        nextEconomyUtc = v10 + 86400;
        adaptive->fields.nextEconomyUtc = v10 + 86400;
      }
      nextSupplyUtc = adaptive->fields.nextSupplyUtc;
      if ( nextSupplyUtc == 0 )
      {
        nextSupplyUtc = v10 + 43200;
        adaptive->fields.nextSupplyUtc = v10 + 43200;
      }
      if ( adaptive->fields.nextEcologyUtc == 0 )
        adaptive->fields.nextEcologyUtc = v10 + 1800;
      lastActiveSampleUtc = adaptive->fields.lastActiveSampleUtc;
      v20 = lastActiveSampleUtc < 1 || v10 - lastActiveSampleUtc > 120;
      if ( v10 >= nextEconomyUtc )
      {
        adaptive->fields.nextEconomyUtc = v10 + 86400;
        if ( v20 )
        {
          if ( v10 >= nextSupplyUtc )
            adaptive->fields.nextSupplyUtc = v10 + 43200;
          goto LABEL_40;
        }
        Cordon.Domain.GameWorld$$EvaluateAdaptiveEconomy(this, v10, v12);
        if ( v10 < adaptive->fields.nextSupplyUtc )
        {
LABEL_40:
          if ( v10 >= adaptive->fields.nextEcologyUtc )
          {
            adaptive->fields.nextEcologyUtc = v10 + 1800;
            if ( !v20 )
              Cordon.Domain.GameWorld$$EvaluateAdaptiveEcology(this, v10, v12);
          }
          if ( (v15 & 1) == 0 )
            Cordon.Domain.GameWorld$$MaintainAdaptiveMutants(this, v11);
          return;
        }
        adaptive->fields.nextSupplyUtc = v10 + 43200;
      }
      else
      {
        if ( v10 < nextSupplyUtc )
          goto LABEL_40;
        adaptive->fields.nextSupplyUtc = v10 + 43200;
        if ( v20 )
          goto LABEL_40;
      }
      Cordon.Domain.GameWorld$$EvaluateAdaptiveSupply(this, v10, v12);
      goto LABEL_40;
    }
  }
}

