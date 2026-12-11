// Function: TradeFaction
// Signature: private bool TradeFaction(string f) { }
// Resolved:  0x0106E5DC (via va)
// Source:    RVA 0x106E5DC, Offset 0x106A5DC, VA 0x106E5DC

bool Cordon.Domain.GameWorld$$TradeFaction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  long double v3; // q0
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  if ( (byte_2077168 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_2077168 = 1;
  }
  if ( f == nullptr )
    return false;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FactionRanks$$Get(f, nullptr);
  if ( Factions == nullptr )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions) == nullptr )
  {
    sub_CB6D80(Factions);
  }
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           Factions,
           (Il2CppObject *)f,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
}

