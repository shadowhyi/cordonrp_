// Function: SelectionMaximum
// Signature: private int SelectionMaximum(Player p, ItemDef d, ArtifactAbilityDef a, int mode, ArtifactSelectionRules.ServiceCost cost) { }
// Resolved:  0x010AACC8 (via va)
// Source:    RVA 0x10AACC8, Offset 0x10A6CC8, VA 0x10AACC8

int32_t Cordon.Domain.GameWorld$$SelectionMaximum(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_ArtifactAbilityDef_o *a,
        int32_t mode,
        Cordon_Domain_ArtifactSelectionRules_ServiceCost_o cost,
        const MethodInfo *method)
{
  int32_t Development; // w23
  __int64 v8; // x20
  int32_t v14; // w0
  const MethodInfo *v15; // x4
  int32_t result; // w0
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o v17; // 0:x3.12

  Development = cost.fields.Development;
  v8 = *(_QWORD *)&cost.fields.Supplies;
  if ( (byte_2077395 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077395 = 1;
  }
  v17.fields.Development = Development;
  *(_QWORD *)&v17.fields.Supplies = v8;
  v14 = Cordon.Domain.ArtifactSelectionRules$$MaximumFee(d, a, mode, v17, nullptr);
  result = Cordon.Domain.GameWorld$$SanctionPrice(this, p, (System_String_o *)StringLiteral_9566, v14, v15);
  if ( result >= 1000001 )
    return 0;
  return result;
}

