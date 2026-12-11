// Function: ResourceCacheTarget
// Signature: public static int ResourceCacheTarget(int total, int percent) { }
// Resolved:  0x01055364 (via va)
// Source:    RVA 0x1055364, Offset 0x1051364, VA 0x1055364

int32_t Cordon.Domain.GameWorld$$ResourceCacheTarget(int32_t total, int32_t percent, const MethodInfo *method)
{
  long double v3; // q0

  if ( (byte_20770C3 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770C3 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return (System.Math$$Max_27420712(0, total, nullptr) * (__int64)percent + 99) / 100;
}

