// Function: ArtifactBudgetAvailable
// Signature: private bool ArtifactBudgetAvailable() { }
// Resolved:  0x01055C74 (via va)
// Source:    RVA 0x1055C74, Offset 0x1051C74, VA 0x1055C74

bool Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2
  const MethodInfo *v5; // x1
  int32_t v6; // w20
  const MethodInfo *v7; // x1
  int32_t v8; // w19
  long double v9; // q0

  if ( (byte_2077076 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077076 = 1;
  }
  if ( Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v2)
    || !Cordon.Domain.GameWorld$$FarmSpawnAllowed(this, 5, v4) )
  {
    return false;
  }
  v6 = Cordon.Domain.GameWorld$$WorldArtifactCount(this, v5);
  v8 = Cordon.Domain.GameWorld$$EffectiveArtifactTarget(this, v7);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  return v6 < System.Math$$Min_27420944(35, v8, nullptr);
}

