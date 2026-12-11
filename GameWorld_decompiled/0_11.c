// Function: _0
// Signature: private bool <ArtifactManifestGeometry>g__Clear|1639_0(float height, ref GameWorld.<>c__DisplayClass1639_0 ) { }
// Resolved:  0x010AEB6C (via va)
// Source:    RVA 0x10AEB6C, Offset 0x10AAB6C, VA 0x10AEB6C

bool `Cordon.Domain.GameWorld$$<ArtifactManifestGeometry>g__Clear|1639_0`(
        Cordon_Domain_GameWorld_o *this,
        float height,
        Cordon_Domain_GameWorld___c__DisplayClass1639_0_o *a3,
        const MethodInfo *method)
{
  float v4; // s3
  float v5; // s4
  float v6; // s5
  float floor; // s1
  float x; // s8
  bool v11; // w8
  bool result; // w0
  float v15; // s9
  float y; // s10
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x20
  float z; // s11
  __int64 v19; // x0
  MethodInfo v20; // [xsp+0h] [xbp-60h] BYREF
  Cordon_Domain_ShotVector_o v21; // 0:kr14_12.12
  Cordon_Domain_ShotVector_o v22; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v23; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v24; // 0:s0.4,4:s1.4,8:s2.4

  v22.fields.z = a3->fields.at.fields.z;
  floor = a3->fields.floor;
  LODWORD(v20.name) = 0;
  v20.invoker_method = nullptr;
  v22.fields.y = floor + height;
  v22.fields.x = a3->fields.at.fields.x;
  LODWORD(v20.virtualMethodPointer) = 0;
  v20.methodPointer = nullptr;
  Cordon.Domain.ShotVector$$.ctor(v22, v4, v5, v6, (const MethodInfo *)&v20.invoker_method);
  *(Cordon_Domain_ShotVector_o *)&v20.methodPointer = Cordon.Domain.ShotVector$$op_Subtraction(
                                                        *(Cordon_Domain_ShotVector_o *)&v20.invoker_method,
                                                        a3->fields.origin,
                                                        nullptr);
  v23.fields.x = Cordon.Domain.ShotVector$$get_Length(*(Cordon_Domain_ShotVector_o *)&v20.methodPointer, &v20);
  x = v23.fields.x;
  v11 = Cordon.Domain.ShotVector$$get_Finite(v23, (const MethodInfo *)&v20.invoker_method);
  result = false;
  if ( v11 )
  {
    v24.fields.x = 0.001f;
    if ( x < 0.001f )
    {
      return true;
    }
    else
    {
      v15 = a3->fields.origin.fields.x;
      y = a3->fields.origin.fields.y;
      PreviewShotDistance = this->fields.PreviewShotDistance;
      z = a3->fields.origin.fields.z;
      v21 = Cordon.Domain.ShotVector$$get_Normalized(v24, &v20);
      if ( PreviewShotDistance == nullptr )
        sub_CB6D80(v19);
      return ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
               PreviewShotDistance->fields.method_code,
               PreviewShotDistance->fields.method,
               v15,
               y,
               z,
               v21.fields.x,
               v21.fields.y,
               v21.fields.z,
               x) >= (float)(x + -0.01f);
    }
  }
  return result;
}

