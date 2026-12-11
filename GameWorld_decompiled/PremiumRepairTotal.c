// Function: PremiumRepairTotal
// Signature: public static int PremiumRepairTotal(long regular) { }
// Resolved:  0x010AD950 (via va)
// Source:    RVA 0x10AD950, Offset 0x10A9950, VA 0x10AD950

int32_t Cordon.Domain.GameWorld$$PremiumRepairTotal(int64_t regular, const MethodInfo *method)
{
  long double v2; // q0
  int64_t v4; // x0

  if ( (byte_20773BC & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20773BC = 1;
  }
  if ( (unsigned __int64)(regular - 1) >= 0x989680 )
    return 0;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  v4 = System.Math$$Max_27420724(250, (unsigned __int64)(regular + 3) >> 2, nullptr);
  if ( v4 + regular >= 10000001 )
    return 0;
  else
    return v4 + regular;
}

