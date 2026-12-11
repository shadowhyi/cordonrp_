// Function: InitializeMutantTuning
// Signature: private void InitializeMutantTuning() { }
// Resolved:  0x00FBC8E8 (via va)
// Source:    RVA 0xFBC8E8, Offset 0xFB88E8, VA 0xFBC8E8

void Cordon.Domain.GameWorld$$InitializeMutantTuning(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MutantTuningState_o **p_mutantTuning; // x20
  Cordon_Domain_MutantTuningState_o *v5; // x21
  Cordon_Domain_MutantTuningState_o *mutantTuning; // x8
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_MutantTuningState_o *v8; // x8
  const MethodInfo *v9; // x1

  v2 = this;
  if ( (byte_2077400 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.MutantTuningState_TypeInfo);
    byte_2077400 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_17;
  if ( State->fields.mutantTuning == nullptr )
  {
    p_mutantTuning = &State->fields.mutantTuning;
    v5 = (Cordon_Domain_MutantTuningState_o *)sub_CB6D70(Cordon.Domain.MutantTuningState_TypeInfo);
    Cordon.Domain.MutantTuningState$$.ctor(v5, nullptr);
    *p_mutantTuning = v5;
    sub_CB6AC8(p_mutantTuning, v5);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_17;
  }
  mutantTuning = State->fields.mutantTuning;
  if ( mutantTuning == nullptr )
    goto LABEL_17;
  if ( mutantTuning->fields.corpseLifetimeVersion == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(v2, method);
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(v2, method);
      if ( this == nullptr )
        goto LABEL_17;
      if ( *(float *)&this->fields.flyingBolts == 40.0 )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(v2, method);
        if ( this == nullptr )
          goto LABEL_17;
        LODWORD(this->fields.flyingBolts) = 1119092736;
      }
    }
    v7 = v2->fields.State;
    if ( v7 != nullptr )
    {
      v8 = v7->fields.mutantTuning;
      if ( v8 != nullptr )
      {
        v8->fields.corpseLifetimeVersion = 1;
        goto LABEL_16;
      }
    }
LABEL_17:
    sub_CB6D80(this);
  }
LABEL_16:
  Cordon.Domain.GameWorld$$ValidateMutantTuning(v2, method);
  Cordon.Domain.GameWorld$$RebuildMutantTuning(v2, v9);
}

