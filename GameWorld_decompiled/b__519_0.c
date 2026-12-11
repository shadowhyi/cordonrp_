// Function: b__519_0
// Signature: private int <get_NaturalMutantTargetTotal>b__519_0(int t) { }
// Resolved:  0x010D2B0C (via va)
// Source:    RVA 0x10D2B0C, Offset 0x10CEB0C, VA 0x10D2B0C

int32_t Cordon.Domain.GameWorld$$<get_NaturalMutantTargetTotal>b__519_0(
        Cordon_Domain_GameWorld_o *this,
        int32_t t,
        const MethodInfo *method)
{
  int32_t v5; // w19
  long double v6; // q0

  if ( (byte_20774D5 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20774D5 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$NaturalMutantTarget(this, t, method);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  return System.Math$$Max_27420712(0, v5, nullptr);
}

