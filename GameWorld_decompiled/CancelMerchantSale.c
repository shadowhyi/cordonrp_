// Function: CancelMerchantSale
// Signature: private Result CancelMerchantSale(Player p, string id) { }
// Resolved:  0x00FE8CF8 (via va)
// Source:    RVA 0xFE8CF8, Offset 0xFE4CF8, VA 0xFE8CF8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelMerchantSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass953_0_o *v7; // x22
  System_Collections_Generic_List_object__o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x24
  System_Collections_Generic_List_object__o *sales; // x21
  System_Predicate_T__o *v13; // x23
  Il2CppObject *v14; // x0
  Il2CppObject *v15; // x21
  bool v16; // w0
  const MethodInfo *v17; // x2
  __int64 v18; // x8
  Cordon_Domain_Player_o *v19; // x8
  Cordon_Domain_Player_o *v20; // x20
  System_String_o *v21; // x0
  const MethodInfo *v22; // x7

  if ( (byte_20771CD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.Remove());
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass953_0.<CancelMerchantSale>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass953_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_519);
    sub_CB6B1C(&StringLiteral_14217);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_9494);
    sub_CB6B1C(&StringLiteral_9031);
    sub_CB6B1C(&StringLiteral_14815);
    byte_20771CD = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass953_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass953_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass953_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_15;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_15;
  sales = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
  Player = (System_Collections_Generic_List_object__o *)System.Predicate<object>$$.ctor(
                                                          v13,
                                                          v7,
                                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass953_0.<CancelMerchantSale>b__0()`,
                                                          0);
  if ( sales == nullptr )
    goto LABEL_15;
  v14 = System.Collections.Generic.List<object>$$Find(
          sales,
          v13,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantSale>.Find());
  if ( v14 != nullptr )
  {
    v15 = v14;
    Player = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
    if ( Player != nullptr )
    {
      Player = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Remove(
                                                              Player,
                                                              v15,
                                                              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<MerchantSale>.Remove());
      if ( *p_p != nullptr )
      {
        v16 = System.String$$op_Equality((System_String_o *)v15[1].monitor, (*p_p)->fields.id, nullptr);
        v18 = 24;
        if ( v16 )
          v18 = 32;
        Player = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$FindPlayer(
                                                                this,
                                                                *(System_String_o **)((char *)&v15->klass + v18),
                                                                v17);
        v19 = *p_p;
        if ( *p_p != nullptr )
        {
          v20 = (Cordon_Domain_Player_o *)Player;
          v21 = System.String$$Concat(v19->fields.name, (System_String_o *)StringLiteral_519, nullptr);
          Cordon.Domain.GameWorld$$TradeNotify(
            this,
            v20,
            (System_String_o *)StringLiteral_9494,
            (System_String_o *)StringLiteral_14815,
            v21,
            (System_String_o *)StringLiteral_9498,
            false,
            v22);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14815, nullptr);
        }
      }
    }
LABEL_15:
    sub_CB6D80(Player);
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9031,
           (System_String_o *)StringLiteral_14217,
           nullptr);
}

