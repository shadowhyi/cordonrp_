// Function: get_OperationsEnabled
// Signature: private bool get_OperationsEnabled() { }
// Resolved:  0x01064734 (via va)
// Source:    RVA 0x1064734, Offset 0x1060734, VA 0x1064734

bool Cordon.Domain.GameWorld$$get_OperationsEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x1

  return Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, method)
      && Cordon.Domain.GameWorld$$get_TieredEcology(this, v3)
      && !this->fields._TesterMode_k__BackingField;
}

