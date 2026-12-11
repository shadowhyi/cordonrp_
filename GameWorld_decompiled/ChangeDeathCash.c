// Function: ChangeDeathCash
// Signature: private Result ChangeDeathCash(AdminCommand c) { }
// Resolved:  0x00FB1A18 (via va)
// Source:    RVA 0xFB1A18, Offset 0xFADA18, VA 0xFB1A18

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeDeathCash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  __int64 *v5; // x8
  bool v7; // zf
  System_String_o *item; // x0
  int v9; // w24
  int v10; // w25
  System_String_o *option; // x0
  int32_t v12; // w8
  int32_t v13; // w21
  Cordon_Domain_GameWorld_o *v14; // x19
  __int64 v15; // x1
  __int64 v16; // x1
  __int64 v17; // x1
  System_String_o *v18; // x0
  System_String_o *v19; // x0
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_WorldState_o *v21; // x8
  System_String_o *v22; // x0
  System_String_o *v23; // x8
  System_String_o *v24; // x19
  bool v25; // w0
  __int64 *v26; // x9
  System_String_o *v27; // x0
  bool v28; // w21
  int32_t count; // w8
  Cordon_Domain_WorldState_o *State; // x9
  __int64 *v31; // x10
  System_String_o *v32; // x19
  System_String_o *v33; // x0
  __int64 v34; // [xsp+0h] [xbp-50h] BYREF
  __int64 v35; // [xsp+8h] [xbp-48h] BYREF

  v4 = this;
  if ( (byte_2076FB1 & 1) == 0 )
  {
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14201);
    sub_CB6B1C(&StringLiteral_15404);
    sub_CB6B1C(&StringLiteral_9631);
    sub_CB6B1C(&StringLiteral_7187);
    sub_CB6B1C(&StringLiteral_15294);
    sub_CB6B1C(&StringLiteral_815);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_583);
    sub_CB6B1C(&StringLiteral_8633);
    sub_CB6B1C(&StringLiteral_1194);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_7381);
    sub_CB6B1C(&StringLiteral_11767);
    sub_CB6B1C(&StringLiteral_800);
    sub_CB6B1C(&StringLiteral_15911);
    sub_CB6B1C(&StringLiteral_8747);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_12802);
    sub_CB6B1C(&StringLiteral_12907);
    sub_CB6B1C(&StringLiteral_1186);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9168);
    byte_2076FB1 = 1;
  }
  v34 = 0;
  v35 = 0;
  if ( c == nullptr )
    goto LABEL_65;
  if ( System.String$$op_Inequality(c->fields.target, (System_String_o *)StringLiteral_9168, nullptr)
    || System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9631, nullptr) )
  {
    v5 = &StringLiteral_12907;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
  }
  if ( !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_8633, nullptr)
    && !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7187, nullptr)
    && !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7381, nullptr) )
  {
    if ( (!System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_7186, nullptr)
       || !System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_8747, nullptr))
      && c->fields.count < 0x65u )
    {
      v28 = System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_8747, nullptr);
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            c->fields.option,
                                            (System_String_o *)StringLiteral_9416,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        if ( v28 )
          count = 50;
        else
          count = 20;
      }
      else
      {
        count = c->fields.count;
      }
      State = v4->fields.State;
      HIDWORD(v35) = count;
      if ( v28 )
      {
        if ( State == nullptr )
          goto LABEL_65;
        v31 = &StringLiteral_15294;
        State->fields.deathMerchantCashPercent = count;
      }
      else
      {
        if ( State == nullptr )
          goto LABEL_65;
        v31 = &StringLiteral_14201;
        State->fields.deathCashPercent = count;
      }
      v32 = (System_String_o *)*v31;
      v33 = System.Int32$$ToString((int32_t)&v35 + 4, nullptr);
      v27 = System.String$$Concat_26013608(v32, v33, (System_String_o *)StringLiteral_815, nullptr);
      return Cordon.Domain.Result$$Good(v27, nullptr);
    }
    v5 = &StringLiteral_15404;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v5, nullptr);
  }
  v7 = !System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7381, nullptr);
  item = c->fields.item;
  if ( v7 )
    v9 = 0;
  else
    v9 = 10;
  LODWORD(v35) = v9;
  if ( System.String$$op_Equality(item, (System_String_o *)StringLiteral_7381, nullptr) )
  {
    v10 = 900;
  }
  else if ( System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7187, nullptr) )
  {
    v10 = 75;
  }
  else
  {
    v10 = 100;
  }
  option = c->fields.option;
  HIDWORD(v34) = v10;
  if ( !System.String$$op_Equality(option, (System_String_o *)StringLiteral_9631, nullptr)
    || (v12 = c->fields.count) >= v9 && v12 <= v10 )
  {
    if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr) )
    {
      if ( System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7381, nullptr) )
      {
        v13 = 40;
      }
      else if ( System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7187, nullptr) )
      {
        v13 = 75;
      }
      else
      {
        v13 = 50;
      }
    }
    else
    {
      v13 = c->fields.count;
    }
    v19 = c->fields.item;
    LODWORD(v34) = v13;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v19, (System_String_o *)StringLiteral_7381, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v20 = v4->fields.State;
      if ( v20 != nullptr )
      {
        v20->fields.playerCorpseSeconds = v13;
LABEL_45:
        v22 = System.Int32$$ToString((int32_t)&v34, nullptr);
        v23 = c->fields.item;
        v24 = v22;
        v25 = System.String$$op_Equality(v23, (System_String_o *)StringLiteral_7381, nullptr);
        v26 = &StringLiteral_583;
        if ( !v25 )
          v26 = &StringLiteral_800;
        v27 = System.String$$Concat_26013800(
                (System_String_o *)StringLiteral_12802,
                v24,
                (System_String_o *)*v26,
                (System_String_o *)StringLiteral_1194,
                nullptr);
        return Cordon.Domain.Result$$Good(v27, nullptr);
      }
    }
    else
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            c->fields.item,
                                            (System_String_o *)StringLiteral_7187,
                                            nullptr);
      v21 = v4->fields.State;
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        if ( v21 != nullptr )
        {
          v21->fields.deathCashChanceMax = v13;
          goto LABEL_45;
        }
      }
      else if ( v21 != nullptr )
      {
        v21->fields.deathCashLootShare = v13;
        goto LABEL_45;
      }
    }
LABEL_65:
    sub_CB6D80(this);
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( this == nullptr )
    goto LABEL_65;
  v14 = this;
  if ( LODWORD(this->fields.combatFrames) != 0 )
  {
    v15 = StringLiteral_11767;
    *(_QWORD *)&this->fields.combatFrameCursor = StringLiteral_11767;
    sub_CB6AC8(&this->fields.combatFrameCursor, v15);
    this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v35, nullptr);
    if ( ((__int64)v14->fields.combatFrames & 0xFFFFFFFE) != 0 )
    {
      v14->fields.combatRecordedTick = (int64_t)this;
      sub_CB6AC8(&v14->fields.combatRecordedTick, this);
      if ( LODWORD(v14->fields.combatFrames) > 2 )
      {
        v16 = StringLiteral_15911;
        v14->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)StringLiteral_15911;
        sub_CB6AC8(&v14->fields.psiImpacts, v16);
        this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v34 + 4, nullptr);
        if ( ((__int64)v14->fields.combatFrames & 0xFFFFFFFC) != 0 )
        {
          v14->fields.Catalog = (Cordon_Domain_Catalog_o *)this;
          sub_CB6AC8(&v14->fields.Catalog, this);
          if ( LODWORD(v14->fields.combatFrames) > 4 )
          {
            v17 = StringLiteral_1186;
            v14->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_1186;
            sub_CB6AC8(&v14->fields.State, v17);
            v18 = System.String$$Concat_26014064((System_String_array *)v14, nullptr);
            return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, v18, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D88(this);
}

