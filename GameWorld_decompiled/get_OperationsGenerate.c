// Function: get_OperationsGenerate
// Signature: private bool get_OperationsGenerate() { }
// Resolved:  0x010647AC (via va)
// Source:    RVA 0x10647AC, Offset 0x10607AC, VA 0x10647AC

bool Cordon.Domain.GameWorld$$get_OperationsGenerate(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Boolean_array *enabled; // x8

  v3 = Cordon.Domain.GameWorld$$get_OperationsEnabled(this, method);
  if ( v3 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_9;
    if ( State->fields.zoneEventsEnabled )
    {
      adaptive = State->fields.adaptive;
      if ( adaptive == nullptr || (enabled = adaptive->fields.enabled) == nullptr )
LABEL_9:
        sub_CB6D80(v3);
      if ( (enabled->max_length & 0xFFFFFFF8) == 0 )
        sub_CB6D88(v3);
      return enabled->m_Items[7];
    }
  }
  return false;
}

