// Function: ArtifactHarvestRecoveryDelay
// Signature: private float ArtifactHarvestRecoveryDelay(Player p, float original) { }
// Resolved:  0x010388A8 (via va)
// Source:    RVA 0x10388A8, Offset 0x10348A8, VA 0x10388A8

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$ArtifactHarvestRecoveryDelay(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float original,
        const MethodInfo *method)
{
  __int64 v7; // x0
  float v8; // s0
  System_Func_long__o *merchantClock; // x8
  float v10; // s8
  int64_t v11; // x0
  const MethodInfo *v12; // x3

  if ( (byte_207709F & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709F = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&original);
  v8 = System.Math$$Max_27420736(0.0, original, nullptr);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(v7);
  v10 = v8;
  v11 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  return (float)(v10 * (float)Cordon.Domain.GameWorld$$ArtifactRecoveryPercent(this, p, v11, v12)) / 100.0;
}

