// Function: ScienceBudget
// Signature: private int ScienceBudget(long now) { }
// Resolved:  0x010A8148 (via va)
// Source:    RVA 0x10A8148, Offset 0x10A4148, VA 0x10A8148

int32_t Cordon.Domain.GameWorld$$ScienceBudget(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_WorldState_o *State; // x8
  int32_t sciencePaid; // w20
  int32_t v8; // w20
  const MethodInfo *v9; // x2
  int32_t v10; // w19
  long double v11; // q0

  v5 = this;
  if ( (byte_2077366 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_2077366 = 1;
  }
  State = v5->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.scienceDay == now / 86400 )
  {
    sciencePaid = State->fields.sciencePaid;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    v8 = System.Math$$Max_27420712(0, 3000 - sciencePaid, nullptr);
  }
  else
  {
    v8 = 3000;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(v5, (const MethodInfo *)now) )
    return v8;
  v10 = Cordon.Domain.GameWorld$$TradeBalance(v5, (System_String_o *)StringLiteral_9566, v9);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  return System.Math$$Min_27420944(v8, v10, nullptr);
}

