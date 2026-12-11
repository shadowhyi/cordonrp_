// Function: LearnFromAction
// Signature: private void LearnFromAction(Player p, Command c) { }
// Resolved:  0x00FB6264 (via va)
// Source:    RVA 0xFB6264, Offset 0xFB2264, VA 0xFB6264

void Cordon.Domain.GameWorld$$LearnFromAction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_String_o *kind; // x21
  uint32_t v8; // w0
  __int64 *v9; // x22
  const MethodInfo *v10; // x3
  __int64 *v11; // x8

  v6 = this;
  if ( (byte_2076FC6 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10121);
    sub_CB6B1C(&StringLiteral_9430);
    sub_CB6B1C(&StringLiteral_7096);
    sub_CB6B1C(&StringLiteral_7228);
    sub_CB6B1C(&StringLiteral_8763);
    sub_CB6B1C(&StringLiteral_8755);
    sub_CB6B1C(&StringLiteral_9607);
    sub_CB6B1C(&StringLiteral_9049);
    sub_CB6B1C(&StringLiteral_7601);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9392);
    byte_2076FC6 = 1;
  }
  if ( c == nullptr )
    sub_CB6D80(this);
  kind = c->fields.kind;
  v8 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
  if ( v8 <= 0x5E5B9905 )
  {
    if ( v8 <= 0x25402399 )
    {
      if ( v8 == 255023653 )
      {
        if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9430, nullptr) )
          return;
        v9 = &StringLiteral_7601;
      }
      else
      {
        if ( v8 != 624960409 )
          return;
        v9 = &StringLiteral_7601;
        if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7601, nullptr) )
          return;
      }
LABEL_28:
      Cordon.Domain.GameWorld$$LearnCodex(v6, p, (System_String_o *)*v9, v10);
      return;
    }
    if ( v8 == 693242804 )
    {
      v11 = &StringLiteral_9392;
    }
    else
    {
      if ( v8 != 1583061253 )
        return;
      v11 = &StringLiteral_9607;
    }
LABEL_26:
    if ( !System.String$$op_Equality(kind, (System_String_o *)*v11, nullptr) )
      return;
    v9 = &StringLiteral_10121;
    goto LABEL_28;
  }
  if ( v8 <= 0x8FD6EFFE )
  {
    if ( v8 == -1881739266 )
    {
      v11 = &StringLiteral_8763;
    }
    else
    {
      if ( v8 != 1708488555 )
        return;
      v11 = &StringLiteral_7096;
    }
    goto LABEL_26;
  }
  if ( v8 == -791228830 )
  {
    v11 = &StringLiteral_8755;
    goto LABEL_26;
  }
  if ( v8 == -1572079189 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7228, nullptr) )
  {
    v9 = &StringLiteral_9049;
    goto LABEL_28;
  }
}

