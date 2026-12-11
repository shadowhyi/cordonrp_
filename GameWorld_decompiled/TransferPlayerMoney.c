// Function: TransferPlayerMoney
// Signature: private Result TransferPlayerMoney(Player sender, Command c) { }
// Resolved:  0x01005020 (via va)
// Source:    RVA 0x1005020, Offset 0x1001020, VA 0x1005020

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TransferPlayerMoney(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *sender,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x23
  const MethodInfo *v7; // x2
  int32_t *p_count; // x20
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x21
  const MethodInfo *v12; // x4
  System_Func_Player__bool__o *ContactPresence; // x8
  _BOOL8 CanPay; // x0
  const MethodInfo *v15; // x4
  __int64 *v16; // x8
  __int64 *v17; // x9
  Il2CppClass *v19; // x0
  System_String_array *v20; // x22
  System_String_o *v21; // x0
  const MethodInfo *v22; // x2
  System_String_o *v23; // x22
  long double v24; // q0
  System_String_array *v25; // x22
  System_String_o *v26; // x0
  System_String_o *v27; // x0
  const MethodInfo *v28; // x2
  System_String_o *v29; // x0
  System_String_o *v30; // x0

  v6 = this;
  if ( (byte_2077416 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_14138);
    sub_CB6B1C(&StringLiteral_13815);
    sub_CB6B1C(&StringLiteral_13820);
    sub_CB6B1C(&StringLiteral_14053);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6727);
    sub_CB6B1C(&StringLiteral_662);
    sub_CB6B1C(&StringLiteral_9331);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13819);
    sub_CB6B1C(&StringLiteral_12437);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12962);
    byte_2077416 = 1;
  }
  if ( c != nullptr )
  {
    if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr)
      || (p_count = &c->fields.count, (unsigned int)(c->fields.count - 1) >= 0xF4240) )
    {
      v16 = &StringLiteral_6727;
      v17 = &StringLiteral_14053;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
    }
    Player = Cordon.Domain.GameWorld$$FindPlayer(v6, c->fields.target, v7);
    if ( Player == nullptr
      || (v11 = Player, Player == sender)
      || !Cordon.Domain.GameWorld$$Present(v6, Player, v10)
      || (ContactPresence = v6->fields.ContactPresence) != nullptr
      && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
            ContactPresence->fields.method_code,
            v11,
            ContactPresence->fields.method)
        & 1) == 0 )
    {
      v16 = &StringLiteral_9331;
      v17 = &StringLiteral_14138;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
    }
    CanPay = Cordon.Domain.GameWorld$$CanPay(v6, sender, c->fields.text, c->fields.count, v12);
    if ( !CanPay )
    {
      v16 = &StringLiteral_8832;
      v17 = &StringLiteral_12962;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
    }
    if ( v11->fields.money > 10000000 - *p_count )
    {
      v16 = &StringLiteral_8595;
      v17 = &StringLiteral_12437;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
    }
    Cordon.Domain.GameWorld$$DebitPayment((Cordon_Domain_GameWorld_o *)CanPay, sender, c->fields.text, *p_count, v15);
    v19 = `string[]_TypeInfo`;
    v11->fields.money += c->fields.count;
    this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(v19, 5);
    if ( this != nullptr )
    {
      v20 = (System_String_array *)this;
      sub_BBE6BC(this, 0, StringLiteral_13819);
      sub_BBE6BC(v20, 1, v11->fields.name);
      sub_BBE6BC(v20, 2, StringLiteral_1572);
      v21 = System.Int32$$ToString((int32_t)p_count, nullptr);
      sub_BBE6BC(v20, 3, v21);
      sub_BBE6BC(v20, 4, StringLiteral_626);
      v23 = System.String$$Concat_26014064(v20, nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v24);
      Cordon.Domain.GameWorld$$Log(sender, v23, v22);
      this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
      if ( this != nullptr )
      {
        v25 = (System_String_array *)this;
        this = (Cordon_Domain_GameWorld_o *)sub_BBE6BC(this, 0, StringLiteral_13820);
        if ( sender != nullptr )
        {
          sub_BBE6BC(v25, 1, sender->fields.name);
          sub_BBE6BC(v25, 2, StringLiteral_1572);
          v26 = System.Int32$$ToString((int32_t)p_count, nullptr);
          sub_BBE6BC(v25, 3, v26);
          sub_BBE6BC(v25, 4, StringLiteral_626);
          v27 = System.String$$Concat_26014064(v25, nullptr);
          Cordon.Domain.GameWorld$$Log(v11, v27, v28);
          v29 = System.Int32$$ToString((int32_t)p_count, nullptr);
          v30 = System.String$$Concat_26013800(
                  (System_String_o *)StringLiteral_13815,
                  v29,
                  (System_String_o *)StringLiteral_662,
                  v11->fields.name,
                  nullptr);
          return Cordon.Domain.Result$$Good(v30, nullptr);
        }
      }
    }
  }
  sub_CB6D80(this);
}

