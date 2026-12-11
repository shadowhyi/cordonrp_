// Function: AcceptProduction
// Signature: private Result AcceptProduction(Player tech, Command c) { }
// Resolved:  0x00FD8614 (via va)
// Source:    RVA 0xFD8614, Offset 0xFD4614, VA 0xFD8614

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_ProductionOrder_o *v8; // x22
  __int64 v9; // x0
  int64_t v10; // x23
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x3
  unsigned int count; // w2
  int32_t v16; // w0
  int32_t money; // w8
  bool v18; // vf
  int32_t v19; // w8
  System_String_o *v20; // x0
  System_String_o *v21; // x0
  __int64 *v22; // x8
  __int64 *v23; // x9
  int32_t v24; // w9
  __int64 v25; // x1
  System_String_o *customer; // x1
  const MethodInfo *v27; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v29; // x3
  int32_t v31; // [xsp+Ch] [xbp-34h] BYREF

  v6 = this;
  if ( (byte_2077281 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_11933);
    sub_CB6B1C(&StringLiteral_11279);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_15241);
    sub_CB6B1C(&StringLiteral_657);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_11947);
    sub_CB6B1C(&StringLiteral_9062);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13219);
    byte_2077281 = 1;
  }
  v31 = 0;
  if ( c != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ProductionFind(
                                          v6,
                                          c->fields.target,
                                          (const MethodInfo *)c);
    merchantClock = v6->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v8 = (Cordon_Domain_ProductionOrder_o *)this;
      v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method);
      if ( v8 == nullptr )
        goto LABEL_17;
      v10 = v9;
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            v8->fields.status,
                                            (System_String_o *)StringLiteral_9032,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0 )
        goto LABEL_17;
      if ( tech != nullptr )
      {
        if ( System.String$$op_Inequality(v8->fields.technician, tech->fields.id, nullptr)
          || v8->fields.expiresUtc <= v10
          || !Cordon.Domain.GameWorld$$ProductionRoles(v6, v8, v11)
          || !Cordon.Domain.GameWorld$$ProductionEligible(v6, tech, v8->fields.recipe, v12)
          || !Cordon.Domain.GameWorld$$ProductionAtStation(v6, tech, v8, v13) )
        {
LABEL_17:
          v22 = &StringLiteral_9062;
          v23 = &StringLiteral_11933;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v22, (System_String_o *)*v23, nullptr);
        }
        count = c->fields.count;
        if ( count >= 0xC9 )
        {
          v22 = &StringLiteral_9209;
          v23 = &StringLiteral_11279;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v22, (System_String_o *)*v23, nullptr);
        }
        v16 = Cordon.Domain.GameWorld$$ProductionFund(v6, v8, count, v14);
        money = tech->fields.money;
        v31 = v16;
        v18 = __OFSUB__(money, v16);
        v19 = money - v16;
        if ( v19 < 0 != v18 )
        {
          v20 = System.Int32$$ToString((int32_t)&v31, nullptr);
          v21 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_13219,
                  v20,
                  (System_String_o *)StringLiteral_657,
                  nullptr);
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8832, v21, nullptr);
        }
        else
        {
          v24 = c->fields.count;
          tech->fields.money = v19;
          v8->fields.rate = v24;
          v8->fields.fund = v16;
          v25 = StringLiteral_7289;
          v8->fields.status = (System_String_o *)StringLiteral_7289;
          sub_CB6AC8(&v8->fields.status, v25);
          customer = v8->fields.customer;
          v8->fields.expiresUtc = v10 + 604800;
          Player = Cordon.Domain.GameWorld$$FindPlayer(v6, customer, v27);
          Cordon.Domain.GameWorld$$ProductionNotice(
            (Cordon_Domain_GameWorld_o *)Player,
            Player,
            (System_String_o *)StringLiteral_15241,
            v29);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11947, nullptr);
        }
      }
    }
  }
  sub_CB6D80(this);
}

