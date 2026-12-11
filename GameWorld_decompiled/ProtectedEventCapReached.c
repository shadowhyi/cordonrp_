// Function: ProtectedEventCapReached
// Signature: private bool ProtectedEventCapReached(int tier) { }
// Resolved:  0x01041A74 (via va)
// Source:    RVA 0x1041A74, Offset 0x103DA74, VA 0x1041A74

bool Cordon.Domain.GameWorld$$ProtectedEventCapReached(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  bool v6; // w23
  int32_t v7; // w19
  const MethodInfo *v8; // x3
  int32_t v9; // w22
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  int32_t v12; // w23
  const MethodInfo *v13; // x2
  int32_t v14; // w20
  long double v15; // q0

  if ( (byte_207709B & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709B = 1;
  }
  v6 = true;
  v7 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, tier, true, v3);
  v9 = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, tier, false, v8);
  if ( v9 < Cordon.Domain.GameWorld$$ProtectedTierCap(this, tier, v10) )
  {
    v12 = Cordon.Domain.GameWorld$$ProtectedTierCap(this, tier, v11);
    v14 = Cordon.Domain.GameWorld$$ProtectedNaturalTarget(this, tier, v13);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    return v9 - v7 >= System.Math$$Max_27420712(0, v12 - v14, nullptr);
  }
  return v6;
}

