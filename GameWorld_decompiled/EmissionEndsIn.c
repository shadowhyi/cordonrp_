// Function: EmissionEndsIn
// Signature: private double EmissionEndsIn(WorldEvent e) { }
// Resolved:  0x01039EA8 (via va)
// Source:    RVA 0x1039EA8, Offset 0x1035EA8, VA 0x1039EA8

double Cordon.Domain.GameWorld$$EmissionEndsIn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  double *p_endsAt; // x9
  double *p_time; // x8

  if ( e == nullptr )
    goto LABEL_8;
  State = this->fields.State;
  if ( !e->fields.preciseEmission )
  {
    if ( State != nullptr )
    {
      p_endsAt = &e->fields.endsAt;
      p_time = &State->fields.time;
      return *p_endsAt - *p_time;
    }
LABEL_8:
    sub_CB6D80(this);
  }
  if ( State == nullptr )
    goto LABEL_8;
  p_endsAt = &e->fields.emissionEndClock;
  p_time = &State->fields.preciseClock;
  return *p_endsAt - *p_time;
}

