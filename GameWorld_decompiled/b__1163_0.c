// Function: b__1163_0
// Signature: private bool <ValidateFactionDevelopment>b__1163_0(KeyValuePair<string, int> x) { }
// Resolved:  0x010D4060 (via va)
// Source:    RVA 0x10D4060, Offset 0x10D0060, VA 0x10D4060

bool Cordon.Domain.GameWorld$$<ValidateFactionDevelopment>b__1163_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__int__o x,
        const MethodInfo *method)
{
  long double v3; // q0
  int32_t value; // w19
  System_String_o *key; // x20
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  value = x.fields.value;
  key = x.fields.key;
  if ( (byte_20774F9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    byte_20774F9 = 1;
  }
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FactionRanks$$Get(key, nullptr);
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
              (Il2CppObject *)key,
              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey())
        || value < 0
        || (unsigned int)value > 4;
  }
  else
  {
    return true;
  }
}

