// Function: ValidDecoration
// Signature: private static bool ValidDecoration(FactionBase b, BaseDecorationView site) { }
// Resolved:  0x010C5304 (via va)
// Source:    RVA 0x10C5304, Offset 0x10C1304, VA 0x10C5304

bool Cordon.Domain.GameWorld$$ValidDecoration(
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_BaseDecorationView_o *site,
        const MethodInfo *method)
{
  long double v5; // q0
  float floorHeight; // s8
  float v7; // s8
  float yaw; // s8
  System_Math_c *v9; // x0
  float v10; // s8
  Cordon_Domain_Point_o this; // 0:s0.4,4:s1.4

  if ( (byte_207743F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207743F = 1;
  }
  if ( site == nullptr || !Cordon.Domain.Point$$get_Finite(this, (const MethodInfo *)&site->fields) )
    return false;
  floorHeight = site->fields.floorHeight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
  if ( (unsigned __int8)(LODWORD(floorHeight) >> 23) == 255 )
    return false;
  v7 = site->fields.floorHeight;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
  *(float *)&v5 = fabsf(v7);
  if ( *(float *)&v5 >= 1000.0 )
    return false;
  yaw = site->fields.yaw;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
  if ( (unsigned __int8)(LODWORD(yaw) >> 23) == 255 )
    return false;
  v9 = System.Math_TypeInfo;
  v10 = site->fields.yaw;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  if ( fabsf(v10) > 180.01f )
    return false;
  if ( b == nullptr )
    sub_CB6D80(v9);
  return Cordon.Domain.Point$$Distance(site->fields.position, b->fields.position, nullptr) <= 47.0;
}

