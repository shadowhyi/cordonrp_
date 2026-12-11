// Function: EvaluateAdaptiveEconomy
// Signature: private void EvaluateAdaptiveEconomy(long now) { }
// Resolved:  0x0104EE9C (via va)
// Source:    RVA 0x104EE9C, Offset 0x104AE9C, VA 0x104EE9C

void Cordon.Domain.GameWorld$$EvaluateAdaptiveEconomy(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  int64_t startedUtc; // x22
  System_Action_long__AdaptiveChannel__int__int__string__o *v9; // x23

  v4 = this;
  if ( (byte_2077056 & 1) == 0 )
  {
    sub_CB6B1C(&System.Action<long, AdaptiveChannel, int, int, string>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$Cordon.Domain.GameWorld.RecommendAdaptive());
    byte_2077056 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr || (adaptiveSeason = State->fields.adaptiveSeason) == nullptr )
    sub_CB6D80(this);
  adaptive = State->fields.adaptive;
  startedUtc = adaptiveSeason->fields.startedUtc;
  v9 = (System_Action_long__AdaptiveChannel__int__int__string__o *)sub_CB6D70(System.Action<long, AdaptiveChannel, int, int, string>_TypeInfo);
  System.Action<long, Int32Enum, int, int, object>$$.ctor(v9, v4, Method$Cordon.Domain.GameWorld.RecommendAdaptive(), 0);
  Cordon.Domain.Ecology.AdaptiveDecisionPolicy$$EvaluateEconomy(
    adaptive,
    now,
    startedUtc,
    v9,
    v4->fields.CirculationEconomyEnabled,
    nullptr);
}

