// Function: MaxArtifactCharges
// Signature: public int MaxArtifactCharges(string id) { }
// Resolved:  0x010200B8 (via va)
// Source:    RVA 0x10200B8, Offset 0x101C0B8, VA 0x10200B8

int32_t Cordon.Domain.GameWorld$$MaxArtifactCharges(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2076FE2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FE2 = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
  if ( this == nullptr )
    goto LABEL_13;
  if ( id != nullptr )
    v6 = (Il2CppObject *)id;
  else
    v6 = (Il2CppObject *)StringLiteral_1;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        v6,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( value != nullptr )
      return HIDWORD(value[2].monitor);
LABEL_13:
    sub_CB6D80(this);
  }
  return 0;
}

