// Function: b__594_1
// Signature: private bool <TickResourceRecovery>b__594_1(Container c) { }
// Resolved:  0x010D2DB8 (via va)
// Source:    RVA 0x10D2DB8, Offset 0x10CEDB8, VA 0x10D2DB8

bool Cordon.Domain.GameWorld$$<TickResourceRecovery>b__594_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  long double v3; // q0
  _BOOL8 v6; // x0
  double refillAt; // d0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20774D9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    byte_20774D9 = 1;
  }
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v6 = Cordon.Domain.JunkMarketRules$$UsefulCache(c, nullptr);
  if ( !v6 )
  {
    if ( c == nullptr )
      goto LABEL_11;
    refillAt = c->fields.refillAt;
    if ( refillAt > 0.0 )
    {
      State = this->fields.State;
      if ( State != nullptr )
        return refillAt <= State->fields.time;
LABEL_11:
      sub_CB6D80(v6);
    }
  }
  return false;
}

