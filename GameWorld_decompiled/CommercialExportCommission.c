// Function: CommercialExportCommission
// Signature: public static int CommercialExportCommission(int gross, long cost) { }
// Resolved:  0x010860E4 (via va)
// Source:    RVA 0x10860E4, Offset 0x10820E4, VA 0x10860E4

int32_t Cordon.Domain.GameWorld$$CommercialExportCommission(int32_t gross, int64_t cost, const MethodInfo *method)
{
  long double v3; // q0

  if ( (byte_20771E9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20771E9 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.GameWorld$$CommercialExportCommissionCents(gross, cost, method) / 100;
}

