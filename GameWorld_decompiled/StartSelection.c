// Function: StartSelection
// Signature: private Result StartSelection(Player p, string id) { }
// Resolved:  0x00FEE520 (via va)
// Source:    RVA 0xFEE520, Offset 0xFEA520, VA 0xFEE520

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$StartSelection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1562_0_o *v7; // x22
  __int64 Player; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x23
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_SelectionOrder_o *v14; // x21
  int64_t v15; // x22
  const MethodInfo *v16; // x4
  System_String_o *started; // x23
  const MethodInfo *v18; // x2
  long double v20; // q0
  Cordon_Domain_Player_o *v21; // x23
  Cordon_Domain_ProgressionState_o *progression; // x24
  float v23; // s8
  const MethodInfo *v24; // x4
  float v25; // s9
  const MethodInfo *v26; // x4
  int32_t v27; // w0
  int32_t rarity; // w8
  int32_t v29; // w0
  System_String_o *v30; // x1
  const MethodInfo *v31; // x2
  System_String_o *v32; // x1
  System_String_o **p_baseId; // x21
  int32_t v34; // w0

  if ( (byte_207739C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Find());
    sub_CB6B1C(&System.Predicate<SelectionOrder>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1562_0.<StartSelection>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1562_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9604);
    sub_CB6B1C(&StringLiteral_13316);
    sub_CB6B1C(&StringLiteral_1);
    byte_207739C = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1562_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1562_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1562_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      selection = State->fields.selection;
      if ( selection != nullptr )
      {
        orders = (System_Collections_Generic_List_object__o *)selection->fields.orders;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SelectionOrder>_TypeInfo);
        Player = System.Predicate<object>$$.ctor(
                   v12,
                   v7,
                   `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1562_0.<StartSelection>b__0()`,
                   0);
        if ( orders != nullptr )
        {
          Player = (__int64)System.Collections.Generic.List<object>$$Find(
                              orders,
                              v12,
                              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<SelectionOrder>.Find());
          merchantClock = this->fields.merchantClock;
          if ( merchantClock != nullptr )
          {
            v14 = (Cordon_Domain_SelectionOrder_o *)Player;
            v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                    merchantClock->fields.method_code,
                    merchantClock->fields.method);
            started = Cordon.Domain.GameWorld$$SelectionStartError(this, p, v14, v15, v16);
            Player = System.String$$op_Inequality(started, (System_String_o *)StringLiteral_1, nullptr);
            if ( (Player & 1) != 0 )
              return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9604, started, nullptr);
            if ( v14 != nullptr )
            {
              Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, v14->fields.buyer, v18);
              if ( p != nullptr )
              {
                v21 = (Cordon_Domain_Player_o *)Player;
                progression = p->fields.progression;
                if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v20);
                v23 = Cordon.Domain.SkillRules$$Fraction(progression, 9, nullptr);
                v25 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v24);
                v27 = Cordon.Domain.GameWorld$$SelectionWorkerFee(this, p, v21, v14, v26);
                rarity = v14->fields.rarity;
                v14->fields.fee = v27;
                v29 = Cordon.Domain.ArtifactSelectionRules$$RiskBasisPoints(rarity, v23, v25, nullptr);
                v30 = p->fields.id;
                v14->fields.worker = v30;
                v14->fields.risk = v29;
                sub_CB6AC8(&v14->fields.worker, v30);
                Player = (__int64)Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_9566, v31);
                if ( Player != 0 )
                {
                  v32 = *(System_String_o **)(Player + 16);
                  v14->fields.baseId = v32;
                  p_baseId = &v14->fields.baseId;
                  sub_CB6AC8(p_baseId, v32);
                  v34 = *((_DWORD *)p_baseId + 6);
                  p_baseId[6] = (System_String_o *)v15;
                  p_baseId[7] = (System_String_o *)(v15
                                                  + Cordon.Domain.ArtifactSelectionRules$$Duration(
                                                      v34,
                                                      v23,
                                                      v25,
                                                      nullptr));
                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13316, nullptr);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Player);
}

