// Function: MarketFor
// Signature: private FactionServiceOrder MarketFor(Player p, QuestProgress progress) { }
// Resolved:  0x01065960 (via va)
// Source:    RVA 0x1065960, Offset 0x1061960, VA 0x1065960

Cordon_Domain_FactionServiceOrder_o *Cordon.Domain.GameWorld$$MarketFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass760_0_o *v7; // x20
  __int64 v8; // x0
  Cordon_Domain_QuestProgress_o *v9; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionServiceOrders; // x19
  System_Predicate_T__o *v13; // x21

  if ( (byte_2077147 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.Find());
    sub_CB6B1C(&System.Predicate<FactionServiceOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass760_0.<MarketFor>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass760_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077147 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass760_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass760_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass760_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.progress = progress;
    sub_CB6AC8(&v7->fields, progress);
    v7->fields.p = p;
    sub_CB6AC8(&v7->fields.p, p);
    v9 = v7->fields.progress;
    if ( v9 == nullptr )
      return nullptr;
    v8 = System.String$$op_Equality(v9->fields.marketOrderId, (System_String_o *)StringLiteral_1, nullptr);
    if ( (v8 & 1) != 0 )
      return nullptr;
    State = this->fields.State;
    if ( State != nullptr )
    {
      factionServiceOrders = (System_Collections_Generic_List_object__o *)State->fields.factionServiceOrders;
      v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionServiceOrder>_TypeInfo);
      v8 = System.Predicate<object>$$.ctor(
             v13,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass760_0.<MarketFor>b__0()`,
             0);
      if ( factionServiceOrders != nullptr )
        return (Cordon_Domain_FactionServiceOrder_o *)System.Collections.Generic.List<object>$$Find(
                                                        factionServiceOrders,
                                                        v13,
                                                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionServiceOrder>.Find());
    }
  }
  sub_CB6D80(v8);
}

