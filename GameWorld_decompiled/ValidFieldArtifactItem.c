// Function: ValidFieldArtifactItem
// Signature: private bool ValidFieldArtifactItem(string id) { }
// Resolved:  0x010564FC (via va)
// Source:    RVA 0x10564FC, Offset 0x10524FC, VA 0x10564FC

bool Cordon.Domain.GameWorld$$ValidFieldArtifactItem(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207707A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6798);
    byte_207707A = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)id,
                                            &value,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      if ( value != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              (System_String_o *)value[2].klass,
                                              (System_String_o *)StringLiteral_6798,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) == 0 )
          return false;
        if ( value != nullptr )
        {
          if ( LOBYTE(value[14].monitor) == 0 && BYTE1(value[14].monitor) == 0 )
            return BYTE4(value[23].monitor) == 0;
          return false;
        }
      }
    }
  }
  sub_CB6D80(this);
}

