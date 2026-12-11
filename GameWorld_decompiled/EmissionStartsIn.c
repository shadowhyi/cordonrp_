// Function: EmissionStartsIn
// Signature: private double EmissionStartsIn(WorldEvent e) { }
// Resolved:  0x01035E34 (via va)
// Source:    RVA 0x1035E34, Offset 0x1031E34, VA 0x1035E34

double Cordon.Domain.GameWorld$$EmissionStartsIn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  double *p_startsAt; // x9
  double *p_time; // x8

  if ( e == nullptr )
    goto LABEL_8;
  State = this->fields.State;
  if ( !e->fields.preciseEmission )
  {
    if ( State != nullptr )
    {
      p_startsAt = &e->fields.startsAt;
      p_time = &State->fields.time;
      return *p_startsAt - *p_time;
    }
LABEL_8:
    sub_CB6D80(this);
  }
  if ( State == nullptr )
    goto LABEL_8;
  p_startsAt = &e->fields.emissionStartClock;
  p_time = &State->fields.preciseClock;
  return *p_startsAt - *p_time;
}

