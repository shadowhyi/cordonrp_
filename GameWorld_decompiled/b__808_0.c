// Function: b__808_0
// Signature: private bool <InitializeTradeCommerce>b__808_0(string f) { }
// Resolved:  0x010D3490 (via va)
// Source:    RVA 0x10D3490, Offset 0x10CF490, VA 0x10D3490

bool Cordon.Domain.GameWorld$$<InitializeTradeCommerce>b__808_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  if ( (byte_20774E4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774E4 = 1;
  }
  Factions = (System_Collections_Generic_Dictionary_string__FactionDef__o *)System.String$$op_Inequality(
                                                                              f,
                                                                              (System_String_o *)StringLiteral_10155,
                                                                              nullptr);
  if ( ((unsigned __int8)Factions & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (Factions = Catalog->fields.Factions) == nullptr )
    sub_CB6D80(Factions);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)Factions,
           (Il2CppObject *)f,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
}

