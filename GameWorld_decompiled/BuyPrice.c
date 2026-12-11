// Function: BuyPrice
// Signature: public int BuyPrice(Player p, TraderDef trader, ItemDef item) { }
// Resolved:  0x010AD684 (via va)
// Source:    RVA 0x10AD684, Offset 0x10A9684, VA 0x10AD684

int32_t Cordon.Domain.GameWorld$$BuyPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *trader,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1597_0_o *v9; // x24
  __int64 v10; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *traders; // x22
  System_Predicate_T__o *v13; // x25
  Il2CppObject *v14; // x0
  const MethodInfo *v15; // x5

  if ( (byte_20773B7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.Find());
    sub_CB6B1C(&System.Predicate<TraderStock>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1597_0.<BuyPrice>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1597_0_TypeInfo`);
    byte_20773B7 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1597_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1597_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1597_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr
    || (v9->fields.trader = trader, sub_CB6AC8(&v9->fields, trader), (State = this->fields.State) == nullptr)
    || (traders = (System_Collections_Generic_List_object__o *)State->fields.traders,
        v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TraderStock>_TypeInfo),
        v10 = System.Predicate<object>$$.ctor(
                v13,
                v9,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1597_0.<BuyPrice>b__0()`,
                0),
        traders == nullptr) )
  {
    sub_CB6D80(v10);
  }
  v14 = System.Collections.Generic.List<object>$$Find(
          traders,
          v13,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TraderStock>.Find());
  return Cordon.Domain.GameWorld$$NpcPurchaseQuote(
           this,
           p,
           v9->fields.trader,
           item,
           (Cordon_Domain_TraderStock_o *)v14,
           v15);
}

