// Function: CreditWantedHunt
// Signature: private void CreditWantedHunt(Player a, Player b) { }
// Resolved:  0x010A5F18 (via va)
// Source:    RVA 0x10A5F18, Offset 0x10A1F18, VA 0x10A5F18

void Cordon.Domain.GameWorld$$CreditWantedHunt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_Func_long__o *merchantClock; // x8
  unsigned __int64 v8; // x23
  const MethodInfo *v9; // x2
  int v10; // w22
  const MethodInfo *v11; // x2
  System_String_o *v12; // x24
  long double v13; // q0
  const MethodInfo *v14; // x2
  long double v15; // q0
  Cordon_Domain_WorldState_o *State; // x10
  signed __int64 wantedBudgetDay; // x9
  int64_t v18; // x8
  signed __int64 wantedRewardDay; // x10
  int32_t wantedRewardsToday; // w8
  unsigned __int64 v21; // x9
  int32_t money; // w23
  int v23; // w10
  const MethodInfo *v24; // x2
  Cordon_Domain_WorldState_o *v25; // x8
  int32_t v26; // w23
  int32_t wantedBudgetPaid; // w24
  int32_t wantedCashToday; // w26
  int32_t v29; // w0
  int32_t v30; // w0
  int32_t v31; // w0
  int32_t v32; // w9
  int32_t v33; // w10
  Cordon_Domain_WorldState_o *v34; // x8
  System_String_o *name; // x1
  int v36; // w9
  System_String_o *v37; // x0
  System_String_o *v38; // x0
  const MethodInfo *v39; // x5
  System_String_o *v40; // x0
  const MethodInfo *v41; // x2
  System_String_o *v42; // x22
  long double v43; // q0
  System_String_array *v44; // x22
  System_String_o *v45; // x0
  System_String_o *v46; // x0
  System_String_o *v47; // x0
  const MethodInfo *v48; // x7
  __int64 v49; // [xsp+8h] [xbp-48h] BYREF

  v6 = this;
  if ( (byte_207733A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15505);
    sub_CB6B1C(&StringLiteral_10409);
    sub_CB6B1C(&StringLiteral_10411);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_15515);
    sub_CB6B1C(&StringLiteral_1010);
    sub_CB6B1C(&StringLiteral_14655);
    sub_CB6B1C(&StringLiteral_14577);
    sub_CB6B1C(&StringLiteral_14576);
    sub_CB6B1C(&StringLiteral_136);
    sub_CB6B1C(&StringLiteral_1186);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14654);
    byte_207733A = 1;
  }
  merchantClock = v6->fields.merchantClock;
  v49 = 0;
  if ( merchantClock == nullptr )
    goto LABEL_31;
  v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t, Cordon_Domain_Player_o *, const MethodInfo *))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method,
         b,
         method);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WantedLevel(v6, b, v9);
  HIDWORD(v49) = (_DWORD)this;
  if ( (__int64)v8 >= 1 )
  {
    v10 = (int)this;
    if ( (_DWORD)this != 0 )
    {
      if ( b == nullptr )
        goto LABEL_31;
      b->fields.wantedLevel = 0;
      b->fields.wantedUntilUtc = 0;
      if ( a == nullptr )
        goto LABEL_31;
      v12 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_14654,
              a->fields.name,
              (System_String_o *)StringLiteral_1186,
              nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      Cordon.Domain.GameWorld$$Log(b, v12, v11);
      State = v6->fields.State;
      if ( State == nullptr )
        goto LABEL_31;
      wantedBudgetDay = State->fields.wantedBudgetDay;
      v18 = v8 / 0x15180;
      if ( (__int64)(v8 / 0x15180) > wantedBudgetDay )
      {
        wantedBudgetDay = v8 / 0x15180;
        State->fields.wantedBudgetDay = v18;
        State->fields.wantedBudgetPaid = 0;
      }
      wantedRewardDay = a->fields.wantedRewardDay;
      if ( v18 > wantedRewardDay )
      {
        a->fields.wantedRewardDay = v18;
        a->fields.wantedRewardsToday = 0;
        a->fields.wantedCashToday = 0;
        wantedRewardDay = v8 / 0x15180;
      }
      if ( (signed __int64)v8 >= b->fields.wantedNextRewardUtc && v18 >= wantedBudgetDay && v18 >= wantedRewardDay )
      {
        wantedRewardsToday = a->fields.wantedRewardsToday;
        if ( wantedRewardsToday < 3 )
        {
          a->fields.wantedRewardsToday = wantedRewardsToday + 1;
          v21 = v8 + 86016;
          money = a->fields.money;
          v23 = *(&System.Math_TypeInfo->_2.cctor_finished + 1);
          b->fields.wantedNextRewardUtc = v21 + 384;
          if ( v23 == 0 )
            j_il2cpp_runtime_class_init(v15);
          this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, 10000000 - money, nullptr);
          v25 = v6->fields.State;
          if ( v25 != nullptr )
          {
            v26 = (int)this;
            wantedBudgetPaid = v25->fields.wantedBudgetPaid;
            wantedCashToday = a->fields.wantedCashToday;
            v29 = Cordon.Domain.GameWorld$$AdaptiveFactor(v6, 0, v24);
            v30 = System.Math$$Min_27420944(1800 - wantedCashToday, 300 * v10 * v29 / 100, nullptr);
            v31 = System.Math$$Min_27420944(12000 - wantedBudgetPaid, v30, nullptr);
            this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(v26, v31, nullptr);
            v32 = a->fields.money;
            v33 = a->fields.wantedCashToday;
            v34 = v6->fields.State;
            LODWORD(v49) = (_DWORD)this;
            a->fields.money = v32 + (_DWORD)this;
            a->fields.wantedCashToday = v33 + (_DWORD)this;
            if ( v34 != nullptr )
            {
              name = b->fields.name;
              v36 = v34->fields.wantedBudgetPaid + (_DWORD)this;
              v37 = (System_String_o *)StringLiteral_15505;
              v34->fields.wantedBudgetPaid = v36;
              v38 = System.String$$Concat(v37, name, nullptr);
              Cordon.Domain.GameWorld$$ChangeReputation(v6, a, 5 * v10, v38, true, v39);
              v40 = System.Int32$$ToString((int32_t)&v49, nullptr);
              v42 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_14576,
                      v40,
                      (System_String_o *)StringLiteral_683,
                      nullptr);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v43);
              Cordon.Domain.GameWorld$$Log(a, v42, v41);
              this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 7);
              if ( this != nullptr )
              {
                v44 = (System_String_array *)this;
                sub_BBE6BC(this, 0, StringLiteral_15515);
                sub_BBE6BC(v44, 1, b->fields.name);
                sub_BBE6BC(v44, 2, StringLiteral_136);
                v45 = System.Int32$$ToString((int32_t)&v49 + 4, nullptr);
                sub_BBE6BC(v44, 3, v45);
                sub_BBE6BC(v44, 4, StringLiteral_1010);
                v46 = System.Int32$$ToString((int32_t)&v49, nullptr);
                sub_BBE6BC(v44, 5, v46);
                sub_BBE6BC(v44, 6, StringLiteral_683);
                v47 = System.String$$Concat_26014064(v44, nullptr);
                Cordon.Domain.GameWorld$$TradeNotify(
                  v6,
                  a,
                  (System_String_o *)StringLiteral_10411,
                  (System_String_o *)StringLiteral_14655,
                  v47,
                  (System_String_o *)StringLiteral_10409,
                  false,
                  v48);
                return;
              }
            }
          }
LABEL_31:
          sub_CB6D80(this);
        }
      }
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      Cordon.Domain.GameWorld$$Log(a, (System_String_o *)StringLiteral_14577, v14);
    }
  }
}

