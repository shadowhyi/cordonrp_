// Function: InitializeAdaptiveSeason
// Signature: private void InitializeAdaptiveSeason() { }
// Resolved:  0x00FC567C (via va)
// Source:    RVA 0xFC567C, Offset 0xFC167C, VA 0xFC567C

void Cordon.Domain.GameWorld$$InitializeAdaptiveSeason(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveSeasonState_o **p_adaptiveSeason; // x20
  Cordon_Domain_AdaptiveSeasonState_o *v6; // x21
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x8
  int64_t committedGeneration; // x1
  Cordon_Domain_GameWorld_o *v9; // x19
  System_String_o *combatRecordedTick; // x19
  System_String_o *v11; // x0
  System_String_o *v12; // x19
  __int64 v13; // x0
  System_InvalidOperationException_o *v14; // x20
  __int64 v15; // x0

  v3 = this;
  if ( (byte_2077046 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.AdaptiveSeasonState_TypeInfo);
    byte_2077046 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_11;
  p_adaptiveSeason = &State->fields.adaptiveSeason;
  if ( State->fields.adaptiveSeason == nullptr )
  {
    v6 = (Cordon_Domain_AdaptiveSeasonState_o *)sub_CB6D70(Cordon.Domain.AdaptiveSeasonState_TypeInfo);
    Cordon.Domain.AdaptiveSeasonState$$.ctor(v6, nullptr);
    *p_adaptiveSeason = v6;
    sub_CB6AC8(p_adaptiveSeason, v6);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_11;
  }
  adaptiveSeason = State->fields.adaptiveSeason;
  if ( adaptiveSeason == nullptr )
    goto LABEL_11;
  committedGeneration = adaptiveSeason->fields.committedGeneration;
  if ( committedGeneration == adaptiveSeason->fields.appliedGeneration )
    return;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CommitAdaptiveSeasonAfterWipe(
                                        v3,
                                        committedGeneration,
                                        v2);
  if ( this == nullptr )
LABEL_11:
    sub_CB6D80(this);
  v9 = this;
  if ( LOBYTE(this->fields.flyingBolts) == 0 )
  {
    sub_BC0DA0(this);
    combatRecordedTick = (System_String_o *)v9->fields.combatRecordedTick;
    v11 = (System_String_o *)sub_CB6B30(&StringLiteral_1794);
    v12 = System.String$$Concat(v11, combatRecordedTick, nullptr);
    v13 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v14 = (System_InvalidOperationException_o *)sub_CB6D70(v13);
    System.InvalidOperationException$$.ctor_27416484(v14, v12, nullptr);
    v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeAdaptiveSeason());
    sub_CB6C44(v14, v15);
  }
}

