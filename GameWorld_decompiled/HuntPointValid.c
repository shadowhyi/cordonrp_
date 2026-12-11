// Function: HuntPointValid
// Signature: private static bool HuntPointValid(Point p) { }
// Resolved:  0x0105C084 (via va)
// Source:    RVA 0x105C084, Offset 0x1058084, VA 0x105C084

bool Cordon.Domain.GameWorld$$HuntPointValid(Cordon_Domain_Point_o p, const MethodInfo *method)
{
  long double v2; // q0
  float x; // s8
  float z; // s9
  Cordon_Domain_Point_o v6; // [xsp+8h] [xbp-28h] BYREF

  v6 = p;
  if ( (byte_20770B3 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770B3 = 1;
  }
  if ( !Cordon.Domain.Point$$get_Finite(p, (const MethodInfo *)&v6) )
    return false;
  x = v6.fields.x;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
  *(float *)&v2 = fabsf(x);
  if ( *(float *)&v2 > 10000.0 )
    return false;
  z = v6.fields.z;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  return fabsf(z) <= 10000.0;
}

