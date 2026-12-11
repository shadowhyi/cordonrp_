// Function: CertifiedExportBonus
// Signature: private int CertifiedExportBonus(int quote) { }
// Resolved:  0x0106AC08 (via va)
// Source:    RVA 0x106AC08, Offset 0x1066C08, VA 0x106AC08

int32_t Cordon.Domain.GameWorld$$CertifiedExportBonus(
        Cordon_Domain_GameWorld_o *this,
        int32_t quote,
        const MethodInfo *method)
{
  long double v3; // q0
  int32_t v5; // w0

  if ( (byte_2077213 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077213 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v5 = System.Math$$Max_27420712(0, 12 * quote / 100, nullptr);
  return System.Math$$Min_27420944(800, v5, nullptr);
}

