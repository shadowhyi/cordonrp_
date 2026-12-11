// Function: _0
// Signature: internal static bool <ValidateMilitaryService>g__Site|1353_0(BaseDecorationView x) { }
// Resolved:  0x010A1820 (via va)
// Source:    RVA 0x10A1820, Offset 0x109D820, VA 0x10A1820

bool `Cordon.Domain.GameWorld$$<ValidateMilitaryService>g__Site|1353_0`(
        Cordon_Domain_BaseDecorationView_o *x,
        const MethodInfo *method)
{
  long double v3; // q0
  float floorHeight; // s8
  float v5; // s8
  Cordon_Domain_Point_o this; // 0:s0.4,4:s1.4

  if ( (byte_2077501 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077501 = 1;
  }
  if ( x == nullptr || !Cordon.Domain.Point$$get_Finite(this, (const MethodInfo *)&x->fields) )
    return false;
  floorHeight = x->fields.floorHeight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
  if ( (unsigned __int8)(LODWORD(floorHeight) >> 23) == 255 )
    return false;
  v5 = x->fields.floorHeight;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return fabsf(v5) < 1000.0;
}

