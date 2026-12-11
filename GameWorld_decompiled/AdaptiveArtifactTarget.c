// Function: AdaptiveArtifactTarget
// Signature: private int AdaptiveArtifactTarget(int sources, float roll) { }
// Resolved:  0x0104C450 (via va)
// Source:    RVA 0x104C450, Offset 0x1048450, VA 0x104C450

int32_t Cordon.Domain.GameWorld$$AdaptiveArtifactTarget(
        Cordon_Domain_GameWorld_o *this,
        int32_t sources,
        float roll,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x1
  long double v9; // q0
  int v10; // w9

  if ( (byte_207704B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207704B = 1;
  }
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, method);
  v10 = *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1);
  if ( v7 )
  {
    if ( v10 == 0 )
      j_il2cpp_runtime_class_init(v9);
    return Cordon.Domain.GameWorld$$ProtectedArtifactTargetFor(sources, roll, v8);
  }
  else
  {
    if ( v10 == 0 )
      j_il2cpp_runtime_class_init(v9);
    return Cordon.Domain.GameWorld$$ArtifactTargetFor(sources, roll, v8);
  }
}

