// Function: RaidRoll
// Signature: private void RaidRoll(Bag bag, string id, int count, float chance, int pressure) { }
// Resolved:  0x0105BF30 (via va)
// Source:    RVA 0x105BF30, Offset 0x1057F30, VA 0x105BF30

void Cordon.Domain.GameWorld$$RaidRoll(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *id,
        int32_t count,
        float chance,
        int32_t pressure,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v12; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v14; // x1
  float v15; // s9
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x4
  Il2CppObject *value; // [xsp+18h] [xbp-38h] BYREF

  v12 = this;
  if ( (byte_20770AE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    byte_20770AE = 1;
  }
  Catalog = v12->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)id,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
  {
    v15 = Cordon.Domain.GameWorld$$Random(v12, v14);
    if ( v15 < Cordon.Domain.GameWorld$$PersonalMutantLootChance(
                 v12,
                 chance,
                 (Cordon_Domain_ItemDef_o *)value,
                 pressure,
                 v16) )
      Cordon.Domain.GameWorld$$RaidItem(v12, bag, id, count, v17);
  }
}

