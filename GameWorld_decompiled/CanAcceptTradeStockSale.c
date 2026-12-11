// Function: CanAcceptTradeStockSale
// Signature: private bool CanAcceptTradeStockSale(Player p, MerchantSale sale) { }
// Resolved:  0x0107B5F0 (via va)
// Source:    RVA 0x107B5F0, Offset 0x10775F0, VA 0x107B5F0

bool Cordon.Domain.GameWorld$$CanAcceptTradeStockSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_MerchantSale_o *sale,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x2
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v13; // x22
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x4
  Cordon_Domain_Stack_o *v17; // x23
  const MethodInfo *v18; // x2
  int32_t v19; // w24
  const MethodInfo *v20; // x4
  bool v21; // cc
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x4
  const MethodInfo *v25; // x2
  System_String_o *itemSignature; // x21
  System_String_o *v27; // x0
  const MethodInfo *v28; // x5
  const MethodInfo *v29; // x5
  const MethodInfo *v30; // x2
  __int64 price; // x24
  int32_t v32; // w21
  const MethodInfo *v33; // x3
  int32_t v34; // w20
  long double v35; // q0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v37; // x1
  Il2CppObject *v38; // x24
  long double v39; // q0

  v6 = this;
  if ( (byte_2077188 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077188 = 1;
  }
  if ( sale == nullptr )
    goto LABEL_16;
  if ( p == nullptr )
    goto LABEL_36;
  if ( System.String$$op_Inequality(sale->fields.buyer, p->fields.id, nullptr) )
    goto LABEL_16;
  if ( !Cordon.Domain.GameWorld$$TradeCanManage(v6, p, v7) )
    goto LABEL_16;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeAtStock(v6, p, p->fields.faction, v8);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_16;
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_36;
  if ( sale->fields.expiresAt <= State->fields.time
    || Cordon.Domain.GameWorld$$TradeBalance(v6, p->fields.faction, v9) < sale->fields.price )
  {
    goto LABEL_16;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(v6, sale->fields.seller, v11);
  if ( Player != nullptr )
  {
    v13 = Player;
    if ( System.String$$op_Equality(Player->fields.faction, p->fields.faction, nullptr)
      || !Cordon.Domain.GameWorld$$TradePartner(v6, v13, p, v14)
      || !Cordon.Domain.GameWorld$$MerchantNear(v6, v13, p, 5.0, v15)
      || v13->fields.money > 10000000 - sale->fields.price )
    {
      goto LABEL_16;
    }
    v17 = Cordon.Domain.GameWorld$$Saleable(v6, v13, sale->fields.instance, sale->fields.count, v16);
    v19 = Cordon.Domain.GameWorld$$TradeBalance(v6, p->fields.faction, v18);
    v21 = v19 < Cordon.Domain.GameWorld$$SanctionPrice(v6, p, v13->fields.faction, sale->fields.price, v20);
    LOBYTE(Player) = 0;
    if ( !v21 && v17 != nullptr )
    {
      if ( !System.String$$op_Equality(v17->fields.itemId, sale->fields.itemId, nullptr) )
        goto LABEL_16;
      if ( Cordon.Domain.GameWorld$$TradeAtStock(v6, v13, p->fields.faction, v22) )
      {
LABEL_22:
        if ( Cordon.Domain.GameWorld$$CanOfferSaleTo(v6, v13, p, v17, v24) )
        {
          itemSignature = sale->fields.itemSignature;
          v27 = Cordon.Domain.GameWorld$$SaleSignature(v6, v17, v25);
          if ( System.String$$op_Equality(itemSignature, v27, nullptr)
            && Cordon.Domain.GameWorld$$SaleCoversCost(v6, v13, v17, sale->fields.count, sale->fields.price, v28)
            && Cordon.Domain.GameWorld$$SaleWithinMargin(v6, v13, v17, sale->fields.count, sale->fields.price, v29) )
          {
            price = sale->fields.price;
            v32 = Cordon.Domain.GameWorld$$TradeReference(v6, v17, v30);
            v34 = Cordon.Domain.GameWorld$$TradeCostBasis(v6, v17, v13->fields.faction, v33);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v35);
            LOBYTE(Player) = price <= 3 * sale->fields.count * (__int64)System.Math$$Max_27420712(v32, v34, nullptr) / 2;
            return (char)Player;
          }
        }
LABEL_16:
        LOBYTE(Player) = 0;
        return (char)Player;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v6, v23);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_16;
      Catalog = v6->fields.Catalog;
      if ( Catalog != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
        if ( this != nullptr )
        {
          v38 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                  (Il2CppObject *)v17->fields.itemId,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v39);
          if ( !Cordon.Domain.GameWorld$$Biological((Cordon_Domain_ItemDef_o *)v38, v37) )
            goto LABEL_16;
          goto LABEL_22;
        }
      }
LABEL_36:
      sub_CB6D80(this);
    }
  }
  return (char)Player;
}

