// Function: get_MutantThreatSeverity
// Signature: public int get_MutantThreatSeverity() { }
// Resolved:  0x01046EE4 (via va)
// Source:    RVA 0x1046EE4, Offset 0x1042EE4, VA 0x1046EE4

int32_t Cordon.Domain.GameWorld$$get_MutantThreatSeverity(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  int32_t v4; // w19
  long double v5; // q0
  int32_t v6; // w0

  if ( (byte_207703B & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207703B = 1;
  }
  v4 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 4, v2);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v6 = System.Math$$Min_27420944(20, 100 - v4, nullptr);
  return System.Math$$Max_27420712(0, v6, nullptr);
}

