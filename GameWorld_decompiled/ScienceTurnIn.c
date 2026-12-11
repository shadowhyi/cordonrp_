// Function: ScienceTurnIn
// Signature: private Result ScienceTurnIn(Player p) { }
// Resolved:  0x00FF0EA8 (via va)
// Source:    RVA 0xFF0EA8, Offset 0xFECEA8, VA 0xFF0EA8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceTurnIn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  __int64 v5; // x0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v7; // x2
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x9
  System_String_o **v10; // x8
  __int64 v11; // x21
  const MethodInfo *v12; // x1
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v14; // x3
  Cordon_Domain_WorldState_o *v15; // x8
  int32_t v16; // w10
  const MethodInfo *v17; // x5
  const MethodInfo *v18; // x4
  const MethodInfo *v19; // x4
  System_String_o *v20; // x0
  System_String_o *v21; // x0
  __int64 *v23; // x8
  __int64 *v24; // x9
  System_String_o *v25; // x0
  System_String_o *v26; // x1
  int v27; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_207736A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_12228);
    sub_CB6B1C(&StringLiteral_7789);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13026);
    sub_CB6B1C(&StringLiteral_13671);
    sub_CB6B1C(&StringLiteral_7155);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_11182);
    sub_CB6B1C(&StringLiteral_12812);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15109);
    byte_207736A = 1;
  }
  v27 = 0;
  v5 = Cordon.Domain.GameWorld$$ScienceTerminal(this, p, method);
  if ( (v5 & 1) != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_26;
    v5 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( p == nullptr )
      goto LABEL_26;
    science = p->fields.science;
    if ( science == nullptr )
      goto LABEL_26;
    expedition = science->fields.expedition;
    v10 = (System_String_o **)&StringLiteral_13026;
    if ( expedition != nullptr )
    {
      v11 = v5;
      if ( expedition->fields.surveyed )
      {
        v5 = Cordon.Domain.GameWorld$$ScienceBudget(this, v5, v7);
        if ( (int)v5 >= 350 && p->fields.money < 9999651 )
        {
          State = this->fields.State;
          if ( State != nullptr )
          {
            if ( State->fields.scienceDay != v11 / 86400 )
            {
              State->fields.scienceDay = v11 / 86400;
              State->fields.sciencePaid = 0;
            }
            v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v12);
            if ( (v5 & 1) != 0 )
              Cordon.Domain.GameWorld$$CreditTradeAccount(this, (System_String_o *)StringLiteral_9566, -350, v14);
            v15 = this->fields.State;
            if ( v15 != nullptr )
            {
              v5 = (__int64)p->fields.science;
              v16 = p->fields.money + 350;
              v15->fields.sciencePaid += 350;
              p->fields.money = v16;
              if ( v5 != 0 )
              {
                *(_QWORD *)(v5 + 48) = 0;
                sub_CB6AC8(v5 + 48, 0);
                Cordon.Domain.GameWorld$$ChangeReputation(
                  this,
                  p,
                  10,
                  (System_String_o *)StringLiteral_12812,
                  true,
                  v17);
                Cordon.Domain.GameWorld$$CreditCareerService(
                  this,
                  p,
                  (System_String_o *)StringLiteral_7155,
                  (System_String_o *)StringLiteral_1,
                  v18);
                Cordon.Domain.GameWorld$$AwardFactionSpecialization(
                  this,
                  p,
                  (System_String_o *)StringLiteral_9410,
                  30,
                  v19);
                v27 = 350;
                v20 = System.Int32$$ToString((int32_t)&v27, nullptr);
                v21 = System.String$$Concat_26013608(
                        (System_String_o *)StringLiteral_13671,
                        v20,
                        (System_String_o *)StringLiteral_626,
                        nullptr);
                return Cordon.Domain.Result$$Good(v21, nullptr);
              }
            }
          }
LABEL_26:
          sub_CB6D80(v5);
        }
        v23 = &StringLiteral_7082;
        v24 = &StringLiteral_12228;
        goto LABEL_21;
      }
      if ( expedition->fields.expiresUtc <= v5 )
        v10 = (System_String_o **)&StringLiteral_15109;
    }
    v26 = *v10;
    v25 = (System_String_o *)StringLiteral_7789;
    return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
  }
  v23 = &StringLiteral_6868;
  v24 = &StringLiteral_11182;
LABEL_21:
  v25 = (System_String_o *)*v23;
  v26 = (System_String_o *)*v24;
  return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
}

