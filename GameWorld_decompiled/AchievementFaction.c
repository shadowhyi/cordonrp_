// Function: AchievementFaction
// Signature: private bool AchievementFaction(string faction) { }
// Resolved:  0x0108C2A4 (via va)
// Source:    RVA 0x108C2A4, Offset 0x10882A4, VA 0x108C2A4

bool Cordon.Domain.GameWorld$$AchievementFaction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v6; // q0

  v4 = this;
  if ( (byte_2077237 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_2077237 = 1;
  }
  if ( faction == nullptr )
    return false;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions) == nullptr )
    sub_CB6D80(this);
  if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)faction,
          (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
    return false;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  return Cordon.Domain.FactionRanks$$Get(faction, nullptr) != nullptr;
}

