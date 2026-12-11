// Function: JunkSalePrice
// Signature: private int JunkSalePrice(Player p, TraderDef t, Stack s) { }
// Resolved:  0x0105A4C4 (via va)
// Source:    RVA 0x105A4C4, Offset 0x10564C4, VA 0x105A4C4

int32_t Cordon.Domain.GameWorld$$JunkSalePrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass496_0_o *v9; // x22
  Cordon_Domain_TraderDef_o *IsProtectedEquipment; // x0
  Cordon_Domain_TraderDef_o **p_t; // x20
  const MethodInfo *v12; // x1
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2
  System_String_o *v15; // x0
  _BOOL8 v16; // x0
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x3
  long double v19; // q0
  System_String_o *itemId; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v22; // q0
  Cordon_Domain_ItemDef_o *v23; // x23
  System_String_o *id; // x24
  _BOOL8 v25; // x0
  bool v26; // w24
  const MethodInfo *v27; // x2
  System_String_o *v28; // x0
  __int64 *v29; // x8
  const MethodInfo *v30; // x3
  char v31; // w29
  Cordon_Domain_ProgressionState_o *progression; // x25
  int32_t v33; // w26
  bool v34; // w0
  long double v35; // q0
  System_String_o *v36; // x24
  bool v37; // w27
  bool v38; // w0
  const MethodInfo *v39; // x4
  long double v40; // q0
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v42; // w21
  System_Collections_Generic_List_object__o *traders; // x23
  System_Predicate_T__o *v44; // x24
  Cordon_Domain_TraderStock_o *v45; // x22
  Cordon_Domain_WorldState_o *v46; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_JunkMarketLedger_o *junkMarket; // x19
  System_String_o *v49; // x20
  Cordon_Domain_GameWorld_o *v50; // x23
  const MethodInfo *v51; // x2
  int32_t v52; // w22
  long double v53; // q0
  int materialSpecialization; // [xsp+Ch] [xbp-64h]

  if ( (byte_207708D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.Find());
    sub_CB6B1C(&System.Predicate<TraderStock>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass496_0.<JunkSalePrice>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass496_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9565);
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_8721);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_1);
    byte_207708D = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass496_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass496_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass496_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_50;
  v9->fields.t = t;
  p_t = &v9->fields.t;
  sub_CB6AC8(&v9->fields, t);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v12) || this->fields._TesterMode_k__BackingField )
    goto LABEL_6;
  LODWORD(IsProtectedEquipment) = 0;
  if ( p != nullptr && s != nullptr )
  {
    IsProtectedEquipment = *p_t;
    if ( *p_t != nullptr )
    {
      if ( IsProtectedEquipment->fields.retired )
        goto LABEL_6;
      v13 = Cordon.Domain.EconomyRules$$EmergencyVendor(IsProtectedEquipment, nullptr);
      if ( v13 )
        goto LABEL_6;
      v15 = Cordon.Domain.GameWorld$$TradeProfile((Cordon_Domain_GameWorld_o *)v13, *p_t, v14);
      v16 = System.String$$op_Equality(v15, (System_String_o *)StringLiteral_8721, nullptr);
      if ( v16
        || Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v16, p, v17)
        || !Cordon.Domain.GameWorld$$TradePeace(this, p, *p_t, v18) )
      {
        goto LABEL_6;
      }
      itemId = s->fields.itemId;
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      if ( !Cordon.Domain.JunkMarketRules$$IsJunk(itemId, nullptr) )
        goto LABEL_6;
      if ( s->fields.count < 1 )
        goto LABEL_6;
      if ( System.String$$op_Inequality(s->fields.contractId, (System_String_o *)StringLiteral_1, nullptr) )
        goto LABEL_6;
      IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(
                                                            p,
                                                            s->fields.instanceId,
                                                            nullptr);
      if ( ((unsigned __int8)IsProtectedEquipment & 1) != 0 )
        goto LABEL_6;
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)Catalog->fields.Items;
        if ( IsProtectedEquipment != nullptr )
        {
          IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                (System_Collections_Generic_Dictionary_object__object__o *)IsProtectedEquipment,
                                                                (Il2CppObject *)s->fields.itemId,
                                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          if ( IsProtectedEquipment != nullptr )
          {
            v23 = (Cordon_Domain_ItemDef_o *)IsProtectedEquipment;
            id = IsProtectedEquipment->fields.id;
            if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v22);
            v25 = Cordon.Domain.JunkMarketRules$$Inert(id, nullptr);
            v26 = v25;
            v28 = Cordon.Domain.GameWorld$$TradeProfile((Cordon_Domain_GameWorld_o *)v25, *p_t, v27);
            v29 = &StringLiteral_9565;
            if ( !v26 )
              v29 = &StringLiteral_10036;
            IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)System.String$$op_Equality(
                                                                  v28,
                                                                  (System_String_o *)*v29,
                                                                  nullptr);
            if ( *p_t != nullptr )
            {
              v31 = (char)IsProtectedEquipment;
              progression = p->fields.progression;
              IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)Cordon.Domain.GameWorld$$ReputationTradeStanding(
                                                                    this,
                                                                    p,
                                                                    (*p_t)->fields.faction,
                                                                    v30);
              if ( *p_t != nullptr )
              {
                v33 = (int)IsProtectedEquipment;
                v34 = System.String$$op_Equality(p->fields.faction, (*p_t)->fields.faction, nullptr);
                v36 = v23->fields.id;
                v37 = v34;
                if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v35);
                v38 = Cordon.Domain.JunkMarketRules$$Inert(v36, nullptr);
                *(_QWORD *)&v40 = 0;
                if ( !v38 )
                  *(float *)&v40 = Cordon.Domain.GameWorld$$SpecRank(
                                     this,
                                     p,
                                     (System_String_o *)StringLiteral_6917,
                                     2,
                                     v39);
                if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                {
                  materialSpecialization = LODWORD(v40);
                  j_il2cpp_runtime_class_init(v40);
                  LODWORD(v40) = materialSpecialization;
                }
                IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)Cordon.Domain.JunkMarketRules$$Quote(
                                                                      v23,
                                                                      progression,
                                                                      v33,
                                                                      v37,
                                                                      v31 & 1,
                                                                      *(float *)&v40,
                                                                      nullptr);
                State = this->fields.State;
                if ( State != nullptr )
                {
                  v42 = (int)IsProtectedEquipment;
                  traders = (System_Collections_Generic_List_object__o *)State->fields.traders;
                  v44 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TraderStock>_TypeInfo);
                  IsProtectedEquipment = (Cordon_Domain_TraderDef_o *)System.Predicate<object>$$.ctor(
                                                                        v44,
                                                                        v9,
                                                                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass496_0.<JunkSalePrice>b__0()`,
                                                                        0);
                  if ( traders != nullptr )
                  {
                    v45 = (Cordon_Domain_TraderStock_o *)System.Collections.Generic.List<object>$$Find(
                                                           traders,
                                                           v44,
                                                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TraderStock>.Find());
                    IsProtectedEquipment = nullptr;
                    if ( v42 < 1 || v45 == nullptr )
                      return (int)IsProtectedEquipment;
                    if ( v45->fields.buybackCash < v42 )
                    {
LABEL_6:
                      LODWORD(IsProtectedEquipment) = 0;
                      return (int)IsProtectedEquipment;
                    }
                    v46 = this->fields.State;
                    if ( v46 != nullptr && *p_t != nullptr )
                    {
                      merchantClock = this->fields.merchantClock;
                      if ( merchantClock != nullptr )
                      {
                        junkMarket = v46->fields.junkMarket;
                        v49 = (*p_t)->fields.id;
                        v50 = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                                             merchantClock->fields.method_code,
                                                             merchantClock->fields.method);
                        v52 = Cordon.Domain.GameWorld$$NpcBuybackLimit(v50, v45, v51);
                        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v53);
                        if ( Cordon.Domain.JunkMarketRules$$Remaining(junkMarket, v49, (int64_t)v50, v52, nullptr) >= v42 )
                          LODWORD(IsProtectedEquipment) = v42;
                        else
                          LODWORD(IsProtectedEquipment) = 0;
                        return (int)IsProtectedEquipment;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_50:
      sub_CB6D80(IsProtectedEquipment);
    }
  }
  return (int)IsProtectedEquipment;
}

