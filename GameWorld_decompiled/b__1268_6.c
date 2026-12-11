// Function: b__1268_6
// Signature: private bool <ValidateFactionStructure>b__1268_6(Stack x) { }
// Resolved:  0x010D4398 (via va)
// Source:    RVA 0x10D4398, Offset 0x10D0398, VA 0x10D4398

bool Cordon.Domain.GameWorld$$<ValidateFactionStructure>b__1268_6(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *x,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_20774FD & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_20774FD = 1;
  }
  if ( x == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(x->fields.contractId, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
      if ( this != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)x->fields.itemId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        if ( this != nullptr )
          return BYTE4(this->fields.npcActivePlayers) != 0;
      }
    }
LABEL_10:
    sub_CB6D80(this);
  }
  return true;
}

