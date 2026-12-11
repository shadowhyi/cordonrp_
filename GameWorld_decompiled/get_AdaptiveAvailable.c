// Function: get_AdaptiveAvailable
// Signature: private bool get_AdaptiveAvailable() { }
// Resolved:  0x0103C91C (via va)
// Source:    RVA 0x103C91C, Offset 0x103891C, VA 0x103C91C

bool Cordon.Domain.GameWorld$$get_AdaptiveAvailable(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  return Cordon.Domain.GameWorld$$get_TieredEcology(this, method) && !this->fields._TesterMode_k__BackingField;
}

