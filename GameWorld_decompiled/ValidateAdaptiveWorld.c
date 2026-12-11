// Function: ValidateAdaptiveWorld
// Signature: private void ValidateAdaptiveWorld() { }
// Resolved:  0x0100A4F0 (via va)
// Source:    RVA 0x100A4F0, Offset 0x10064F0, VA 0x100A4F0

void Cordon.Domain.GameWorld$$ValidateAdaptiveWorld(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x20
  System_Action_o *v5; // x21
  System_Action_o *v6; // x22

  v2 = this;
  if ( (byte_2077059 & 1) == 0 )
  {
    sub_CB6B1C(&System.Action_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidateFarmPolicy());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidateHuntSectors());
    byte_2077059 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  adaptive = State->fields.adaptive;
  v5 = (System_Action_o *)sub_CB6D70(System.Action_TypeInfo);
  System.Action$$.ctor(v5, v2, Method$Cordon.Domain.GameWorld.ValidateFarmPolicy(), 0);
  v6 = (System_Action_o *)sub_CB6D70(System.Action_TypeInfo);
  System.Action$$.ctor(v6, v2, Method$Cordon.Domain.GameWorld.ValidateHuntSectors(), 0);
  Cordon.Domain.Ecology.AdaptiveStateValidation$$Validate(adaptive, 512, v5, v6, nullptr);
}

