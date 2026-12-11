// Function: SetExportRate
// Signature: private Result SetExportRate(AdminCommand c) { }
// Resolved:  0x0106AC90 (via va)
// Source:    RVA 0x106AC90, Offset 0x1066C90, VA 0x106AC90

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetExportRate(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  __int64 *v5; // x9
  const MethodInfo *v6; // x1
  int32_t count; // w20
  Cordon_Domain_WorldState_o *v8; // x8
  System_String_o *v9; // x0
  __int64 *v10; // x8
  int v11; // w8
  unsigned int v12; // w8
  Cordon_Domain_WorldState_o *State; // x9
  System_String_o *v15; // x0
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077126 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9631);
    sub_CB6B1C(&StringLiteral_13001);
    sub_CB6B1C(&StringLiteral_15402);
    sub_CB6B1C(&StringLiteral_8959);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_15115);
    sub_CB6B1C(&StringLiteral_814);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_12736);
    sub_CB6B1C(&StringLiteral_15120);
    sub_CB6B1C(&StringLiteral_12735);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8660);
    byte_2077126 = 1;
  }
  v16 = 0;
  if ( c == nullptr )
    goto LABEL_28;
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9631, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr) )
  {
    v5 = &StringLiteral_15402;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
  }
  if ( !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_8660, nullptr) )
  {
    if ( !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_8959, nullptr) )
    {
      v5 = &StringLiteral_13001;
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
    }
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          c->fields.option,
                                          (System_String_o *)StringLiteral_9416,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v11 = 25;
      LODWORD(v16) = 25;
    }
    else
    {
      LODWORD(v16) = c->fields.count;
      v11 = v16;
      if ( (unsigned int)(v16 - 1) >= 0x64 )
      {
        v5 = &StringLiteral_12736;
        return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
      }
    }
    State = v4->fields.State;
    if ( State != nullptr )
    {
      State->fields.niiExportPremiumPercent = v11;
      v9 = System.Int32$$ToString((int32_t)&v16, nullptr);
      v10 = &StringLiteral_12735;
      goto LABEL_26;
    }
LABEL_28:
    sub_CB6D80(this);
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr) )
  {
    count = 90;
    HIDWORD(v16) = 90;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v6);
  }
  else
  {
    count = c->fields.count;
    HIDWORD(v16) = count;
    if ( count < 10
      || (((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v6)) & 1) == 0
        ? (v12 = 200)
        : (v12 = 130),
          count > v12) )
    {
      v5 = &StringLiteral_15115;
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
    }
  }
  v8 = v4->fields.State;
  if ( v8 == nullptr )
    goto LABEL_28;
  v8->fields.mainlandExportPercent = count;
  v9 = System.Int32$$ToString((int32_t)&v16 + 4, nullptr);
  v10 = &StringLiteral_15120;
LABEL_26:
  v15 = System.String$$Concat_26013608((System_String_o *)*v10, v9, (System_String_o *)StringLiteral_814, nullptr);
  return Cordon.Domain.Result$$Good(v15, nullptr);
}

