// Function: ScaledMutantHealth
// Signature: private float ScaledMutantHealth(NpcDef d, int severity) { }
// Resolved:  0x01047CA0 (via va)
// Source:    RVA 0x1047CA0, Offset 0x1043CA0, VA 0x1047CA0

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$ScaledMutantHealth(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        int32_t severity,
        const MethodInfo *method)
{
  __int64 v7; // x0
  float v8; // s0
  float v9; // s8
  int32_t v10; // w20
  long double v11; // q0
  int v12; // w8
  int v13; // w19
  float v14; // s1

  if ( (byte_2077041 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8901);
    byte_2077041 = 1;
  }
  v8 = Cordon.Domain.GameWorld$$BaseNpcHealth(this, d, *(const MethodInfo **)&severity);
  if ( d == nullptr )
    sub_CB6D80(v7);
  v9 = v8;
  if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    return v9;
  v10 = Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
  if ( v10 == 2 )
    v12 = 30;
  else
    v12 = 20;
  if ( v10 == 3 )
    v12 = 35;
  v13 = v12 * severity / 20 + 100;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v14 = System.Math$$Min_27420968(5000.0, (float)(v9 * (float)v13) / 100.0, nullptr);
  return System.Math$$Max_27420736(v9, v14, nullptr);
}

