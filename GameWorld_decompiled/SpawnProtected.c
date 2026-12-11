// Function: SpawnProtected
// Signature: public bool SpawnProtected(Point at, float margin = 0) { }
// Resolved:  0x01035A3C (via va)
// Source:    RVA 0x1035A3C, Offset 0x1031A3C, VA 0x1035A3C

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$SpawnProtected(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float margin,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  float v8; // s10
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  Cordon_Domain_Point_o v12; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v13; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770CC & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770CC = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&at.fields.x);
  v8 = System.Math$$Max_27420736(0.0, margin, nullptr);
  v12.fields.x = x;
  v12.fields.z = z;
  if ( Cordon.Domain.GameWorld$$FixedSpawnProtected(this, v12, v8, v9) )
    return true;
  v13.fields.x = x;
  v13.fields.z = z;
  return Cordon.Domain.GameWorld$$CampSpawnProtected(this, v13, v8, v10);
}

