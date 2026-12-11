// Function: RecommendAdaptive
// Signature: private void RecommendAdaptive(long now, AdaptiveChannel channel, int goal, int step, string reason) { }
// Resolved:  0x0104EBFC (via va)
// Source:    RVA 0x104EBFC, Offset 0x104ABFC, VA 0x104EBFC

void Cordon.Domain.GameWorld$$RecommendAdaptive(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        int32_t channel,
        int32_t goal,
        int32_t step,
        System_String_o *reason,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v12; // x24
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL4 CirculationEconomyEnabled; // w27
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x25
  __int64 v16; // x26
  bool v17; // w1
  int32_t v18; // w4
  System_String_o *v19; // x6

  v12 = this;
  if ( (byte_2077053 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13305);
    byte_2077053 = 1;
  }
  State = v12->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  CirculationEconomyEnabled = v12->fields.CirculationEconomyEnabled;
  adaptive = State->fields.adaptive;
  v16 = StringLiteral_13305;
  v17 = Cordon.Domain.GameWorld$$get_TieredEcology(v12, (const MethodInfo *)now)
     && !v12->fields._TesterMode_k__BackingField;
  if ( CirculationEconomyEnabled )
    v18 = 100;
  else
    v18 = goal;
  if ( CirculationEconomyEnabled )
    v19 = (System_String_o *)v16;
  else
    v19 = reason;
  Cordon.Domain.Ecology.AdaptiveFactorPolicy$$Recommend(adaptive, v17, now, channel, v18, step, v19, nullptr);
}

