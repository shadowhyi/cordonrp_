// Function: ArtifactItem
// Signature: public string ArtifactItem(Anomaly state, AnomalyDef definition) { }
// Resolved:  0x010381B8 (via va)
// Source:    RVA 0x10381B8, Offset 0x10341B8, VA 0x10381B8

System_String_o *Cordon.Domain.GameWorld$$ArtifactItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *state,
        Cordon_Domain_AnomalyDef_o *definition,
        const MethodInfo *method)
{
  _BOOL8 IsNullOrEmpty; // x0
  System_String_o *artifact; // x9

  if ( (byte_2077382 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077382 = 1;
  }
  if ( state != nullptr )
  {
    if ( !System.String$$IsNullOrEmpty(state->fields.artifactItemId, nullptr) )
      return state->fields.artifactItemId;
  }
  else
  {
    IsNullOrEmpty = System.String$$IsNullOrEmpty(nullptr, nullptr);
    if ( !IsNullOrEmpty )
      sub_CB6D80(IsNullOrEmpty);
  }
  if ( definition != nullptr )
    artifact = definition->fields.artifact;
  else
    artifact = nullptr;
  if ( artifact != nullptr )
    return artifact;
  else
    return (System_String_o *)StringLiteral_1;
}

