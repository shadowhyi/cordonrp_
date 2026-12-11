// Function: get_MutantGlobal
// Signature: private MutantGlobalTuning get_MutantGlobal() { }
// Resolved:  0x010C0388 (via va)
// Source:    RVA 0x10C0388, Offset 0x10BC388, VA 0x10C0388

Cordon_Domain_MutantGlobalTuning_o *Cordon.Domain.GameWorld$$get_MutantGlobal(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MutantTuningState_o *mutantTuning; // x8

  State = this->fields.State;
  if ( State == nullptr || (mutantTuning = State->fields.mutantTuning) == nullptr )
    sub_CB6D80(this);
  return mutantTuning->fields.global;
}

