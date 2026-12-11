// Function: AdaptiveSpawnPaused
// Signature: public bool AdaptiveSpawnPaused(AdaptiveChannel c) { }
// Resolved:  0x01020210 (via va)
// Source:    RVA 0x1020210, Offset 0x101C210, VA 0x1020210

bool Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  _BOOL8 v4; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8

  v4 = Cordon.Domain.GameWorld$$AdaptiveOn(this, c, method);
  if ( !v4 )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v4);
  return adaptive->fields.loadMeasured && adaptive->fields.loadPercent < 81;
}

