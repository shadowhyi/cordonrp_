// Function: SpecScientificWear
// Signature: private float SpecScientificWear(Player p, Stack item) { }
// Resolved:  0x010A0118 (via va)
// Source:    RVA 0x10A0118, Offset 0x109C118, VA 0x10A0118

float Cordon.Domain.GameWorld$$SpecScientificWear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  float v7; // s8
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v9; // x4

  v6 = this;
  if ( (byte_20772DE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&StringLiteral_9563);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_7481);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9638);
    byte_20772DE = 1;
  }
  v7 = 1.0;
  if ( item == nullptr )
    return v7;
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_16;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_16;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)item->fields.itemId,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( this == nullptr )
    goto LABEL_16;
  if ( !System.String$$op_Equality(
          (System_String_o *)this->fields.combatRecordedTick,
          (System_String_o *)StringLiteral_6780,
          nullptr) )
    return v7;
  this = (Cordon_Domain_GameWorld_o *)item->fields.itemId;
  if ( this == nullptr )
    goto LABEL_16;
  if ( System.String$$Contains((System_String_o *)this, (System_String_o *)StringLiteral_9563, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(v6, p, (System_String_o *)StringLiteral_7256, 2, v9) * -0.15f)
         + 1.0;
  this = (Cordon_Domain_GameWorld_o *)item->fields.itemId;
  if ( this == nullptr )
    goto LABEL_16;
  if ( System.String$$Contains((System_String_o *)this, (System_String_o *)StringLiteral_9638, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(v6, p, (System_String_o *)StringLiteral_7256, 2, v9) * -0.15f)
         + 1.0;
  this = (Cordon_Domain_GameWorld_o *)item->fields.itemId;
  if ( this == nullptr )
LABEL_16:
    sub_CB6D80(this);
  if ( System.String$$Contains((System_String_o *)this, (System_String_o *)StringLiteral_7481, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(v6, p, (System_String_o *)StringLiteral_7256, 2, v9) * -0.15f)
         + 1.0;
  return v7;
}

