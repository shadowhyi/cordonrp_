// Function: b__1268_2
// Signature: private bool <ValidateFactionStructure>b__1268_2(string id) { }
// Resolved:  0x010D45BC (via va)
// Source:    RVA 0x10D45BC, Offset 0x10D05BC, VA 0x10D45BC

bool Cordon.Domain.GameWorld$$<ValidateFactionStructure>b__1268_2(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_2077500 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    byte_2077500 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions) == nullptr )
    sub_CB6D80(this);
  return !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)id,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
}

