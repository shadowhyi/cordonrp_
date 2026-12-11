// Function: SetBuyerBudget
// Signature: private Result SetBuyerBudget(AdminCommand c) { }
// Resolved:  0x010687F0 (via va)
// Source:    RVA 0x10687F0, Offset 0x10647F0, VA 0x10687F0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetBuyerBudget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  __int64 *v5; // x9
  int32_t v6; // w21
  Cordon_Domain_WorldState_o *State; // x8
  int32_t *merchantEconomy; // x24
  const MethodInfo *v9; // x5
  long double v10; // q0
  Cordon_Domain_WorldState_o *v11; // x8
  int32_t mainlandBuyerBudget; // w23
  int32_t v13; // w22
  Cordon_Domain_WorldState_o *v14; // x8
  int32_t niiBuyerBudget; // w23
  int32_t v16; // w22
  Cordon_Domain_WorldState_o *v17; // x8
  __int64 v18; // x20
  __int64 *v19; // x8
  __int64 v20; // x1
  __int64 v21; // x1
  __int64 v22; // x1
  bool v23; // w0
  __int64 v24; // x8
  __int64 v25; // x1
  System_String_o *v26; // x0
  __int64 v28; // [xsp+8h] [xbp-38h] BYREF

  v4 = this;
  if ( (byte_2077119 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9631);
    sub_CB6B1C(&StringLiteral_11436);
    sub_CB6B1C(&StringLiteral_8959);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_11065);
    sub_CB6B1C(&StringLiteral_699);
    sub_CB6B1C(&StringLiteral_1575);
    sub_CB6B1C(&StringLiteral_11094);
    sub_CB6B1C(&StringLiteral_682);
    sub_CB6B1C(&StringLiteral_12670);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8660);
    byte_2077119 = 1;
  }
  v28 = 0;
  if ( c == nullptr )
    goto LABEL_40;
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9631, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr)
    || System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_8660, nullptr)
    && System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_8959, nullptr) )
  {
    v5 = &StringLiteral_11436;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.option,
                                        (System_String_o *)StringLiteral_9416,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v6 = 70000;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          c->fields.item,
                                          (System_String_o *)StringLiteral_8959,
                                          nullptr);
    HIDWORD(v28) = 70000;
  }
  else
  {
    HIDWORD(v28) = c->fields.count;
    v6 = HIDWORD(v28);
    if ( HIDWORD(v28) >= 0xF4241 )
    {
      v5 = &StringLiteral_11094;
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
    }
  }
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_40;
  merchantEconomy = (int32_t *)State->fields.merchantEconomy;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.item,
                                        (System_String_o *)StringLiteral_8660,
                                        nullptr);
  v11 = v4->fields.State;
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( v11 != nullptr && merchantEconomy != nullptr )
    {
      mainlandBuyerBudget = v11->fields.mainlandBuyerBudget;
      v13 = merchantEconomy[14];
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      Cordon.Domain.GameWorld$$RepriceBuyerBudget(
        mainlandBuyerBudget,
        v6,
        v13,
        merchantEconomy + 15,
        merchantEconomy + 19,
        v9);
      v14 = v4->fields.State;
      if ( v14 != nullptr )
      {
        v14->fields.mainlandBuyerBudget = v6;
        goto LABEL_26;
      }
    }
LABEL_40:
    sub_CB6D80(this);
  }
  if ( v11 == nullptr || merchantEconomy == nullptr )
    goto LABEL_40;
  niiBuyerBudget = v11->fields.niiBuyerBudget;
  v16 = merchantEconomy[28];
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  Cordon.Domain.GameWorld$$RepriceBuyerBudget(niiBuyerBudget, v6, v16, merchantEconomy + 29, merchantEconomy + 20, v9);
  v17 = v4->fields.State;
  if ( v17 == nullptr )
    goto LABEL_40;
  v17->fields.niiBuyerBudget = v6;
LABEL_26:
  v18 = sub_CB6BC4(`string[]_TypeInfo`, 6);
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.item,
                                        (System_String_o *)StringLiteral_8959,
                                        nullptr);
  v19 = &StringLiteral_12670;
  if ( ((unsigned __int8)this & 1) == 0 )
    v19 = (__int64 *)&StringLiteral_11065;
  if ( v18 == 0 )
    goto LABEL_40;
  if ( *(_DWORD *)(v18 + 24) != 0 )
  {
    v20 = *v19;
    *(_QWORD *)(v18 + 32) = *v19;
    sub_CB6AC8(v18 + 32, v20);
    if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) != 0 )
    {
      v21 = StringLiteral_1575;
      *(_QWORD *)(v18 + 40) = StringLiteral_1575;
      sub_CB6AC8(v18 + 40, v21);
      this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v28 + 4, nullptr);
      if ( *(_DWORD *)(v18 + 24) > 2u )
      {
        *(_QWORD *)(v18 + 48) = this;
        sub_CB6AC8(v18 + 48, this);
        if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) != 0 )
        {
          v22 = StringLiteral_682;
          *(_QWORD *)(v18 + 56) = StringLiteral_682;
          sub_CB6AC8(v18 + 56, v22);
          v23 = System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_8959, nullptr);
          v24 = 15;
          if ( v23 )
            v24 = 29;
          LODWORD(v28) = merchantEconomy[v24];
          this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v28, nullptr);
          if ( *(_DWORD *)(v18 + 24) > 4u )
          {
            *(_QWORD *)(v18 + 64) = this;
            sub_CB6AC8(v18 + 64, this);
            if ( *(_DWORD *)(v18 + 24) > 5u )
            {
              v25 = StringLiteral_699;
              *(_QWORD *)(v18 + 72) = StringLiteral_699;
              sub_CB6AC8(v18 + 72, v25);
              v26 = System.String$$Concat_26014064((System_String_array *)v18, nullptr);
              return Cordon.Domain.Result$$Good(v26, nullptr);
            }
          }
        }
      }
    }
  }
  sub_CB6D88(this);
}

