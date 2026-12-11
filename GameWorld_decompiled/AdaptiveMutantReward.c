// Function: AdaptiveMutantReward
// Signature: private int AdaptiveMutantReward(Npc n, int amount, int severity) { }
// Resolved:  0x01032A6C (via va)
// Source:    RVA 0x1032A6C, Offset 0x102EA6C, VA 0x1032A6C

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$AdaptiveMutantReward(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        int32_t amount,
        int32_t severity,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  const MethodInfo *v9; // x2
  int32_t v10; // w20
  long double v11; // q0

  v8 = this;
  if ( (byte_207709D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709D = 1;
  }
  if ( amount < 1 )
    return amount;
  if ( n == nullptr )
    sub_CB6D80(this);
  if ( n->fields.eventNpc || !Cordon.Domain.GameWorld$$AdaptiveOn(v8, 4, *(const MethodInfo **)&amount) )
    return amount;
  v10 = Cordon.Domain.GameWorld$$MutantXpPercent(v8, severity, v9);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  return System.Math$$Max_27420712(1, v10 * amount / 100, nullptr);
}

