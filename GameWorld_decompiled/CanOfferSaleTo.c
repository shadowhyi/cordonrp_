// Function: CanOfferSaleTo
// Signature: private bool CanOfferSaleTo(Player seller, Player buyer, Stack stack) { }
// Resolved:  0x0106950C (via va)
// Source:    RVA 0x106950C, Offset 0x106550C, VA 0x106950C

bool Cordon.Domain.GameWorld$$CanOfferSaleTo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *seller,
        Cordon_Domain_Player_o *buyer,
        Cordon_Domain_Stack_o *stack,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *CanFactionTrade; // x0
  const MethodInfo *v10; // x4
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x1
  const MethodInfo *v16; // x2
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x3
  const MethodInfo *v19; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x2
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x1
  long double v26; // q0
  Il2CppObject *v27; // x20
  _BOOL8 v28; // x0
  const MethodInfo *v29; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077122 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_8403);
    byte_2077122 = 1;
  }
  value = nullptr;
  if ( stack != nullptr )
  {
    CanFactionTrade = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$TradePartner(
                                                                                    this,
                                                                                    seller,
                                                                                    buyer,
                                                                                    (const MethodInfo *)stack);
    if ( ((unsigned __int8)CanFactionTrade & 1) != 0 )
    {
      if ( seller == nullptr || buyer == nullptr )
        goto LABEL_31;
      if ( Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
             this,
             seller->fields.faction,
             buyer->fields.faction,
             stack,
             v10)
        && !Cordon.Domain.GameWorld$$TradeEmbargo(this, seller, buyer->fields.faction, v11)
        && !Cordon.Domain.GameWorld$$TradeEmbargo(this, buyer, seller->fields.faction, v12)
        && (!Cordon.Domain.GameWorld$$get_TieredEcology(this, v13)
         || (v17 = System.String$$op_Inequality(stack->fields.itemId, (System_String_o *)StringLiteral_8403, nullptr))
         || Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v17, seller, v16)) )
      {
        if ( Cordon.Domain.GameWorld$$CanOfferMerchantSale(this, seller, v16) )
          return true;
        if ( Cordon.Domain.GameWorld$$ScienceSale(this, seller, stack, v18) )
          return true;
        CanFactionTrade = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$CanFactionTrade(
                                                                                        this,
                                                                                        buyer,
                                                                                        v19);
        if ( ((unsigned __int8)CanFactionTrade & 1) != 0 )
          return true;
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr || (CanFactionTrade = Catalog->fields.Items) == nullptr )
LABEL_31:
          sub_CB6D80(CanFactionTrade);
        v21 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)CanFactionTrade,
                (Il2CppObject *)stack->fields.itemId,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( v21 )
        {
          if ( Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v21, buyer, v22)
            && Cordon.Domain.GameWorld$$Exportable(this, (Cordon_Domain_ItemDef_o *)value, v24) )
          {
            return true;
          }
          if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v23) )
          {
            v27 = value;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v26);
            v28 = Cordon.Domain.GameWorld$$Biological((Cordon_Domain_ItemDef_o *)v27, v25);
            if ( v28 )
              return true;
            CanFactionTrade = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$Scientist(
                                                                                            (Cordon_Domain_GameWorld_o *)v28,
                                                                                            buyer,
                                                                                            v29);
            if ( ((unsigned __int8)CanFactionTrade & 1) != 0 )
            {
              if ( value != nullptr )
                return System.String$$op_Equality(
                         (System_String_o *)value[2].klass,
                         (System_String_o *)StringLiteral_6798,
                         nullptr);
              goto LABEL_31;
            }
          }
        }
      }
    }
  }
  return false;
}

