// Function: MarketCanAccept
// Signature: private bool MarketCanAccept(Player p, FactionServiceOrder o, QuestDef q) { }
// Resolved:  0x01070C14 (via va)
// Source:    RVA 0x1070C14, Offset 0x106CC14, VA 0x1070C14

bool Cordon.Domain.GameWorld$$MarketCanAccept(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionServiceOrder_o *o,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_QuestIssuer_o *v10; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x23
  const MethodInfo *v13; // x2
  System_Func_long__o *v14; // x8
  int64_t v15; // x0
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3
  long double v18; // q0
  System_Collections_Generic_List_QuestProgress__o *quests; // x22
  System_Func_TSource__bool__o *v20; // x23
  long double v21; // q0
  System_Collections_Generic_List_QuestProgress__o *v22; // x22
  Cordon_Domain_GameWorld___c_c *v23; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__762_1; // x23
  Cordon_Domain_GameWorld___c_o *v26; // x24
  System_Func_QuestProgress__bool__o **p__9__762_1; // x0
  System_Func_long__o *v28; // x8
  Cordon_Domain_GameWorld_o *v29; // x0
  const MethodInfo *v30; // x4
  const MethodInfo *v31; // x3

  if ( (byte_2077149 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<QuestProgress>());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<MarketCanAccept>b__762_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MarketCanAccept>b__762_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9054);
    byte_2077149 = 1;
  }
  if ( Cordon.Domain.GameWorld$$MarketMember(this, p, (const MethodInfo *)o) )
  {
    v10 = (Cordon_Domain_GameWorld_QuestIssuer_o *)Cordon.Domain.GameWorld$$QuestPeace(this, p, v9);
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      if ( o == nullptr )
        goto LABEL_31;
      v10 = (Cordon_Domain_GameWorld_QuestIssuer_o *)System.String$$op_Inequality(
                                                       o->fields.status,
                                                       (System_String_o *)StringLiteral_9054,
                                                       nullptr);
      if ( ((unsigned __int8)v10 & 1) == 0 )
      {
        if ( p == nullptr )
          goto LABEL_31;
        v10 = (Cordon_Domain_GameWorld_QuestIssuer_o *)System.String$$op_Inequality(
                                                         o->fields.provider,
                                                         p->fields.faction,
                                                         nullptr);
        if ( ((unsigned __int8)v10 & 1) == 0 )
        {
          merchantClock = this->fields.merchantClock;
          if ( merchantClock == nullptr )
            goto LABEL_31;
          expiresUtc = o->fields.expiresUtc;
          if ( expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                              merchantClock->fields.method_code,
                              merchantClock->fields.method) )
          {
            v10 = (Cordon_Domain_GameWorld_QuestIssuer_o *)Cordon.Domain.GameWorld$$MarketPartners(this, o, v13);
            if ( ((unsigned __int8)v10 & 1) != 0 )
            {
              v14 = this->fields.merchantClock;
              if ( v14 == nullptr )
                goto LABEL_31;
              v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))v14->fields.invoke_impl)(
                      v14->fields.method_code,
                      v14->fields.method);
              if ( Cordon.Domain.GameWorld$$OperationOrderAcceptable(this, o, v15, v16)
                && !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, o->fields.customer, v17) )
              {
                if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v18);
                if ( Cordon.Domain.FactionServiceMarketRules$$Offered(q, nullptr) )
                {
                  quests = p->fields.quests;
                  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v20,
                    this,
                    `Method$Cordon.Domain.GameWorld.<MarketCanAccept>b__762_0()`,
                    0);
                  if ( !System.Linq.Enumerable$$Any<object>_19928772(
                          (System_Collections_Generic_IEnumerable_TSource__o *)quests,
                          v20,
                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>()) )
                  {
                    v22 = p->fields.quests;
                    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
                      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    static_fields = v23->static_fields;
                    _9__762_1 = (System_Func_TSource__bool__o *)static_fields->__9__762_1;
                    if ( _9__762_1 == nullptr )
                    {
                      if ( *(&v23->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v21);
                        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v26 = static_fields->__9;
                      _9__762_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__762_1,
                        v26,
                        `Method$Cordon.Domain.GameWorld.<>c.<MarketCanAccept>b__762_1()`,
                        0);
                      p__9__762_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__762_1;
                      *p__9__762_1 = (System_Func_QuestProgress__bool__o *)_9__762_1;
                      sub_CB6AC8(p__9__762_1, _9__762_1);
                    }
                    v10 = (Cordon_Domain_GameWorld_QuestIssuer_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                                                     (System_Collections_Generic_IEnumerable_TSource__o *)v22,
                                                                     _9__762_1,
                                                                     (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<QuestProgress>());
                    if ( (int)v10 <= 7 )
                    {
                      v28 = this->fields.merchantClock;
                      if ( v28 == nullptr )
                        goto LABEL_31;
                      v29 = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))v28->fields.invoke_impl)(
                                                           v28->fields.method_code,
                                                           v28->fields.method);
                      if ( Cordon.Domain.GameWorld$$MarketProgressAvailable(v29, p, q, (int64_t)v29, v30) )
                      {
                        v10 = Cordon.Domain.GameWorld$$CareerIssuer(this, p, q, v31);
                        if ( v10 != nullptr )
                          return v10->fields.nearby;
LABEL_31:
                        sub_CB6D80(v10);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}

