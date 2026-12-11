// Function: get_FinanceEnabled
// Signature: private bool get_FinanceEnabled() { }
// Resolved:  0x0106E5B0 (via va)
// Source:    RVA 0x106E5B0, Offset 0x106A5B0, VA 0x106E5B0

bool Cordon.Domain.GameWorld$$get_FinanceEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  return Cordon.Domain.GameWorld$$get_TieredEcology(this, method) && !this->fields._TesterMode_k__BackingField;
}

