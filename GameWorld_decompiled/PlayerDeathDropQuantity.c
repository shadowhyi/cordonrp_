// Function: PlayerDeathDropQuantity
// Signature: public int PlayerDeathDropQuantity(Stack stack) { }
// Resolved:  0x00FB2870 (via va)
// Source:    RVA 0xFB2870, Offset 0xFAE870, VA 0xFB2870

int32_t Cordon.Domain.GameWorld$$PlayerDeathDropQuantity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *stack,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x1
  long double v7; // q0
  int32_t klass_high; // w8
  int32_t result; // w0
  long double v10; // q0
  int32_t count; // w19
  int32_t v12; // w20
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2076FB3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FB3 = 1;
  }
  value = nullptr;
  if ( stack != nullptr && stack->fields.count >= 1 )
  {
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_21;
    this = (Cordon_Domain_GameWorld_o *)State->fields.deathDropSettings;
    if ( this == nullptr )
      goto LABEL_21;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                          (System_Collections_Generic_Dictionary_object__object__o *)this,
                                          (Il2CppObject *)stack->fields.itemId,
                                          &value,
                                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
    if ( ((unsigned __int8)this & 1) == 0 )
      return stack->fields.count;
    if ( value == nullptr )
LABEL_21:
      sub_CB6D80(this);
    klass_high = HIDWORD(value[1].klass);
    result = stack->fields.count;
    if ( klass_high == 0 || klass_high >= result )
      return result;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CanSplitDeathStack(stack, v6);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( value == nullptr )
        goto LABEL_21;
      count = stack->fields.count;
      v12 = HIDWORD(value[1].klass);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      return System.Math$$Min_27420944(count, v12, nullptr);
    }
  }
  return 0;
}

