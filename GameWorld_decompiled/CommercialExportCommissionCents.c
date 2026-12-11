// Function: CommercialExportCommissionCents
// Signature: public static long CommercialExportCommissionCents(int gross, long cost) { }
// Resolved:  0x0106BE64 (via va)
// Source:    RVA 0x106BE64, Offset 0x1067E64, VA 0x106BE64

int64_t Cordon.Domain.GameWorld$$CommercialExportCommissionCents(int32_t gross, int64_t cost, const MethodInfo *method)
{
  long double v3; // q0
  int64_t result; // x0
  bool v7; // cf
  int64_t v8; // x19
  int v9; // w8

  if ( (byte_20771E8 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771E8 = 1;
  }
  result = 0;
  if ( gross >= 1 && (cost & 0x8000000000000000LL) == 0 )
  {
    v7 = (unsigned int)gross >= (unsigned __int64)cost;
    v8 = (unsigned int)gross - cost;
    if ( v8 != 0 && v7 )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v3);
      v9 = System.Math$$Min_27420956(5, 100 * v8 / (unsigned int)gross, nullptr);
      result = 0;
      if ( v9 >= 2 )
        return v9 * (unsigned __int64)(unsigned int)gross;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

