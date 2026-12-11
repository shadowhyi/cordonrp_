// Function: DefaultLootChance
// Signature: public float DefaultLootChance(LootEntry entry) { }
// Resolved:  0x010ADCC4 (via va)
// Source:    RVA 0x10ADCC4, Offset 0x10A9CC4, VA 0x10ADCC4

float Cordon.Domain.GameWorld$$DefaultLootChance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_LootEntry_o *entry,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  bool v6; // w0
  const MethodInfo *v7; // x2
  float result; // s0
  Il2CppObject *v9; // x21
  int32_t v10; // w0
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20773C3 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    byte_20773C3 = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr || entry == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)entry->fields.item,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  result = 0.0;
  if ( v6 )
  {
    v9 = value;
    v10 = Cordon.Domain.GameWorld$$ArtifactRarity(v4, (Cordon_Domain_ItemDef_o *)value, v7);
    return Cordon.Domain.LootTierRules$$SpawnChance((Cordon_Domain_ItemDef_o *)v9, v10, entry->fields.chance, nullptr);
  }
  return result;
}

