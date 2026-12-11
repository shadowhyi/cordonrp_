// Function: NaturalMutantCapacity
// Signature: private int NaturalMutantCapacity(int tier, int roster) { }
// Resolved:  0x010474D8 (via va)
// Source:    RVA 0x10474D8, Offset 0x10434D8, VA 0x10474D8

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$NaturalMutantCapacity(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        int32_t roster,
        const MethodInfo *method)
{
  int32_t v7; // w21
  int32_t v8; // w20
  long double v9; // q0
  int32_t v10; // w1

  if ( (byte_207703D & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207703D = 1;
  }
  v7 = Cordon.Domain.GameWorld$$MutantLiveCap(this, tier, *(const MethodInfo **)&roster);
  v8 = Cordon.Domain.MutantSpawnRules$$Cap(tier, nullptr);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = System.Math$$Min_27420944(v7, v8, nullptr);
  return System.Math$$Min_27420944(roster, v10, nullptr);
}

