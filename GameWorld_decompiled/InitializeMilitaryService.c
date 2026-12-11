// Function: InitializeMilitaryService
// Signature: private void InitializeMilitaryService() { }
// Resolved:  0x00FC43EC (via va)
// Source:    RVA 0xFC43EC, Offset 0xFC03EC, VA 0xFC43EC

void Cordon.Domain.GameWorld$$InitializeMilitaryService(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o **p_militaryService; // x19
  Cordon_Domain_MilitaryServiceState_o *v5; // x20

  v2 = this;
  if ( (byte_20772EB & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.MilitaryServiceState_TypeInfo);
    byte_20772EB = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.militaryService == nullptr )
  {
    p_militaryService = &State->fields.militaryService;
    v5 = (Cordon_Domain_MilitaryServiceState_o *)sub_CB6D70(Cordon.Domain.MilitaryServiceState_TypeInfo);
    Cordon.Domain.MilitaryServiceState$$.ctor(v5, nullptr);
    *p_militaryService = v5;
    sub_CB6AC8(p_militaryService, v5);
  }
}

