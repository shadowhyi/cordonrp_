// Function: RepriceBuyerBudget
// Signature: private static void RepriceBuyerBudget(int previous, int next, int cycle, ref int cash, ref int overage) { }
// Resolved:  0x01068534 (via va)
// Source:    RVA 0x1068534, Offset 0x1064534, VA 0x1068534

void Cordon.Domain.GameWorld$$RepriceBuyerBudget(
        int32_t previous,
        int32_t next,
        int32_t cycle,
        int32_t *cash,
        int32_t *overage,
        const MethodInfo *method)
{
  long double v6; // q0
  int v12; // w22

  if ( (byte_2077117 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077117 = 1;
  }
  if ( cycle != 0 )
  {
    v12 = *overage + previous - *cash;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    *cash = System.Math$$Max_27420712(0, next - v12, nullptr);
    *overage = System.Math$$Max_27420712(0, v12 - next, nullptr);
  }
  else
  {
    *overage = 0;
    *cash = 0;
  }
}

