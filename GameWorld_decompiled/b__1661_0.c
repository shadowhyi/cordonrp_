// Function: b__1661_0
// Signature: private string <QuestRewardLabel>b__1661_0(QuestRewardDef r) { }
// Resolved:  0x010D4948 (via va)
// Source:    RVA 0x10D4948, Offset 0x10D0948, VA 0x10D4948

System_String_o *Cordon.Domain.GameWorld$$<QuestRewardLabel>b__1661_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestRewardDef_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v6; // x1
  System_String_o *combatFrames; // x20
  System_String_o *v8; // x22
  Cordon_Domain_Catalog_o *v9; // x8
  Il2CppObject *v10; // x0
  int32_t count; // w0
  System_String_o *v12; // x0
  int32_t v14; // [xsp+Ch] [xbp-34h] BYREF

  v4 = this;
  if ( (byte_2077505 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_392);
    byte_2077505 = 1;
  }
  Catalog = v4->fields.Catalog;
  v14 = 0;
  if ( Catalog != nullptr && r != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)r->fields.item,
                                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( this != nullptr )
      {
        combatFrames = (System_String_o *)this->fields.combatFrames;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, v6);
        v8 = (System_String_o *)StringLiteral_392;
        if ( ((unsigned __int8)this & 1) == 0 )
        {
          count = r->fields.count;
          goto LABEL_12;
        }
        v9 = v4->fields.Catalog;
        if ( v9 != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)v9->fields.Items;
          if ( this != nullptr )
          {
            v10 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)this,
                    (Il2CppObject *)r->fields.item,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            count = Cordon.Domain.AmmoPackRules$$GeneratedRounds(
                      (Cordon_Domain_ItemDef_o *)v10,
                      r->fields.count,
                      nullptr);
LABEL_12:
            v14 = count;
            v12 = System.Int32$$ToString((int32_t)&v14, nullptr);
            return System.String$$Concat_26013608(combatFrames, v8, v12, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

