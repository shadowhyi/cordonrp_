// Function: b__333_8
// Signature: private bool <CommitAdaptiveSeasonAfterWipe>b__333_8(Container x) { }
// Resolved:  0x010D1E08 (via va)
// Source:    RVA 0x10D1E08, Offset 0x10CDE08, VA 0x10D1E08

bool Cordon.Domain.GameWorld$$<CommitAdaptiveSeasonAfterWipe>b__333_8(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *x,
        const MethodInfo *method)
{
  long double v4; // q0

  if ( (byte_20774C6 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    byte_20774C6 = 1;
  }
  if ( Cordon.Domain.GameWorld$$AdaptiveWorldCache(this, x, method) )
  {
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    return !Cordon.Domain.JunkMarketRules$$UsefulCache(x, nullptr);
  }
  else
  {
    return false;
  }
}

