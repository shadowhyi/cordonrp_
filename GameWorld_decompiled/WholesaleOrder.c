// Function: WholesaleOrder
// Signature: private bool WholesaleOrder(TradeStockOrder o) { }
// Resolved:  0x01079B3C (via va)
// Source:    RVA 0x1079B3C, Offset 0x1075B3C, VA 0x1079B3C

bool Cordon.Domain.GameWorld$$WholesaleOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  bool v5; // w0
  const MethodInfo *v6; // x1
  long double v7; // q0
  bool v8; // w8
  System_String_o *buyerFaction; // x20
  const MethodInfo *v10; // x1
  long double v11; // q0
  System_String_o *sellerFaction; // x19

  if ( (byte_2077176 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077176 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)o);
  v8 = false;
  if ( o != nullptr && v5 )
  {
    buyerFaction = o->fields.buyerFaction;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    if ( Cordon.Domain.GameWorld$$CommercialFaction(buyerFaction, v6) )
    {
      sellerFaction = o->fields.sellerFaction;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v11);
      return !Cordon.Domain.GameWorld$$CommercialFaction(sellerFaction, v10);
    }
    else
    {
      return false;
    }
  }
  return v8;
}

