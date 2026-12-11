// Function: ValidateMutantTuning
// Signature: private void ValidateMutantTuning() { }
// Resolved:  0x0100AD34 (via va)
// Source:    RVA 0x100AD34, Offset 0x1006D34, VA 0x100AD34

void Cordon.Domain.GameWorld$$ValidateMutantTuning(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MutantTuningState_o *mutantTuning; // x8
  Cordon_Domain_MutantGlobalTuning_o *global; // x20
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_MutantTuningState_o *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *profiles; // x20
  System_Func_TSource__bool__o *v10; // x21
  __int64 v11; // x0
  System_InvalidOperationException_o *v12; // x19
  System_String_o *v13; // x0
  __int64 v14; // x0

  v3 = this;
  if ( (byte_2077401 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, MutantProfileTuning>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, MutantProfileTuning>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateMutantTuning>b__1689_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077401 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_13;
  mutantTuning = State->fields.mutantTuning;
  if ( mutantTuning == nullptr )
    goto LABEL_12;
  global = mutantTuning->fields.global;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$GlobalTuningValid(global, method);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
LABEL_12:
    v11 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v12 = (System_InvalidOperationException_o *)sub_CB6D70(v11);
    v13 = (System_String_o *)sub_CB6B30(&StringLiteral_3516);
    System.InvalidOperationException$$.ctor_27416484(v12, v13, nullptr);
    v14 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateMutantTuning());
    sub_CB6C44(v12, v14);
  }
  v7 = v3->fields.State;
  if ( v7 == nullptr || (v8 = v7->fields.mutantTuning) == nullptr )
LABEL_13:
    sub_CB6D80(this);
  profiles = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.profiles;
  if ( profiles == nullptr )
    goto LABEL_12;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, MutantProfileTuning>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, object>, bool>$$.ctor(
    v10,
    v3,
    `Method$Cordon.Domain.GameWorld.<ValidateMutantTuning>b__1689_0()`,
    0);
  if ( System.Linq.Enumerable$$Any<KeyValuePair<object, object>>(
         profiles,
         v10,
         (const MethodInfo_13007B4 *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, MutantProfileTuning>>()) )
  {
    goto LABEL_12;
  }
}

