// Function: get_FacilitiesEnabled
// Signature: private bool get_FacilitiesEnabled() { }
// Resolved:  0x0107F920 (via va)
// Source:    RVA 0x107F920, Offset 0x107B920, VA 0x107F920

bool Cordon.Domain.GameWorld$$get_FacilitiesEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x1
  const MethodInfo *v4; // x1

  if ( (byte_2077478 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077478 = 1;
  }
  return System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr)
      && Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, v3)
      && Cordon.Domain.GameWorld$$get_TieredEcology(this, v4);
}

