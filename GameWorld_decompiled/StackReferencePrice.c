// Function: StackReferencePrice
// Signature: private int StackReferencePrice(Stack s, ItemDef d) { }
// Resolved:  0x0107052C (via va)
// Source:    RVA 0x107052C, Offset 0x106C52C, VA 0x107052C

int32_t Cordon.Domain.GameWorld$$StackReferencePrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  float condition; // s8
  int32_t v8; // w21
  const MethodInfo *v9; // x2
  int32_t v10; // w0
  int32_t v11; // w21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  v6 = this;
  if ( (byte_2077141 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6798);
    byte_2077141 = 1;
  }
  value = nullptr;
  if ( s != nullptr )
  {
    condition = s->fields.condition;
    v8 = Cordon.Domain.GameWorld$$ArtifactCharges(v6, s, (const MethodInfo *)d);
    v10 = Cordon.Domain.GameWorld$$MaxArtifactCharges(v6, s->fields.itemId, v9);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$Reference(d, condition, v8, v10, nullptr);
    v11 = (int)this;
    if ( s->fields.artifactSelection == 0 )
      return v11;
    if ( d != nullptr )
    {
      if ( !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr) )
        return v11;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
        return v11;
      Catalog = v6->fields.Catalog;
      if ( Catalog != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
        if ( this != nullptr )
        {
          if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                 (System_Collections_Generic_Dictionary_object__object__o *)this,
                 (Il2CppObject *)s->fields.itemId,
                 &value,
                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue()) )
          {
            return Cordon.Domain.ArtifactSelectionRules$$MarketReference(
                     v11,
                     (Cordon_Domain_ArtifactAbilityDef_o *)value,
                     s->fields.artifactSelection,
                     nullptr);
          }
          return v11;
        }
      }
    }
  }
  sub_CB6D80(this);
}

