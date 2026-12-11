// Function: get_Army
// Signature: private MilitaryServiceState get_Army() { }
// Resolved:  0x010A0AAC (via va)
// Source:    RVA 0x10A0AAC, Offset 0x109CAAC, VA 0x10A0AAC

Cordon_Domain_MilitaryServiceState_o *Cordon.Domain.GameWorld$$get_Army(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return State->fields.militaryService;
}

