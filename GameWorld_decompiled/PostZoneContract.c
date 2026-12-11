// Function: PostZoneContract
// Signature: private Result PostZoneContract(Player p, Command c) { }
// Resolved:  0x00FF6F24 (via va)
// Source:    RVA 0xFF6F24, Offset 0xFF2F24, VA 0xFF6F24

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PostZoneContract(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_ZoneOperation_o *v8; // x22
  int64_t v9; // x23
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x2
  Cordon_Domain_FactionServiceOrder_o *v13; // x24
  System_String_o *id; // x1
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x4

  v6 = this;
  if ( (byte_20770FA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionServiceOrder_TypeInfo);
    sub_CB6B1C(&StringLiteral_9055);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13427);
    byte_20770FA = 1;
  }
  if ( c != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Operation(v6, c->fields.target, (const MethodInfo *)c);
    merchantClock = v6->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v8 = (Cordon_Domain_ZoneOperation_o *)this;
      v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method);
      if ( !Cordon.Domain.GameWorld$$get_OperationsEnabled(v6, v10) )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_9055,
                 (System_String_o *)StringLiteral_13427,
                 nullptr);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$OperationCurrent(v6, v8, v9, v11);
      if ( ((unsigned __int8)this & 1) == 0 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_9055,
                 (System_String_o *)StringLiteral_13427,
                 nullptr);
      if ( v8 != nullptr )
      {
        if ( System.String$$op_Equality(v8->fields.questId, (System_String_o *)StringLiteral_1, nullptr)
          || System.String$$op_Inequality(v8->fields.questId, c->fields.item, nullptr)
          || Cordon.Domain.GameWorld$$OperationContract(v6, v8->fields.id, v12) != nullptr )
        {
          return Cordon.Domain.Result$$Fail(
                   (System_String_o *)StringLiteral_9055,
                   (System_String_o *)StringLiteral_13427,
                   nullptr);
        }
        v13 = (Cordon_Domain_FactionServiceOrder_o *)sub_CB6D70(Cordon.Domain.FactionServiceOrder_TypeInfo);
        Cordon.Domain.FactionServiceOrder$$.ctor(v13, nullptr);
        if ( v13 != nullptr )
        {
          id = v8->fields.id;
          v13->fields.operationId = id;
          sub_CB6AC8(&v13->fields.operationId, id);
          if ( Cordon.Domain.GameWorld$$OperationOrderAcceptable(v6, v13, v9, v15) )
            return Cordon.Domain.GameWorld$$PostFactionService(v6, p, c, v8, v16);
          return Cordon.Domain.Result$$Fail(
                   (System_String_o *)StringLiteral_9055,
                   (System_String_o *)StringLiteral_13427,
                   nullptr);
        }
      }
    }
  }
  sub_CB6D80(this);
}

