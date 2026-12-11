// Function: WarehouseProductionPart
// Signature: private bool WarehouseProductionPart(Stack s, string item) { }
// Resolved:  0x01094C8C (via va)
// Source:    RVA 0x1094C8C, Offset 0x1090C8C, VA 0x1094C8C

bool Cordon.Domain.GameWorld$$WarehouseProductionPart(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *item,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v11; // x0

  if ( (byte_2077286 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_2077286 = 1;
  }
  if ( s == nullptr )
    goto LABEL_16;
  listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                        s->fields.itemId,
                                                                        item,
                                                                        nullptr);
  if ( ((unsigned __int8)listings & 1) == 0 || s->fields.count < 1 )
    goto LABEL_16;
  State = this->fields.State;
  if ( State != nullptr )
  {
    tradeCommerce = State->fields.tradeCommerce;
    if ( tradeCommerce != nullptr )
    {
      listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.listings;
      if ( listings != nullptr )
      {
        if ( System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
               listings,
               (Il2CppObject *)s->fields.instanceId,
               (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
        {
          goto LABEL_16;
        }
        listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.Inventory$$InstanceSpecific(
                                                                              s,
                                                                              nullptr);
        if ( ((unsigned __int8)listings & 1) != 0 )
          goto LABEL_16;
        Catalog = this->fields.Catalog;
        if ( Catalog != nullptr )
        {
          listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Catalog->fields.Items;
          if ( listings != nullptr )
          {
            v11 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)listings,
                    (Il2CppObject *)s->fields.itemId,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            if ( v11 != nullptr )
            {
              if ( BYTE4(v11[23].monitor) != 0 || LOBYTE(v11[14].monitor) != 0 )
              {
LABEL_16:
                LOBYTE(v11) = 0;
                return (char)v11;
              }
              LOBYTE(v11) = BYTE1(v11[14].monitor) == 0;
            }
            return (char)v11;
          }
        }
      }
    }
  }
  sub_CB6D80(listings);
}

