// Function: ProtectedTierCap
// Signature: private int ProtectedTierCap(int tier) { }
// Resolved:  0x0105524C (via va)
// Source:    RVA 0x105524C, Offset 0x105124C, VA 0x105524C

int32_t Cordon.Domain.GameWorld$$ProtectedTierCap(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  int32_t v5; // w21
  int32_t v6; // w22
  long double v7; // q0
  int32_t v8; // w21
  const MethodInfo *v9; // x2
  int32_t v10; // w1

  if ( (byte_207709A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709A = 1;
  }
  v5 = Cordon.Domain.GameWorld$$MutantLiveCap(this, tier, method);
  v6 = Cordon.Domain.MutantSpawnRules$$Cap(tier, nullptr);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v8 = System.Math$$Min_27420944(v5, v6, nullptr);
  v10 = Cordon.Domain.GameWorld$$ProtectedNaturalTarget(this, tier, v9);
  return System.Math$$Max_27420712(v8, v10, nullptr);
}

