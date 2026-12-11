// Function: ValidateAdaptiveSeason
// Signature: private void ValidateAdaptiveSeason() { }
// Resolved:  0x0100A5BC (via va)
// Source:    RVA 0x100A5BC, Offset 0x10065BC, VA 0x100A5BC

void Cordon.Domain.GameWorld$$ValidateAdaptiveSeason(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x8
  int64_t appliedGeneration; // x9
  int64_t startedUtc; // x8
  __int64 v6; // x0
  System_InvalidOperationException_o *v7; // x19
  System_String_o *v8; // x0
  __int64 v9; // x0

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  adaptiveSeason = State->fields.adaptiveSeason;
  if ( adaptiveSeason == nullptr
    || (appliedGeneration = adaptiveSeason->fields.appliedGeneration) < 0
    || adaptiveSeason->fields.committedGeneration != appliedGeneration
    || (startedUtc = adaptiveSeason->fields.startedUtc) < 0
    || (appliedGeneration == 0) != (startedUtc == 0) )
  {
    v6 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v7 = (System_InvalidOperationException_o *)sub_CB6D70(v6);
    v8 = (System_String_o *)sub_CB6B30(&StringLiteral_3358);
    System.InvalidOperationException$$.ctor_27416484(v7, v8, nullptr);
    v9 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateAdaptiveSeason());
    sub_CB6C44(v7, v9);
  }
}

