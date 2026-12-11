// Function: ValidateWanted
// Signature: private void ValidateWanted(Player p) { }
// Resolved:  0x0100E4A0 (via va)
// Source:    RVA 0x100E4A0, Offset 0x100A4A0, VA 0x100E4A0

void Cordon.Domain.GameWorld$$ValidateWanted(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  unsigned int wantedLevel; // w8
  int64_t wantedUntilUtc; // x9
  __int64 v5; // x0
  System_InvalidOperationException_o *v6; // x19
  void *v7; // x0
  __int64 v8; // x0
  System_String_o *v9; // x0
  __int64 v10; // x0

  if ( p == nullptr )
    sub_CB6D80(this);
  if ( p->fields.wantedNextRewardUtc < 0
    || p->fields.wantedRewardDay < 0
    || p->fields.wantedRewardsToday > 3u
    || p->fields.wantedCashToday >= 0x709u )
  {
    v8 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v6 = (System_InvalidOperationException_o *)sub_CB6D70(v8);
    v7 = &StringLiteral_3660;
LABEL_14:
    v9 = (System_String_o *)sub_CB6B30(v7);
    System.InvalidOperationException$$.ctor_27416484(v6, v9, nullptr);
    v10 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateWanted());
    sub_CB6C44(v6, v10);
  }
  wantedLevel = p->fields.wantedLevel;
  if ( wantedLevel > 3 )
    goto LABEL_12;
  wantedUntilUtc = p->fields.wantedUntilUtc;
  if ( wantedUntilUtc < 0 )
    goto LABEL_12;
  if ( wantedLevel != 0 )
  {
    if ( wantedUntilUtc != 0 )
      return;
    goto LABEL_12;
  }
  if ( wantedUntilUtc != 0 )
  {
LABEL_12:
    v5 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v6 = (System_InvalidOperationException_o *)sub_CB6D70(v5);
    v7 = &StringLiteral_3661;
    goto LABEL_14;
  }
}

