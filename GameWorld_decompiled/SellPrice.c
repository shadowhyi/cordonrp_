// Function: SellPrice
// Signature: public int SellPrice(Player p, Stack s) { }
// Resolved:  0x01070658 (via va)
// Source:    RVA 0x1070658, Offset 0x106C658, VA 0x1070658

int32_t Cordon.Domain.GameWorld$$SellPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v8; // x22
  const MethodInfo *v9; // x3
  Cordon_Domain_ProgressionState_o *progression; // x20
  int32_t v11; // w2

  v6 = this;
  if ( (byte_2077143 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_2077143 = 1;
  }
  if ( s != nullptr )
  {
    Catalog = v6->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_10;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this == nullptr )
      goto LABEL_10;
    v8 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)s->fields.itemId,
           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$NpcBuys((Cordon_Domain_ItemDef_o *)v8, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( p != nullptr )
      {
        progression = p->fields.progression;
        v11 = Cordon.Domain.GameWorld$$StackReferencePrice(v6, s, (Cordon_Domain_ItemDef_o *)v8, v9);
        return Cordon.Domain.EconomyRules$$SellReference(progression, (Cordon_Domain_ItemDef_o *)v8, v11, nullptr);
      }
LABEL_10:
      sub_CB6D80(this);
    }
  }
  return 0;
}

