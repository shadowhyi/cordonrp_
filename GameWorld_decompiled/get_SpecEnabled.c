// Function: get_SpecEnabled
// Signature: private bool get_SpecEnabled() { }
// Resolved:  0x00FBF3CC (via va)
// Source:    RVA 0xFBF3CC, Offset 0xFBB3CC, VA 0xFBF3CC

bool Cordon.Domain.GameWorld$$get_SpecEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  return this->fields.FactionSpecializationsEnabled && Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
}

