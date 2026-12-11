// Function: TradeGroups
// Signature: private IEnumerable<TradeGroup> TradeGroups(Bag bag, bool listedOnly, bool prices = True, string faction = "") { }
// Resolved:  0x0107A20C (via va)
// Source:    RVA 0x107A20C, Offset 0x107620C, VA 0x107A20C

System_Collections_Generic_IEnumerable_TradeGroup__o *Cordon.Domain.GameWorld$$TradeGroups(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        bool listedOnly,
        bool prices,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass835_0_o *v11; // x24
  __int64 v12; // x0
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_Func_Stack__int__o *v14; // x25
  System_Func_Stack__int__o *v15; // x26
  System_Func_Stack__string__o *v16; // x24

  if ( (byte_207717C & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SaleSignature());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass835_0.<TradeGroups>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass835_0.<TradeGroups>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass835_0_TypeInfo`);
    byte_207717C = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass835_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass835_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass835_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    sub_CB6D80(v12);
  v11->fields.__4__this = this;
  sub_CB6AC8(&v11->fields, this);
  v11->fields.faction = faction;
  sub_CB6AC8(&v11->fields.faction, faction);
  Catalog = this->fields.Catalog;
  v14 = (System_Func_Stack__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
  System.Func<object, int>$$.ctor(
    v14,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass835_0.<TradeGroups>b__0()`,
    0);
  v15 = (System_Func_Stack__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
  System.Func<object, int>$$.ctor(
    v15,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass835_0.<TradeGroups>b__1()`,
    0);
  v16 = (System_Func_Stack__string__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
  System.Func<object, object>$$.ctor(v16, this, Method$Cordon.Domain.GameWorld.SaleSignature(), 0);
  return Cordon.Domain.Economy.TradeStockGrouping$$Build(bag, Catalog, listedOnly, prices, v14, v15, v16, nullptr);
}

