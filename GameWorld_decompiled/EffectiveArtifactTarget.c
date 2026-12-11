// Function: EffectiveArtifactTarget
// Signature: public int EffectiveArtifactTarget() { }
// Resolved:  0x010443B4 (via va)
// Source:    RVA 0x10443B4, Offset 0x10403B4, VA 0x10443B4

int32_t Cordon.Domain.GameWorld$$EffectiveArtifactTarget(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x1
  Cordon_Domain_WorldState_o *State; // x8
  int32_t artifactPopulationTarget; // w19
  int32_t v8; // w20
  long double v9; // q0
  int32_t v10; // w1

  if ( (byte_20770C5 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770C5 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v2);
  State = this->fields.State;
  if ( !v4 )
  {
    if ( State != nullptr )
      return State->fields.artifactPopulationTarget;
LABEL_10:
    sub_CB6D80(v4);
  }
  if ( State == nullptr )
    goto LABEL_10;
  artifactPopulationTarget = State->fields.artifactPopulationTarget;
  v8 = Cordon.Domain.GameWorld$$ArtifactSourceCount(this, v5);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = System.Math$$Min_27420944(15, v8, nullptr);
  return System.Math$$Max_27420712(artifactPopulationTarget, v10, nullptr);
}

