// Function: EvaluateAdaptiveEcology
// Signature: private void EvaluateAdaptiveEcology(long now) { }
// Resolved:  0x0104ECC4 (via va)
// Source:    RVA 0x104ECC4, Offset 0x104ACC4, VA 0x104ECC4

void Cordon.Domain.GameWorld$$EvaluateAdaptiveEcology(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  System_Func_long__AdaptiveChannel__bool__bool__int__o *v7; // x22
  System_Action_long__AdaptiveChannel__int__int__string__o *v8; // x23

  v4 = this;
  if ( (byte_2077054 & 1) == 0 )
  {
    sub_CB6B1C(&System.Action<long, AdaptiveChannel, int, int, string>_TypeInfo);
    sub_CB6B1C(&System.Func<long, AdaptiveChannel, bool, bool, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.FarmGoal());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$Cordon.Domain.GameWorld.RecommendAdaptive());
    byte_2077054 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  adaptive = State->fields.adaptive;
  v7 = (System_Func_long__AdaptiveChannel__bool__bool__int__o *)sub_CB6D70(System.Func<long, AdaptiveChannel, bool, bool, int>_TypeInfo);
  System.Func<long, Int32Enum, bool, bool, int>$$.ctor(v7, v4, Method$Cordon.Domain.GameWorld.FarmGoal(), 0);
  v8 = (System_Action_long__AdaptiveChannel__int__int__string__o *)sub_CB6D70(System.Action<long, AdaptiveChannel, int, int, string>_TypeInfo);
  System.Action<long, Int32Enum, int, int, object>$$.ctor(v8, v4, Method$Cordon.Domain.GameWorld.RecommendAdaptive(), 0);
  Cordon.Domain.Ecology.AdaptiveDecisionPolicy$$EvaluateEcology(adaptive, now, v7, v8, nullptr);
}

