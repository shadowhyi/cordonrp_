// Function: ValidEmissionItem
// Signature: private bool ValidEmissionItem(string id) { }
// Resolved:  0x010565D0 (via va)
// Source:    RVA 0x10565D0, Offset 0x10525D0, VA 0x10565D0

bool Cordon.Domain.GameWorld$$ValidEmissionItem(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v6; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207707B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    byte_207707B = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)id,
                                            &value,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      if ( value != nullptr )
      {
        if ( (unsigned int)(LODWORD(value[2].monitor) - 1) > 3 )
          return false;
        return Cordon.Domain.GameWorld$$ValidFieldArtifactItem(v4, id, v6);
      }
    }
  }
  sub_CB6D80(this);
}

