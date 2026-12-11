// Function: BalancedTier
// Signature: private int BalancedTier(int tier, bool legendaryAllowed) { }
// Resolved:  0x01055E90 (via va)
// Source:    RVA 0x1055E90, Offset 0x1051E90, VA 0x1055E90

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$BalancedTier(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        bool legendaryAllowed,
        const MethodInfo *method)
{
  int32_t v7; // w0
  const MethodInfo *v8; // x1
  int32_t v9; // w21
  long double v10; // q0
  const MethodInfo *v11; // x2
  int32_t v12; // w21
  int32_t v13; // w20
  long double v14; // q0
  int32_t v15; // w19
  long double v16; // q0

  if ( (byte_2077078 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077078 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$FarmLootPercent(this, 5, (const MethodInfo *)legendaryAllowed);
  if ( tier >= 2 && v7 <= 99 && (float)(Cordon.Domain.GameWorld$$Random(this, v8) * 100.0) >= (float)v7 )
  {
    tier = 1;
  }
  else if ( tier == 4 )
  {
    if ( legendaryAllowed && !Cordon.Domain.GameWorld$$HasWorldLegendary(this, v8) )
      tier = 4;
    else
      tier = 3;
  }
  v9 = Cordon.Domain.GameWorld$$EffectiveArtifactTarget(this, v8);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v12 = System.Math$$Min_27420944(35, v9, nullptr);
  if ( tier != 2 )
  {
    if ( tier != 3 )
      return tier;
    v13 = Cordon.Domain.GameWorld$$WorldArtifactTierCount(this, 3, v11);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    if ( v13 < System.Math$$Max_27420712(1, v12 / 10, nullptr) )
      return 3;
  }
  v15 = Cordon.Domain.GameWorld$$WorldArtifactTierCount(this, 2, v11);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  if ( v15 >= System.Math$$Max_27420712(1, v12 / 4, nullptr) )
    return 1;
  else
    return 2;
}

