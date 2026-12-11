// Function: WithdrawIntel
// Signature: private Result WithdrawIntel(Player p, string id) { }
// Resolved:  0x00FF7B64 (via va)
// Source:    RVA 0xFF7B64, Offset 0xFF3B64, VA 0xFF7B64

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$WithdrawIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass918_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  System_Collections_Generic_List_object__o *reports; // x21
  System_Predicate_T__o *v12; // x23
  Il2CppObject *v13; // x21
  const MethodInfo *v14; // x2
  System_String_o *v16; // x0

  if ( (byte_20771B8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.Find());
    sub_CB6B1C(&System.Predicate<IntelReport>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass918_0.<WithdrawIntel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass918_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13657);
    sub_CB6B1C(&StringLiteral_8293);
    sub_CB6B1C(&StringLiteral_13673);
    byte_20771B8 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass918_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass918_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass918_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      intelligenceMarket = State->fields.intelligenceMarket;
      if ( intelligenceMarket != nullptr )
      {
        reports = (System_Collections_Generic_List_object__o *)intelligenceMarket->fields.reports;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<IntelReport>_TypeInfo);
        v8 = System.Predicate<object>$$.ctor(
               v12,
               v7,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass918_0.<WithdrawIntel>b__0()`,
               0);
        if ( reports != nullptr )
        {
          v13 = System.Collections.Generic.List<object>$$Find(
                  reports,
                  v12,
                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<IntelReport>.Find());
          v8 = Cordon.Domain.GameWorld$$IntelManager(this, p, v14);
          if ( v13 == nullptr || (v8 & 1) == 0 )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_8293,
                     (System_String_o *)StringLiteral_13657,
                     nullptr);
          if ( p != nullptr )
          {
            if ( System.String$$op_Inequality(p->fields.faction, (System_String_o *)v13[1].monitor, nullptr)
              || LODWORD(v13[4].klass) == 0
              || HIDWORD(v13[4].klass) != 0 )
            {
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_8293,
                       (System_String_o *)StringLiteral_13657,
                       nullptr);
            }
            LODWORD(v13[4].klass) = 0;
            v16 = (System_String_o *)StringLiteral_13673;
            LOBYTE(v13[4].monitor) = 1;
            return Cordon.Domain.Result$$Good(v16, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

