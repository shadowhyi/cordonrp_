// Function: AuctionCancel
// Signature: private Result AuctionCancel(Player p, string id) { }
// Resolved:  0x00FDCEC8 (via va)
// Source:    RVA 0xFDCEC8, Offset 0xFD8EC8, VA 0xFDCEC8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionCancel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass739_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_List_object__o *lots; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_AuctionLot_o *v13; // x21
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x2

  if ( (byte_2077136 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Find());
    sub_CB6B1C(&System.Predicate<AuctionLot>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass739_0.<AuctionCancel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass739_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12546);
    sub_CB6B1C(&StringLiteral_7253);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_12552);
    byte_2077136 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass739_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass739_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass739_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      finance = State->fields.finance;
      if ( finance != nullptr )
      {
        lots = (System_Collections_Generic_List_object__o *)finance->fields.lots;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<AuctionLot>_TypeInfo);
        v8 = System.Predicate<object>$$.ctor(
               v12,
               v7,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass739_0.<AuctionCancel>b__0()`,
               0);
        if ( lots != nullptr )
        {
          v13 = (Cordon_Domain_AuctionLot_o *)System.Collections.Generic.List<object>$$Find(
                                                lots,
                                                v12,
                                                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<AuctionLot>.Find());
          v8 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v14);
          if ( (v8 & 1) == 0 || v13 == nullptr || this->fields._TesterMode_k__BackingField )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_6845,
                     (System_String_o *)StringLiteral_12552,
                     nullptr);
          if ( p != nullptr )
          {
            if ( System.String$$op_Inequality(v13->fields.seller, p->fields.id, nullptr)
              || System.String$$op_Equality(v13->fields.status, (System_String_o *)StringLiteral_7253, nullptr)
              || v13->fields.bid >= 1 )
            {
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_6845,
                       (System_String_o *)StringLiteral_12552,
                       nullptr);
            }
            Cordon.Domain.GameWorld$$AuctionReturn(this, v13, v15);
            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12546, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

