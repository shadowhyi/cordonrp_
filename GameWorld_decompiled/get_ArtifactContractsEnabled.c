// Function: get_ArtifactContractsEnabled
// Signature: private bool get_ArtifactContractsEnabled() { }
// Resolved:  0x0108A3F0 (via va)
// Source:    RVA 0x108A3F0, Offset 0x10863F0, VA 0x108A3F0

bool Cordon.Domain.GameWorld$$get_ArtifactContractsEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_Catalog_o *Catalog; // x19

  if ( (byte_2077227 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    byte_2077227 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, method) )
    return false;
  Catalog = this->fields.Catalog;
  if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.ArtifactContractRules$$Enabled(Catalog, nullptr);
}

