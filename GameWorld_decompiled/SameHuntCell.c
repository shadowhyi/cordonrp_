// Function: SameHuntCell
// Signature: private static bool SameHuntCell(Point a, Point b) { }
// Resolved:  0x0104741C (via va)
// Source:    RVA 0x104741C, Offset 0x104341C, VA 0x104741C

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$SameHuntCell(Cordon_Domain_Point_o a, Cordon_Domain_Point_o b, const MethodInfo *method)
{
  float z; // s8
  float x; // s10
  float v5; // s9
  float v6; // s11
  Cordon_Domain_GameWorld_c *v7; // x0
  const MethodInfo *v8; // x0
  long double v9; // q0
  Cordon_Domain_GameWorld_c *v10; // x0
  const MethodInfo *v11; // x0

  z = b.fields.z;
  x = b.fields.x;
  v5 = a.fields.z;
  v6 = a.fields.x;
  if ( (byte_20770B4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20770B4 = 1;
  }
  v7 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&a.fields.x);
  v8 = (const MethodInfo *)Cordon.Domain.GameWorld$$HuntCell(v6, (const MethodInfo *)v7);
  if ( (_DWORD)v8 != Cordon.Domain.GameWorld$$HuntCell(x, v8) )
    return false;
  v10 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v11 = (const MethodInfo *)Cordon.Domain.GameWorld$$HuntCell(v5, (const MethodInfo *)v10);
  return (_DWORD)v11 == Cordon.Domain.GameWorld$$HuntCell(z, v11);
}

