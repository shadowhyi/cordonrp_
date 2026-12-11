// Function: CloseZoneOperation
// Signature: private void CloseZoneOperation(ZoneOperation op, bool cleared = False) { }
// Resolved:  0x01064F58 (via va)
// Source:    RVA 0x1064F58, Offset 0x1060F58, VA 0x1064F58

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$CloseZoneOperation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperation_o *op,
        bool cleared,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  Cordon_Domain_WorldState_o *v10; // x8
  Cordon_Domain_ZoneOperationState_o *v11; // x8
  int64_t *p_expired; // x19
  Cordon_Domain_ZoneOperationState_o *v13; // x8

  v6 = this;
  if ( (byte_20770F3 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.Remove());
    byte_20770F3 = 1;
  }
  if ( op == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$OperationContract(
                                        v6,
                                        op->fields.id,
                                        (const MethodInfo *)cleared);
  if ( this != nullptr )
    Cordon.Domain.GameWorld$$CloseService(v6, (Cordon_Domain_FactionServiceOrder_o *)this, true, v7);
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  zoneOperations = State->fields.zoneOperations;
  if ( zoneOperations == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)zoneOperations->fields.active;
  if ( this == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Remove(
                                        (System_Collections_Generic_List_object__o *)this,
                                        (Il2CppObject *)op,
                                        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ZoneOperation>.Remove());
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  v10 = v6->fields.State;
  if ( !cleared )
  {
    if ( v10 != nullptr )
    {
      v13 = v10->fields.zoneOperations;
      if ( v13 != nullptr )
      {
        p_expired = &v13->fields.expired;
        goto LABEL_17;
      }
    }
LABEL_19:
    sub_CB6D80(this);
  }
  if ( v10 == nullptr )
    goto LABEL_19;
  v11 = v10->fields.zoneOperations;
  if ( v11 == nullptr )
    goto LABEL_19;
  p_expired = &v11->fields.cleared;
LABEL_17:
  *p_expired = Cordon.Domain.ZoneOperationRules$$Add(*p_expired, nullptr);
}

