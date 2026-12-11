// Function: UpdateArtifactPopulationTarget
// Signature: public void UpdateArtifactPopulationTarget() { }
// Resolved:  0x0104C0C8 (via va)
// Source:    RVA 0x104C0C8, Offset 0x10480C8, VA 0x104C0C8

void Cordon.Domain.GameWorld$$UpdateArtifactPopulationTarget(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x1
  Cordon_Domain_WorldState_o *State; // x21
  int32_t v5; // w20
  const MethodInfo *v6; // x1
  float v7; // s0
  const MethodInfo *v8; // x2
  __int64 v9; // x0

  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, method) )
  {
    State = this->fields.State;
    v5 = Cordon.Domain.GameWorld$$ArtifactSourceCount(this, v3);
    v7 = Cordon.Domain.GameWorld$$Random(this, v6);
    v9 = Cordon.Domain.GameWorld$$AdaptiveArtifactTarget(this, v5, v7, v8);
    if ( State == nullptr )
      sub_CB6D80(v9);
    State->fields.artifactPopulationTarget = v9;
  }
}

