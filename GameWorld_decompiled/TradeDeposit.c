// Function: TradeDeposit
// Signature: private Result TradeDeposit(Player p, Command c) { }
// Resolved:  0x00FE2DCC (via va)
// Source:    RVA 0xFE2DCC, Offset 0xFDEDCC, VA 0xFE2DCC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TradeDeposit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass844_0_o *v7; // x22
  __int64 CanCreditTradeAccount; // x0
  Cordon_Domain_GameWorld___c__DisplayClass844_0_Fields *p_fields; // x21
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x4
  int32_t v13; // w2
  int32_t *p_count; // x19
  int32_t count; // t1
  Cordon_Domain_Player_o *v16; // x8
  const MethodInfo *v17; // x3
  Cordon_Domain_Player_o *v18; // x8
  int32_t v19; // w2
  System_String_o *faction; // x1
  Cordon_Domain_Player_o *v21; // x8
  System_String_o *v22; // x23
  System_String_o *name; // x24
  System_String_o *v24; // x0
  System_String_o *v25; // x0
  const MethodInfo *v26; // x3
  Cordon_Domain_Player_o *v27; // x23
  System_String_array *v28; // x24
  System_String_o *v29; // x0
  const MethodInfo *v30; // x2
  System_String_o *v31; // x0
  System_String_o *v32; // x0
  const MethodInfo *v33; // x7
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *_9__0; // x25
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x22
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  System_String_o *v50; // x23
  Cordon_Domain_Player_o *v51; // x22
  System_String_o *v52; // x2
  System_String_o *v53; // x0
  const MethodInfo *v54; // x7
  __int64 *v55; // x8
  __int64 *v56; // x9
  System_String_o *v58; // x0
  System_String_o *v59; // x0
  _QWORD v60[2]; // [xsp+0h] [xbp-80h] BYREF
  __int64 v61; // [xsp+10h] [xbp-70h] BYREF
  int32_t v62; // [xsp+1Ch] [xbp-64h] BYREF

  if ( (byte_2077184 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass844_0.<TradeDeposit>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass844_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_14170);
    sub_CB6B1C(&StringLiteral_669);
    sub_CB6B1C(&StringLiteral_14162);
    sub_CB6B1C(&StringLiteral_14377);
    sub_CB6B1C(&StringLiteral_12044);
    sub_CB6B1C(&StringLiteral_656);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_655);
    sub_CB6B1C(&StringLiteral_691);
    sub_CB6B1C(&StringLiteral_7983);
    sub_CB6B1C(&StringLiteral_11245);
    sub_CB6B1C(&StringLiteral_418);
    byte_2077184 = 1;
  }
  v62 = 0;
  v61 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass844_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass844_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass844_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
LABEL_40:
    sub_CB6D80(CanCreditTradeAccount);
  v7->fields.p = p;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  Cordon.Domain.GameWorld$$RefreshMerchantDelivery(this, v10);
  CanCreditTradeAccount = Cordon.Domain.GameWorld$$TradeDepositAvailable(this, v7->fields.p, v11);
  if ( (CanCreditTradeAccount & 1) == 0 )
  {
    v55 = &StringLiteral_6868;
    v56 = &StringLiteral_14170;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v55, (System_String_o *)*v56, nullptr);
  }
  if ( c == nullptr )
    goto LABEL_40;
  CanCreditTradeAccount = System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr);
  if ( (CanCreditTradeAccount & 1) == 0 )
  {
    count = c->fields.count;
    p_count = &c->fields.count;
    v13 = count;
    if ( (unsigned int)(count - 1000001) >= 0xFFF0BDC0 )
    {
      v16 = p_fields->p;
      if ( p_fields->p == nullptr )
        goto LABEL_40;
      if ( v16->fields.money >= v13 )
      {
        CanCreditTradeAccount = Cordon.Domain.GameWorld$$CanCreditTradeAccount(
                                  this,
                                  v16->fields.faction,
                                  v13,
                                  nullptr,
                                  v12);
        if ( (CanCreditTradeAccount & 1) != 0 )
        {
          v18 = p_fields->p;
          if ( p_fields->p == nullptr )
            goto LABEL_40;
          v19 = *p_count;
          faction = v18->fields.faction;
          v18->fields.money -= *p_count;
          Cordon.Domain.GameWorld$$CreditTradeAccount(this, faction, v19, v17);
          v21 = p_fields->p;
          if ( p_fields->p == nullptr )
            goto LABEL_40;
          name = v21->fields.name;
          v22 = v21->fields.faction;
          v24 = System.Int32$$ToString((int32_t)p_count, nullptr);
          v25 = System.String$$Concat_26013800(
                  name,
                  (System_String_o *)StringLiteral_418,
                  v24,
                  (System_String_o *)StringLiteral_656,
                  nullptr);
          Cordon.Domain.GameWorld$$FactionHistory(this, v22, v25, v26);
          v27 = p_fields->p;
          CanCreditTradeAccount = sub_CB6BC4(`string[]_TypeInfo`, 5);
          if ( CanCreditTradeAccount == 0 )
            goto LABEL_40;
          v28 = (System_String_array *)CanCreditTradeAccount;
          sub_BBE6BC(CanCreditTradeAccount, 0, StringLiteral_11245);
          v29 = System.Int32$$ToString((int32_t)p_count, nullptr);
          sub_BBE6BC(v28, 1, v29);
          CanCreditTradeAccount = sub_BBE6BC(v28, 2, StringLiteral_691);
          if ( p_fields->p == nullptr )
            goto LABEL_40;
          v62 = Cordon.Domain.GameWorld$$TradeBalance(this, p_fields->p->fields.faction, v30);
          v31 = System.Int32$$ToString((int32_t)&v62, nullptr);
          sub_BBE6BC(v28, 3, v31);
          sub_BBE6BC(v28, 4, StringLiteral_683);
          v32 = System.String$$Concat_26014064(v28, nullptr);
          Cordon.Domain.GameWorld$$TradeNotify(
            this,
            v27,
            (System_String_o *)StringLiteral_7983,
            (System_String_o *)StringLiteral_14162,
            v32,
            (System_String_o *)StringLiteral_9854,
            true,
            v33);
          State = this->fields.State;
          if ( State == nullptr )
            goto LABEL_40;
          players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
          _9__0 = (System_Func_TSource__bool__o *)v7->fields.__9__0;
          if ( _9__0 == nullptr )
          {
            _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__0,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass844_0.<TradeDeposit>b__0()`,
              0);
            v7->fields.__9__0 = (System_Func_Player__bool__o *)_9__0;
            sub_CB6AC8(&v7->fields.__9__0, _9__0);
          }
          CanCreditTradeAccount = (__int64)System.Linq.Enumerable$$Where<object>(
                                             players,
                                             _9__0,
                                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
          if ( CanCreditTradeAccount == 0 )
            goto LABEL_40;
          v37 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, CanCreditTradeAccount);
          v61 = v37;
          v60[0] = 0;
          v60[1] = &v61;
          while ( 1 )
          {
            v38 = v61;
            if ( v61 == 0 )
              sub_CB6D80(v37);
            v39 = *(_QWORD *)v61;
            v40 = *(unsigned __int16 *)(*(_QWORD *)v61 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v61 + 302LL) != 0 )
            {
              v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
              while ( *((System_Collections_IEnumerator_c **)v41 - 1) != System.Collections.IEnumerator_TypeInfo )
              {
                --v40;
                v41 += 4;
                if ( v40 == 0 )
                  goto LABEL_25;
              }
              v42 = v39 + 16LL * *v41 + 312;
            }
            else
            {
LABEL_25:
              v42 = sub_CEE33C(v61, System.Collections.IEnumerator_TypeInfo, 0);
            }
            v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v38, *(_QWORD *)(v42 + 8));
            if ( (v43 & 1) == 0 )
              break;
            v44 = v61;
            if ( v61 == 0 )
              sub_CB6D80(v43);
            v45 = *(_QWORD *)v61;
            v46 = *(unsigned __int16 *)(*(_QWORD *)v61 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v61 + 302LL) != 0 )
            {
              v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
              while ( *((System_Collections_Generic_IEnumerator_Player__c **)v47 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
              {
                --v46;
                v47 += 4;
                if ( v46 == 0 )
                  goto LABEL_33;
              }
              v48 = v45 + 16LL * *v47 + 312;
            }
            else
            {
LABEL_33:
              v48 = sub_CEE33C(v61, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
            }
            v49 = (*(__int64 (__fastcall **)(__int64, _QWORD))v48)(v44, *(_QWORD *)(v48 + 8));
            if ( p_fields->p == nullptr )
              sub_CB6D80(v49);
            v50 = p_fields->p->fields.name;
            v51 = (Cordon_Domain_Player_o *)v49;
            v52 = System.Int32$$ToString((int32_t)p_count, nullptr);
            v53 = System.String$$Concat_26013800(
                    v50,
                    (System_String_o *)StringLiteral_418,
                    v52,
                    (System_String_o *)StringLiteral_669,
                    nullptr);
            Cordon.Domain.GameWorld$$TradeNotify(
              this,
              v51,
              (System_String_o *)StringLiteral_7983,
              (System_String_o *)StringLiteral_14162,
              v53,
              (System_String_o *)StringLiteral_9854,
              false,
              v54);
          }
          sub_BBE624(v60);
          v58 = System.Int32$$ToString((int32_t)p_count, nullptr);
          v59 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_12044,
                  v58,
                  (System_String_o *)StringLiteral_655,
                  nullptr);
          return Cordon.Domain.Result$$Good(v59, nullptr);
        }
      }
    }
  }
  v55 = &StringLiteral_8832;
  v56 = &StringLiteral_14377;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v55, (System_String_o *)*v56, nullptr);
}

