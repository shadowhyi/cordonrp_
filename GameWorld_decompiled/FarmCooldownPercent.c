// Function: FarmCooldownPercent
// Signature: public int FarmCooldownPercent(AdaptiveChannel c) { }
// Resolved:  0x010406A4 (via va)
// Source:    RVA 0x10406A4, Offset 0x103C6A4, VA 0x10406A4

int32_t Cordon.Domain.GameWorld$$FarmCooldownPercent(
        Cordon_Domain_GameWorld_o *this,
        int32_t c,
        const MethodInfo *method)
{
  long double v3; // q0
  unsigned int v6; // w21
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Int32_array *cooldownMin; // x8

  if ( (byte_2077028 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077028 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  if ( c == 5 )
  {
    v6 = 0;
  }
  else
  {
    if ( c != 6 )
      return 100;
    v6 = 2;
  }
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, c, method);
  if ( !v7 )
    return 100;
  State = this->fields.State;
  if ( State == nullptr
    || (adaptive = State->fields.adaptive) == nullptr
    || (cooldownMin = adaptive->fields.cooldownMin) == nullptr )
  {
    sub_CB6D80(v7);
  }
  if ( v6 >= LODWORD(cooldownMin->max_length) )
    sub_CB6D88(v7);
  return cooldownMin->m_Items[v6];
}

