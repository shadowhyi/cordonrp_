// Function: BarrierLocal
// Signature: private static ShotVector BarrierLocal(BaseFixtureView f, ShotVector v) { }
// Resolved:  0x010C6FC8 (via va)
// Source:    RVA 0x10C6FC8, Offset 0x10C2FC8, VA 0x10C6FC8

// local variable allocation has failed, the output may be wrong!
Cordon_Domain_ShotVector_o Cordon.Domain.GameWorld$$BarrierLocal(
        Cordon_Domain_BaseFixtureView_o *f,
        Cordon_Domain_ShotVector_o v,
        const MethodInfo *method)
{
  float z; // s9
  float y; // s8
  float x; // s10
  Cordon_Domain_BaseFixtureView_o *v6; // x19
  float yaw; // s11
  float v8; // s1
  float v9; // s0
  float v10; // s3
  float v11; // s4
  float v12; // s5
  double cosx; // [xsp+8h] [xbp-58h] BYREF
  __int64 v17; // [xsp+10h] [xbp-50h] BYREF
  float v18; // [xsp+18h] [xbp-48h]
  double v19; // [xsp+48h] [xbp-18h] BYREF
  Cordon_Domain_ShotVector_o this; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o result; // 0:s0.4,4:s1.4,8:s2.4

  z = v.fields.z;
  y = v.fields.y;
  x = v.fields.x;
  v6 = f;
  if ( (byte_2077438 & 1) == 0 )
  {
    f = (Cordon_Domain_BaseFixtureView_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077438 = 1;
  }
  if ( v6 == nullptr )
    sub_CB6D80(f);
  yaw = v6->fields.yaw;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&v.fields.x);
  sincos((float)((float)(yaw * 3.1415927f) / 180.0), &v19, &cosx);
  v18 = 0.0;
  v8 = cosx;
  v9 = v19;
  v17 = 0;
  v10 = z * v9;
  v11 = x * v9;
  this.fields.x = (float)(x * v8) - (float)(z * v9);
  this.fields.z = v11 + (float)(z * v8);
  this.fields.y = y;
  Cordon.Domain.ShotVector$$.ctor(this, v10, v11, v12, (const MethodInfo *)&v17);
  result.fields.y = *((float *)&v17 + 1);
  LODWORD(result.fields.x) = v17;
  result.fields.z = v18;
  return result;
}

