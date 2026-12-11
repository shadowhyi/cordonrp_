// Function: _0
// Signature: private float <TickFlyingBolts>g__Contact|4_0(Point center, float radius, ref GameWorld.<>c__DisplayClass4_0 ) { }
// Resolved:  0x00FAA964 (via va)
// Source:    RVA 0xFAA964, Offset 0xFA6964, VA 0xFAA964

// local variable allocation has failed, the output may be wrong!
float `Cordon.Domain.GameWorld$$<TickFlyingBolts>g__Contact|4_0`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o center,
        float radius,
        Cordon_Domain_GameWorld___c__DisplayClass4_0_o *a4,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  float v10; // s12
  float v11; // s13
  float v12; // s14
  float v13; // s15
  long double v14; // q0
  Cordon_Domain_GameWorld_c *v15; // x0
  float v16; // s11
  float v17; // s0
  float v18; // s12
  float v19; // s0
  float y; // s13
  float v21; // s14
  float v22; // s11
  float v23; // s15
  float v24; // s3
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  long double v26; // q0
  float v27; // s2
  float v28; // s3
  float v30; // s2
  float v31; // s3
  const MethodInfo *v32; // x1
  float v34; // s2
  MethodInfo methoda; // [xsp+8h] [xbp-78h] BYREF
  Cordon_Domain_ShotVector_o v36; // 0:kr20_12.12
  Cordon_Domain_Point_o v37; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v38; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v39; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v40; // 0:s2.4,4:s3.4
  Cordon_Domain_ShotVector_o v41; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o a; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o b; // 0:s3.4,4:s4.4,8:s5.4
  Cordon_Domain_ShotVector_o v44; // 0:s3.4,4:s4.4,8:s5.4

  z = center.fields.z;
  x = center.fields.x;
  if ( (byte_20774B1 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20774B1 = 1;
  }
  v10 = a4->fields.from.fields.x;
  v11 = a4->fields.from.fields.z;
  v12 = a4->fields.to.fields.x - v10;
  v13 = a4->fields.to.fields.z - v11;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    center.fields.x = a4->fields.to.fields.x;
    j_il2cpp_runtime_class_init(*(long double *)&center.fields.x);
  }
  *(float *)&v14 = System.Math$$Max_27420736(0.000001f, (float)(v12 * v12) + (float)(v13 * v13), nullptr);
  v15 = Cordon.Domain.GameWorld_TypeInfo;
  v16 = *(float *)&v14;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  v17 = x - v10;
  v18 = 0.0;
  v19 = Cordon.Domain.GameWorld$$Clamp(
          (float)((float)(v17 * v12) + (float)((float)(z - v11) * v13)) / v16,
          0.0,
          1.0,
          (const MethodInfo *)v15);
  y = a4->fields.from.fields.y;
  v21 = a4->fields.from.fields.z;
  v22 = v19;
  v23 = a4->fields.from.fields.x;
  b.fields.y = y;
  b.fields.z = v21;
  b.fields.x = v23;
  a = Cordon.Domain.ShotVector$$op_Subtraction(a4->fields.to, b, nullptr);
  v44 = Cordon.Domain.ShotVector$$op_Multiply(a, v22, nullptr);
  v41.fields.x = v23;
  v41.fields.y = y;
  v41.fields.z = v21;
  v36 = Cordon.Domain.ShotVector$$op_Addition(v41, v44, nullptr);
  v34 = v36.fields.z;
  PreviewGroundHeight = this->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
    v18 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
            PreviewGroundHeight->fields.method_code,
            PreviewGroundHeight->fields.method,
            x,
            z);
  v37.fields.x = v36.fields.x;
  v37.fields.z = v36.fields.z;
  *(_QWORD *)&methoda.slot = 0;
  Cordon.Domain.Point$$.ctor(v37, v34, v24, (const MethodInfo *)&methoda.slot);
  v40.fields.x = x;
  v40.fields.z = z;
  *(float *)&v26 = Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)&methoda.slot, v40, nullptr);
  if ( *(float *)&v26 > radius )
    return INFINITY;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  if ( (unsigned __int8)(LODWORD(v18) >> 23) == 255 )
    return INFINITY;
  if ( v36.fields.y < (float)(v18 + -0.15f) || v36.fields.y > (float)(v18 + 3.0) )
    return INFINITY;
  v38.fields.x = a4->fields.from.fields.x;
  v38.fields.z = a4->fields.from.fields.z;
  *(_QWORD *)&methoda.slot = 0;
  Cordon.Domain.Point$$.ctor(v38, v27, v28, (const MethodInfo *)&methoda.slot);
  v39.fields.x = v36.fields.x;
  v39.fields.z = v36.fields.z;
  methoda.methodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v39, v30, v31, &methoda);
  if ( !Cordon.Domain.GameWorld$$Sight(
          this,
          *(Cordon_Domain_Point_o *)&methoda.slot,
          (Cordon_Domain_Point_o)methoda.methodPointer,
          v32) )
    return INFINITY;
  return v22;
}

