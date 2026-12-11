// Function: SellJunk
// Signature: private Result SellJunk(Player p, TraderDef t, TraderStock stock, Stack s, int count, string quote) { }
// Resolved:  0x0105AC5C (via va)
// Source:    RVA 0x105AC5C, Offset 0x1056C5C, VA 0x105AC5C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SellJunk(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_TraderStock_o *stock,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        System_String_o *quote,
        const MethodInfo *method)
{
  long double v8; // q0
  System_String_o *itemId; // x26
  System_Collections_Generic_List_Stack__o *IsProtectedEquipment; // x0
  __int64 *v18; // x8
  __int64 *v19; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v22; // x26
  const MethodInfo *v23; // x4
  const MethodInfo *v24; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_JunkMarketLedger_o *junkMarket; // x26
  System_String_o *id; // x29
  int32_t v28; // w27
  long double v29; // q0
  Cordon_Domain_GameWorld_o *v30; // x0
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x2
  int32_t buybackCash; // w8
  int32_t money; // w9
  int32_t v35; // w10
  Cordon_Domain_Bag_o *bag; // x8
  int32_t v37; // w10
  Cordon_Domain_WorldState_o *v38; // x8
  Cordon_Domain_JunkMarketLedger_o *v39; // x25
  System_String_o *v40; // x24
  System_String_o *v41; // x23
  int32_t v42; // w22
  long double v43; // q0
  const MethodInfo *v44; // x6
  System_String_o *v45; // x0
  System_String_o *v46; // x0
  int64_t now; // [xsp+8h] [xbp-78h]
  int32_t total; // [xsp+10h] [xbp-70h]
  int v49; // [xsp+1Ch] [xbp-64h] BYREF

  if ( (byte_207708E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_12507);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_12967);
    sub_CB6B1C(&StringLiteral_14763);
    sub_CB6B1C(&StringLiteral_8454);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_14054);
    sub_CB6B1C(&StringLiteral_15561);
    sub_CB6B1C(&StringLiteral_1);
    byte_207708E = 1;
  }
  v49 = 0;
  if ( s != nullptr )
  {
    itemId = s->fields.itemId;
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v8);
    if ( Cordon.Domain.JunkMarketRules$$IsJunk(itemId, nullptr)
      && count >= 1
      && s->fields.count >= count
      && !System.String$$op_Inequality(s->fields.contractId, (System_String_o *)StringLiteral_1, nullptr) )
    {
      IsProtectedEquipment = (System_Collections_Generic_List_Stack__o *)Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(
                                                                           p,
                                                                           s->fields.instanceId,
                                                                           nullptr);
      if ( ((unsigned __int8)IsProtectedEquipment & 1) == 0 )
      {
        merchantClock = this->fields.merchantClock;
        if ( merchantClock == nullptr )
          goto LABEL_36;
        v22 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        IsProtectedEquipment = (System_Collections_Generic_List_Stack__o *)Cordon.Domain.GameWorld$$JunkSalePrice(
                                                                             this,
                                                                             p,
                                                                             t,
                                                                             s,
                                                                             v23);
        v49 = (_DWORD)IsProtectedEquipment * count;
        if ( (int)IsProtectedEquipment < 1 )
        {
LABEL_20:
          v18 = &StringLiteral_8454;
          v19 = &StringLiteral_12507;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
        }
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_36;
        now = v22;
        total = (_DWORD)IsProtectedEquipment * count;
        if ( t == nullptr )
          goto LABEL_36;
        junkMarket = State->fields.junkMarket;
        id = t->fields.id;
        v28 = Cordon.Domain.GameWorld$$NpcBuybackLimit((Cordon_Domain_GameWorld_o *)IsProtectedEquipment, stock, v24);
        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v29);
        v30 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.JunkMarketRules$$Remaining(junkMarket, id, now, v28, nullptr);
        if ( total > (int)v30 )
          goto LABEL_20;
        IsProtectedEquipment = (System_Collections_Generic_List_Stack__o *)Cordon.Domain.GameWorld$$QuoteMatches(
                                                                             v30,
                                                                             quote,
                                                                             total,
                                                                             v31);
        if ( ((unsigned __int8)IsProtectedEquipment & 1) == 0 )
        {
          v18 = &StringLiteral_9287;
          v19 = &StringLiteral_14054;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
        }
        if ( stock == nullptr )
          goto LABEL_36;
        buybackCash = stock->fields.buybackCash;
        if ( buybackCash < total )
        {
LABEL_26:
          v18 = &StringLiteral_7082;
          v19 = &StringLiteral_12967;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
        }
        if ( p == nullptr )
          goto LABEL_36;
        money = p->fields.money;
        if ( money > 10000000 - total )
          goto LABEL_26;
        v35 = s->fields.count - count;
        s->fields.count = v35;
        if ( v35 == 0 )
        {
          bag = p->fields.bag;
          if ( bag != nullptr )
          {
            IsProtectedEquipment = bag->fields.items;
            if ( IsProtectedEquipment != nullptr )
            {
              IsProtectedEquipment = (System_Collections_Generic_List_Stack__o *)System.Collections.Generic.List<object>$$Remove(
                                                                                   (System_Collections_Generic_List_object__o *)IsProtectedEquipment,
                                                                                   (Il2CppObject *)s,
                                                                                   (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
              buybackCash = stock->fields.buybackCash;
              money = p->fields.money;
              goto LABEL_32;
            }
          }
LABEL_36:
          sub_CB6D80(IsProtectedEquipment);
        }
LABEL_32:
        v37 = buybackCash - total;
        v38 = this->fields.State;
        stock->fields.buybackCash = v37;
        p->fields.money = money + total;
        if ( v38 == nullptr )
          goto LABEL_36;
        v39 = v38->fields.junkMarket;
        v40 = p->fields.id;
        v41 = t->fields.id;
        v42 = Cordon.Domain.GameWorld$$NpcBuybackLimit((Cordon_Domain_GameWorld_o *)IsProtectedEquipment, stock, v32);
        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v43);
        Cordon.Domain.JunkMarketRules$$Credit(v39, v40, v41, now, total, v42, nullptr);
        Cordon.Domain.GameWorld$$ResourceEvent(this, s->fields.itemId, 6, (unsigned int)count, total, nullptr, v44);
        v45 = System.Int32$$ToString((int32_t)&v49, nullptr);
        v46 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_14763,
                v45,
                (System_String_o *)StringLiteral_626,
                nullptr);
        return Cordon.Domain.Result$$Good(v46, nullptr);
      }
    }
  }
  v18 = &StringLiteral_8396;
  v19 = &StringLiteral_15561;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
}

