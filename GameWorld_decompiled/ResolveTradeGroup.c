// Function: ResolveTradeGroup
// Signature: private TradeGroup ResolveTradeGroup(Bag bag, string id, bool listedOnly, string faction = "") { }
// Resolved:  0x0107A394 (via va)
// Source:    RVA 0x107A394, Offset 0x1076394, VA 0x107A394

Cordon_Domain_Economy_TradeGroup_o *Cordon.Domain.GameWorld$$ResolveTradeGroup(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *id,
        bool listedOnly,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass836_0_o *v11; // x24
  __int64 v12; // x0
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_Func_Stack__int__o *v14; // x25
  System_Func_Stack__int__o *v15; // x26
  System_Func_Stack__string__o *v16; // x24

  if ( (byte_207717D & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SaleSignature());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass836_0.<ResolveTradeGroup>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass836_0.<ResolveTradeGroup>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass836_0_TypeInfo`);
    byte_207717D = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass836_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass836_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass836_0$$.ctor`(v11, nullptr);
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
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass836_0.<ResolveTradeGroup>b__0()`,
    0);
  v15 = (System_Func_Stack__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
  System.Func<object, int>$$.ctor(
    v15,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass836_0.<ResolveTradeGroup>b__1()`,
    0);
  v16 = (System_Func_Stack__string__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
  System.Func<object, object>$$.ctor(v16, this, Method$Cordon.Domain.GameWorld.SaleSignature(), 0);
  return Cordon.Domain.Economy.TradeStockGrouping$$Resolve(bag, Catalog, id, listedOnly, v14, v15, v16, nullptr);
}

