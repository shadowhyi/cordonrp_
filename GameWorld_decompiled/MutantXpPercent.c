// Function: MutantXpPercent
// Signature: public int MutantXpPercent(int severity) { }
// Resolved:  0x0105B9BC (via va)
// Source:    RVA 0x105B9BC, Offset 0x10579BC, VA 0x105B9BC

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$MutantXpPercent(
        Cordon_Domain_GameWorld_o *this,
        int32_t severity,
        const MethodInfo *method)
{
  long double v5; // q0
  int32_t v7; // w0

  if ( (byte_207709C & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709C = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, *(const MethodInfo **)&severity) )
    return 100;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v7 = System.Math$$Min_27420944(20, severity, nullptr);
  return 100 - 5 * System.Math$$Max_27420712(0, v7, nullptr) / 2;
}

