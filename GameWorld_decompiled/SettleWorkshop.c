// Function: SettleWorkshop
// Signature: private void SettleWorkshop(WorkshopOrder o) { }
// Resolved:  0x01091060 (via va)
// Source:    RVA 0x1091060, Offset 0x108D060, VA 0x1091060

void Cordon.Domain.GameWorld$$SettleWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorkshopOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  __int64 v6; // x8
  Cordon_Domain_Player_o *Player; // x0
  int32_t escrow; // w8
  int32_t money; // w9
  Cordon_Domain_Player_o *v10; // x20
  System_String_o *status; // x0
  System_String_o *v12; // x1
  bool v13; // zf
  System_String_o **v14; // x8
  System_String_o *v15; // x19
  System_String_o *v16; // x0
  const MethodInfo *v17; // x2
  System_String_o *v18; // x19
  long double v19; // q0
  int32_t v20; // [xsp+Ch] [xbp-24h] BYREF

  v4 = this;
  if ( (byte_2077266 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_13437);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_7129);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11272);
    byte_2077266 = 1;
  }
  v20 = 0;
  if ( o == nullptr )
    goto LABEL_19;
  if ( o->fields.escrow == 0
    || System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_9324, nullptr)
    && System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_7129, nullptr) )
  {
    return;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        o->fields.status,
                                        (System_String_o *)StringLiteral_9324,
                                        nullptr);
  if ( v4 == nullptr )
LABEL_19:
    sub_CB6D80(this);
  v6 = 24;
  if ( ((unsigned __int8)this & 1) != 0 )
    v6 = 32;
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, *(System_String_o **)((char *)&o->klass + v6), v5);
  if ( Player != nullptr )
  {
    escrow = o->fields.escrow;
    money = Player->fields.money;
    v10 = Player;
    if ( money <= 10000000 - escrow )
    {
      status = o->fields.status;
      v12 = (System_String_o *)StringLiteral_9324;
      v20 = o->fields.escrow;
      v10->fields.money = escrow + money;
      o->fields.escrow = 0;
      v13 = !System.String$$op_Equality(status, v12, nullptr);
      v14 = (System_String_o **)&StringLiteral_13437;
      if ( v13 )
        v14 = (System_String_o **)&StringLiteral_11272;
      v15 = *v14;
      v16 = System.Int32$$ToString((int32_t)&v20, nullptr);
      v18 = System.String$$Concat_26013608(v15, v16, (System_String_o *)StringLiteral_626, nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      Cordon.Domain.GameWorld$$Log(v10, v18, v17);
    }
  }
}

