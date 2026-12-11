// Function: _0
// Signature: private bool <DroppedItemDisclosed>g__ClearAt|1642_0(float height, ref GameWorld.<>c__DisplayClass1642_0 ) { }
// Resolved:  0x010AEC88 (via va)
// Source:    RVA 0x10AEC88, Offset 0x10AAC88, VA 0x10AEC88

bool `Cordon.Domain.GameWorld$$<DroppedItemDisclosed>g__ClearAt|1642_0`(
        Cordon_Domain_GameWorld_o *this,
        float height,
        Cordon_Domain_GameWorld___c__DisplayClass1642_0_o *a3,
        const MethodInfo *method)
{
  float v4; // s3
  float v5; // s4
  float v6; // s5
  Cordon_Domain_Container_o *c; // x8
  float x; // s8
  float v13; // s9
  float y; // s10
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x20
  float z; // s11
  MethodInfo v18; // [xsp+0h] [xbp-60h] BYREF
  Cordon_Domain_ShotVector_o v19; // 0:kr14_12.12
  Cordon_Domain_ShotVector_o v20; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v21; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v22; // 0:s0.4,4:s1.4,8:s2.4

  c = a3->fields.c;
  LODWORD(v18.name) = 0;
  v18.invoker_method = nullptr;
  LODWORD(v18.virtualMethodPointer) = 0;
  v18.methodPointer = nullptr;
  if ( c == nullptr )
    goto LABEL_8;
  v20.fields.y = a3->fields.floor + height;
  v20.fields.x = c->fields.position.fields.x;
  v20.fields.z = c->fields.position.fields.z;
  Cordon.Domain.ShotVector$$.ctor(v20, v4, v5, v6, (const MethodInfo *)&v18.invoker_method);
  *(Cordon_Domain_ShotVector_o *)&v18.methodPointer = Cordon.Domain.ShotVector$$op_Subtraction(
                                                        *(Cordon_Domain_ShotVector_o *)&v18.invoker_method,
                                                        a3->fields.origin,
                                                        nullptr);
  v21.fields.x = Cordon.Domain.ShotVector$$get_Length(*(Cordon_Domain_ShotVector_o *)&v18.methodPointer, &v18);
  x = v21.fields.x;
  if ( !Cordon.Domain.ShotVector$$get_Finite(v21, (const MethodInfo *)&v18.invoker_method) )
    return false;
  v22.fields.x = 0.001f;
  if ( x >= 0.001f )
  {
    v13 = a3->fields.origin.fields.x;
    y = a3->fields.origin.fields.y;
    PreviewShotDistance = this->fields.PreviewShotDistance;
    z = a3->fields.origin.fields.z;
    v19 = Cordon.Domain.ShotVector$$get_Normalized(v22, &v18);
    if ( PreviewShotDistance != nullptr )
      return ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
               PreviewShotDistance->fields.method_code,
               PreviewShotDistance->fields.method,
               v13,
               y,
               z,
               v19.fields.x,
               v19.fields.y,
               v19.fields.z,
               x) >= (float)(x + -0.01f);
LABEL_8:
    sub_CB6D80(this);
  }
  return true;
}

