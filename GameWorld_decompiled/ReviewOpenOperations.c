// Function: ReviewOpenOperations
// Signature: private void ReviewOpenOperations(long now) { }
// Resolved:  0x01065F24 (via va)
// Source:    RVA 0x1065F24, Offset 0x1061F24, VA 0x1065F24

void Cordon.Domain.GameWorld$$ReviewOpenOperations(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  const MethodInfo *v7; // x3
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v9; // x21
  unsigned int v10; // w27
  __int64 v11; // x22
  const MethodInfo *v12; // x2
  char v13; // w23
  Cordon_Domain_FactionServiceOrder_o *v14; // x0
  const MethodInfo *v15; // x3
  Cordon_Domain_FactionServiceOrder_o *v16; // x24
  const MethodInfo *v17; // x2
  Cordon_Domain_WorldState_o *v18; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  v4 = this;
  if ( (byte_20770FD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.ToArray());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9227);
    byte_20770FD = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_26;
  zoneOperations = State->fields.zoneOperations;
  if ( zoneOperations == nullptr )
    goto LABEL_26;
  this = (Cordon_Domain_GameWorld_o *)zoneOperations->fields.active;
  if ( this == nullptr )
    goto LABEL_26;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                        (System_Collections_Generic_List_object__o *)this,
                                        (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<ZoneOperation>.ToArray());
  if ( this == nullptr )
    goto LABEL_26;
  combatFrames = (int)this->fields.combatFrames;
  v9 = this;
  if ( combatFrames >= 1 )
  {
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= combatFrames )
        sub_CB6D88(this);
      v11 = *((_QWORD *)&v9->fields.combatFrameCursor + (int)v10);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ResourceSignalCleared(
                                            v4,
                                            (Cordon_Domain_ZoneOperation_o *)v11,
                                            now,
                                            v7);
      if ( v11 == 0 )
        break;
      v13 = (char)this;
      v14 = Cordon.Domain.GameWorld$$OperationContract(v4, *(System_String_o **)(v11 + 16), v12);
      if ( (v13 & 1) == 0
        && (v16 = v14, Cordon.Domain.GameWorld$$OperationCurrent(v4, (Cordon_Domain_ZoneOperation_o *)v11, now, v15))
        && Cordon.Domain.GameWorld$$HuntTargetsAvailable(v4, (Cordon_Domain_ZoneOperation_o *)v11, v16, v15) )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              *(System_String_o **)(v11 + 24),
                                              (System_String_o *)StringLiteral_9227,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FreshResourceCensus(v4, now, v17);
          if ( ((unsigned __int8)this & 1) != 0 )
          {
            v18 = v4->fields.State;
            if ( v18 == nullptr )
              break;
            adaptive = v18->fields.adaptive;
            if ( adaptive == nullptr )
              break;
            resourceDemand = adaptive->fields.resourceDemand;
            if ( resourceDemand == nullptr )
              break;
            this = (Cordon_Domain_GameWorld_o *)resourceDemand->fields.stocks;
            if ( this == nullptr )
              break;
            this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                  *(Il2CppObject **)(v11 + 32),
                                                  &value,
                                                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
            if ( ((unsigned __int8)this & 1) != 0 )
            {
              if ( value == nullptr )
                break;
              *(_QWORD *)(v11 + 80) = value[5].klass;
            }
          }
        }
      }
      else
      {
        Cordon.Domain.GameWorld$$CloseZoneOperation(v4, (Cordon_Domain_ZoneOperation_o *)v11, v13 & 1, v15);
      }
      combatFrames = (int)v9->fields.combatFrames;
      if ( (int)++v10 >= combatFrames )
        return;
    }
LABEL_26:
    sub_CB6D80(this);
  }
}

