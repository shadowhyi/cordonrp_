// Function: _1
// Signature: internal static long <SampleResourceDemand>g__Add|975_1(long a, long b) { }
// Resolved:  0x010D3ACC (via va)
// Source:    RVA 0x10D3ACC, Offset 0x10CFACC, VA 0x10D3ACC

int64_t `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Add|975_1`(int64_t a, int64_t b, const MethodInfo *method)
{
  long double v3; // q0
  int64_t v6; // x1

  if ( (byte_20774F0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20774F0 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v6 = System.Math$$Max_27420724(0, b, nullptr) + a;
  return System.Math$$Min_27420956(1000000000000LL, v6, nullptr);
}

