// Function: ArtifactContractRemaining
// Signature: private int ArtifactContractRemaining() { }
// Resolved:  0x0108A988 (via va)
// Source:    RVA 0x108A988, Offset 0x1086988, VA 0x108A988

int32_t Cordon.Domain.GameWorld$$ArtifactContractRemaining(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x9
  int32_t artifactContractSpent; // w21
  int32_t exportCash; // w19
  int32_t mainlandBuyerBudget; // w20
  int32_t v9; // w20
  long double v10; // q0
  int32_t v11; // w0

  v3 = this;
  if ( (byte_207722B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207722B = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr || (merchantEconomy = State->fields.merchantEconomy) == nullptr )
    sub_CB6D80(this);
  if ( merchantEconomy->fields.artifactContractCycle == merchantEconomy->fields.exportCycle )
    artifactContractSpent = merchantEconomy->fields.artifactContractSpent;
  else
    artifactContractSpent = 0;
  exportCash = merchantEconomy->fields.exportCash;
  mainlandBuyerBudget = State->fields.mainlandBuyerBudget;
  if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  v9 = Cordon.Domain.ArtifactContractRules$$Cap(mainlandBuyerBudget, nullptr);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v11 = System.Math$$Min_27420944(exportCash, v9 - artifactContractSpent, nullptr);
  return System.Math$$Max_27420712(0, v11, nullptr);
}

