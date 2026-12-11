// Function: b__1268_1
// Signature: private bool <ValidateFactionStructure>b__1268_1(string id) { }
// Resolved:  0x010D450C (via va)
// Source:    RVA 0x10D450C, Offset 0x10D050C, VA 0x10D450C

bool Cordon.Domain.GameWorld$$<ValidateFactionStructure>b__1268_1(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v3; // q0
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  if ( (byte_20774FF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_20774FF = 1;
  }
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FactionRanks$$Get(id, nullptr);
  if ( Factions != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr
      || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions) == nullptr )
    {
      sub_CB6D80(Factions);
    }
    return !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
              Factions,
              (Il2CppObject *)id,
              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
  }
  else
  {
    return true;
  }
}

