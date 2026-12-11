// Function: Clamp
// Signature: private static float Clamp(float value, float min, float max) { }
// Resolved:  0x01025488 (via va)
// Source:    RVA 0x1025488, Offset 0x1021488, VA 0x1025488

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$Clamp(float value, float min, float max, const MethodInfo *method)
{
  float v7; // s1

  if ( (byte_2076FF2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FF2 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&value);
  v7 = System.Math$$Min_27420968(max, value, nullptr);
  return System.Math$$Max_27420736(min, v7, nullptr);
}

