// Function: CancelTradeResearch
// Signature: private Result CancelTradeResearch(Player p, string id) { }
// Resolved:  0x00FE1A80 (via va)
// Source:    RVA 0xFE1A80, Offset 0xFDDA80, VA 0xFE1A80

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelTradeResearch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1047_0_o *v7; // x22
  Il2CppObject *v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_object__o *research; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_TradeResearchOrder_o *v13; // x21
  const MethodInfo *v14; // x2
  Cordon_Domain_WorldState_o *v16; // x8
  Cordon_Domain_TradeCommerceState_o *v17; // x8
  bool v18; // w0
  System_String_o **v19; // x8

  if ( (byte_207720F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Find());
    sub_CB6B1C(&System.Predicate<TradeResearchOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1047_0.<CancelTradeResearch>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1047_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13635);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_11269);
    sub_CB6B1C(&StringLiteral_13429);
    byte_207720F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1047_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1047_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1047_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      tradeCommerce = State->fields.tradeCommerce;
      if ( tradeCommerce != nullptr )
      {
        research = (System_Collections_Generic_List_object__o *)tradeCommerce->fields.research;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TradeResearchOrder>_TypeInfo);
        v8 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                               v12,
                               v7,
                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1047_0.<CancelTradeResearch>b__0()`,
                               0);
        if ( research != nullptr )
        {
          v8 = System.Collections.Generic.List<object>$$Find(
                 research,
                 v12,
                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TradeResearchOrder>.Find());
          if ( v8 == nullptr )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_6868,
                     (System_String_o *)StringLiteral_13635,
                     nullptr);
          if ( p != nullptr )
          {
            v13 = (Cordon_Domain_TradeResearchOrder_o *)v8;
            if ( System.String$$op_Inequality((System_String_o *)v8[1].monitor, p->fields.id, nullptr) )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_6868,
                       (System_String_o *)StringLiteral_13635,
                       nullptr);
            Cordon.Domain.GameWorld$$RefundTradeResearch(this, v13, v14);
            v16 = this->fields.State;
            if ( v16 != nullptr )
            {
              v17 = v16->fields.tradeCommerce;
              if ( v17 != nullptr )
              {
                v8 = (Il2CppObject *)v17->fields.research;
                if ( v8 != nullptr )
                {
                  v18 = System.Collections.Generic.List<object>$$Contains(
                          (System_Collections_Generic_List_object__o *)v8,
                          (Il2CppObject *)v13,
                          (const MethodInfo_157475C *)Method$System.Collections.Generic.List<TradeResearchOrder>.Contains());
                  v19 = (System_String_o **)&StringLiteral_11269;
                  if ( !v18 )
                    v19 = (System_String_o **)&StringLiteral_13429;
                  return Cordon.Domain.Result$$Good(*v19, nullptr);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

