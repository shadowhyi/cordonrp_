// Function: ProtectedNaturalTarget
// Signature: public int ProtectedNaturalTarget(int tier) { }
// Resolved:  0x010550F8 (via va)
// Source:    RVA 0x10550F8, Offset 0x10510F8, VA 0x10550F8

int32_t Cordon.Domain.GameWorld$$ProtectedNaturalTarget(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  int32_t v6; // w19
  const MethodInfo *v7; // x2
  int32_t v8; // w22
  int32_t v9; // w23
  long double v10; // q0
  int32_t v11; // w0
  const MethodInfo *v12; // x3
  long double v13; // q0
  bool v14; // zf
  int32_t v15; // w21
  int32_t v16; // w0
  const MethodInfo *v17; // x3
  int32_t v18; // w22
  const MethodInfo *v19; // x3
  int32_t v20; // w0
  const MethodInfo *v21; // x3
  int32_t v22; // w20
  long double v23; // q0

  if ( (byte_2077099 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077099 = 1;
  }
  v6 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, tier, false, v3);
  v8 = Cordon.Domain.GameWorld$$MutantLiveCap(this, tier, v7);
  v9 = Cordon.Domain.MutantSpawnRules$$Cap(tier, nullptr);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v11 = System.Math$$Min_27420944(v8, v9, nullptr);
  v14 = tier == 1;
  v15 = v11;
  if ( v14 && this->fields.EnforceNaturalMutantFloor )
  {
    v16 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, 2, false, v12);
    v18 = Cordon.Domain.GameWorld$$NaturalMutantCapacity(this, 2, v16, v17);
    v20 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, 3, false, v19);
    v22 = Cordon.Domain.GameWorld$$NaturalMutantCapacity(this, 3, v20, v21);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v23);
    v15 = System.Math$$Max_27420712(v15, 40 - (v18 + v22), nullptr);
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  return System.Math$$Min_27420944(v6, v15, nullptr);
}

