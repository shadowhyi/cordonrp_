// Function: ArtifactRarity
// Signature: private int ArtifactRarity(ItemDef d) { }
// Resolved:  0x00FB2734 (via va)
// Source:    RVA 0xFB2734, Offset 0xFAE734, VA 0xFB2734

int32_t Cordon.Domain.GameWorld$$ArtifactRarity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20773CE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    byte_20773CE = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_11;
  if ( d == nullptr )
    goto LABEL_11;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
  if ( this == nullptr )
    goto LABEL_11;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)d->fields.id,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( value != nullptr )
      return (int32_t)value[2].monitor;
LABEL_11:
    sub_CB6D80(this);
  }
  return 0;
}

