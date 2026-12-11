// Function: _0
// Signature: private bool <NaturalMutantSpawnHidden>g__Visible|510_0(float height, ref GameWorld.<>c__DisplayClass510_0 , ref GameWorld.<>c__DisplayClass510_1 ) { }
// Resolved:  0x0105B60C (via va)
// Source:    RVA 0x105B60C, Offset 0x105760C, VA 0x105B60C

bool `Cordon.Domain.GameWorld$$<NaturalMutantSpawnHidden>g__Visible|510_0`(
        Cordon_Domain_GameWorld_o *this,
        float height,
        Cordon_Domain_GameWorld___c__DisplayClass510_0_o *a3,
        Cordon_Domain_GameWorld___c__DisplayClass510_1_o *a4,
        const MethodInfo *method)
{
  float v5; // s3
  float v6; // s4
  float v7; // s5
  float floor; // s0
  float x; // s8
  bool v14; // w8
  bool result; // w0
  float v18; // s9
  float y; // s10
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x20
  float z; // s11
  __int64 v22; // x0
  long double v23; // q0
  float v24; // s9
  Cordon_Domain_ShotVector_o v25; // [xsp+0h] [xbp-70h] BYREF
  MethodInfo methoda; // [xsp+10h] [xbp-60h] BYREF
  Cordon_Domain_ShotVector_o v27; // 0:kr14_12.12
  Cordon_Domain_ShotVector_o v28; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v29; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v30; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_20774D4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20774D4 = 1;
  }
  floor = a4->fields.floor;
  LODWORD(methoda.virtualMethodPointer) = 0;
  v28.fields.y = floor + height;
  v28.fields.x = a3->fields.at.fields.x;
  v28.fields.z = a3->fields.at.fields.z;
  methoda.methodPointer = nullptr;
  v25.fields.z = 0.0;
  *(_QWORD *)&v25.fields.x = 0;
  Cordon.Domain.ShotVector$$.ctor(v28, v5, v6, v7, &methoda);
  v25 = Cordon.Domain.ShotVector$$op_Subtraction(
          *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer,
          a4->fields.origin,
          nullptr);
  v29.fields.x = Cordon.Domain.ShotVector$$get_Length(v25, (const MethodInfo *)&v25);
  x = v29.fields.x;
  v14 = Cordon.Domain.ShotVector$$get_Finite(v29, &methoda);
  result = true;
  if ( v14 )
  {
    v30.fields.x = 0.01f;
    if ( x >= 0.01f )
    {
      v18 = a4->fields.origin.fields.x;
      y = a4->fields.origin.fields.y;
      PreviewShotDistance = this->fields.PreviewShotDistance;
      z = a4->fields.origin.fields.z;
      v27 = Cordon.Domain.ShotVector$$get_Normalized(v30, (const MethodInfo *)&v25);
      if ( PreviewShotDistance == nullptr )
        sub_CB6D80(v22);
      *(float *)&v23 = ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
                         PreviewShotDistance->fields.method_code,
                         PreviewShotDistance->fields.method,
                         v18,
                         y,
                         z,
                         v27.fields.x,
                         v27.fields.y,
                         v27.fields.z,
                         x);
      v24 = *(float *)&v23;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      return (unsigned __int8)(LODWORD(v24) >> 23) == 255 || v24 >= (float)(x + -0.06f);
    }
  }
  return result;
}

