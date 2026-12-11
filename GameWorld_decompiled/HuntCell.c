// Function: HuntCell
// Signature: private static int HuntCell(float v) { }
// Resolved:  0x0105C004 (via va)
// Source:    RVA 0x105C004, Offset 0x1058004, VA 0x105C004

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$HuntCell(float v, const MethodInfo *method)
{
  int32_t v3; // w9

  if ( (byte_20770B2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770B2 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&v);
  v3 = vcvtms_s32_f32(v / 200.0);
  if ( floorf(v / 200.0) == INFINITY )
    return 0x80000000;
  else
    return v3;
}

