// Function: BarrierContains
// Signature: public static bool BarrierContains(BaseFixtureView f, Point p, float feet, float radius) { }
// Resolved:  0x010C70B8 (via va)
// Source:    RVA 0x10C70B8, Offset 0x10C30B8, VA 0x10C70B8

bool Cordon.Domain.GameWorld$$BarrierContains(
        Cordon_Domain_BaseFixtureView_o *f,
        Cordon_Domain_Point_o p,
        float feet,
        float radius,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  Cordon_Domain_BaseFixtureView_o *v9; // x19
  float v10; // s3
  float v11; // s4
  float v12; // s5
  bool result; // w0
  float floorHeight; // s0
  float v15; // s0
  float v16; // s1
  const MethodInfo *v17; // x1
  long double v18; // q0
  long double v19; // q0
  Cordon_Domain_ShotVector_o v20; // [xsp+0h] [xbp-50h] BYREF
  Cordon_Domain_ShotVector_o v21; // 0:kr00_12.12
  Cordon_Domain_ShotVector_o this; // 0:s0.4,4:s1.4,8:s2.4

  z = p.fields.z;
  x = p.fields.x;
  v9 = f;
  if ( (byte_2077439 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    f = (Cordon_Domain_BaseFixtureView_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077439 = 1;
  }
  if ( v9 == nullptr )
    sub_CB6D80(f);
  if ( Cordon.Domain.BaseFurnitureRules$$Sandbag(v9->fields.kind, nullptr) )
  {
    result = false;
    floorHeight = v9->fields.floorHeight;
    if ( (float)(feet + 1.7f) <= floorHeight || (float)((float)(floorHeight + 1.445f) + -0.001f) <= feet )
      return result;
    v15 = v9->fields.position.fields.x;
    v16 = v9->fields.position.fields.z;
    v20.fields.z = 0.0;
    *(_QWORD *)&v20.fields.x = 0;
    this.fields.x = x - v15;
    this.fields.z = z - v16;
    this.fields.y = 0.0;
    Cordon.Domain.ShotVector$$.ctor(this, v10, v11, v12, (const MethodInfo *)&v20);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v18);
    v21 = Cordon.Domain.GameWorld$$BarrierLocal(v9, v20, v17);
    *(float *)&v19 = v21.fields.x;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v19 = j_il2cpp_runtime_class_init(v19);
    if ( fabsf(v21.fields.x) < (float)(radius + 1.67f) )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        *(float *)&v19 = radius + 1.67f;
        j_il2cpp_runtime_class_init(v19);
      }
      return fabsf(v21.fields.z) < (float)(radius + 0.703f);
    }
  }
  return false;
}

