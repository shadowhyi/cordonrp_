// Function: CompleteZoneContract
// Signature: private void CompleteZoneContract(FactionServiceOrder order) { }
// Resolved:  0x01065C4C (via va)
// Source:    RVA 0x1065C4C, Offset 0x1061C4C, VA 0x1065C4C

void Cordon.Domain.GameWorld$$CompleteZoneContract(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *order,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  const MethodInfo *v5; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  Il2CppObject *v8; // x1
  Cordon_Domain_WorldState_o *v9; // x8
  Cordon_Domain_ZoneOperationState_o *v10; // x19
  __int64 v11; // x0
  System_InvalidOperationException_o *v12; // x19
  System_String_o *v13; // x0
  __int64 v14; // x0

  v4 = this;
  if ( (byte_20770FB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770FB = 1;
  }
  if ( order == nullptr )
    goto LABEL_13;
  if ( System.String$$op_Equality(order->fields.operationId, (System_String_o *)StringLiteral_1, nullptr) )
    return;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Operation(v4, order->fields.operationId, v5);
  if ( this == nullptr )
  {
    v11 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v12 = (System_InvalidOperationException_o *)sub_CB6D70(v11);
    v13 = (System_String_o *)sub_CB6B30(&StringLiteral_4088);
    System.InvalidOperationException$$.ctor_27416484(v12, v13, nullptr);
    v14 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.CompleteZoneContract());
    sub_CB6C44(v12, v14);
  }
  State = v4->fields.State;
  if ( State == nullptr
    || (zoneOperations = State->fields.zoneOperations) == nullptr
    || (v8 = (Il2CppObject *)this, (this = (Cordon_Domain_GameWorld_o *)zoneOperations->fields.active) == nullptr)
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Remove(
                                              (System_Collections_Generic_List_object__o *)this,
                                              v8,
                                              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ZoneOperation>.Remove()),
        (v9 = v4->fields.State) == nullptr)
    || (v10 = v9->fields.zoneOperations) == nullptr )
  {
LABEL_13:
    sub_CB6D80(this);
  }
  v10->fields.completed = Cordon.Domain.ZoneOperationRules$$Add(v10->fields.completed, nullptr);
}

