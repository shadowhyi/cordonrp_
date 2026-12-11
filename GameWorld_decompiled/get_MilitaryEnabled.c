// Function: get_MilitaryEnabled
// Signature: private bool get_MilitaryEnabled() { }
// Resolved:  0x010A0AC4 (via va)
// Source:    RVA 0x10A0AC4, Offset 0x109CAC4, VA 0x10A0AC4

bool Cordon.Domain.GameWorld$$get_MilitaryEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v5; // x8

  if ( (byte_20772E9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_8464);
    byte_20772E9 = 1;
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          this->fields.Layout,
                                                                          (System_String_o *)StringLiteral_8464,
                                                                          nullptr);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_12;
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      goto LABEL_12;
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                                                            Factions,
                                                                            (Il2CppObject *)StringLiteral_8781,
                                                                            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    if ( ((unsigned __int8)Factions & 1) != 0 )
    {
      v5 = this->fields.Catalog;
      if ( v5 != nullptr )
      {
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)v5->fields.Factions;
        if ( Factions != nullptr )
        {
          Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                  Factions,
                                                                                  (Il2CppObject *)StringLiteral_8781,
                                                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
          if ( Factions != nullptr )
            return LOBYTE(Factions->fields._freeCount) != 0;
        }
      }
LABEL_12:
      sub_CB6D80(Factions);
    }
  }
  return false;
}

