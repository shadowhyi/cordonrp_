// Function: TradeStock
// Signature: private Bag TradeStock(string f) { }
// Resolved:  0x0106B940 (via va)
// Source:    RVA 0x106B940, Offset 0x1067940, VA 0x106B940

Cordon_Domain_Bag_o *Cordon.Domain.GameWorld$$TradeStock(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__Bag__o *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  if ( (byte_207716A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&StringLiteral_10155);
    byte_207716A = 1;
  }
  factionWarehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)System.String$$op_Equality(
                                                                                f,
                                                                                (System_String_o *)StringLiteral_10155,
                                                                                nullptr);
  State = this->fields.State;
  if ( ((unsigned __int8)factionWarehouses & 1) != 0 )
  {
    if ( State == nullptr )
      goto LABEL_11;
    factionWarehouses = State->fields.factionWarehouses;
    if ( factionWarehouses == nullptr )
      goto LABEL_11;
  }
  else if ( State == nullptr
         || (tradeCommerce = State->fields.tradeCommerce) == nullptr
         || (factionWarehouses = tradeCommerce->fields.warehouses) == nullptr )
  {
LABEL_11:
    sub_CB6D80(factionWarehouses);
  }
  return (Cordon_Domain_Bag_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                  (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                  (Il2CppObject *)f,
                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
}

