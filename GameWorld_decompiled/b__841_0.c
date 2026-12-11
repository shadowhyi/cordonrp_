// Function: b__841_0
// Signature: private bool <PublishTradePrice>b__841_0(Stack s) { }
// Resolved:  0x010D3534 (via va)
// Source:    RVA 0x10D3534, Offset 0x10CF534, VA 0x10D3534

bool Cordon.Domain.GameWorld$$<PublishTradePrice>b__841_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_20774E5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6685);
    byte_20774E5 = 1;
  }
  if ( s == nullptr )
    goto LABEL_10;
  if ( s->fields.tradeFunded )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
      if ( this != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)s->fields.itemId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        if ( this != nullptr )
          return System.String$$op_Equality(
                   *(System_String_o **)&this->fields.combatFrameCursor,
                   (System_String_o *)StringLiteral_6685,
                   nullptr);
      }
    }
LABEL_10:
    sub_CB6D80(this);
  }
  return false;
}

