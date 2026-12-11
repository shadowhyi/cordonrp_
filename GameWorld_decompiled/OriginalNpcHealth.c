// Function: OriginalNpcHealth
// Signature: private float OriginalNpcHealth(NpcDef d) { }
// Resolved:  0x010C0DF4 (via va)
// Source:    RVA 0x10C0DF4, Offset 0x10BCDF4, VA 0x10C0DF4

float Cordon.Domain.GameWorld$$OriginalNpcHealth(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  System_String_o *Layout; // x0
  System_Collections_Generic_Dictionary_string__MutantProfile__o *Mutants; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *mutantModel; // x1
  Il2CppObject *v9; // x20
  float v10; // s0
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077406 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077406 = 1;
  }
  Layout = this->fields.Layout;
  value = nullptr;
  Mutants = (System_Collections_Generic_Dictionary_string__MutantProfile__o *)System.String$$op_Equality(
                                                                                Layout,
                                                                                (System_String_o *)StringLiteral_8464,
                                                                                nullptr);
  if ( ((unsigned __int8)Mutants & 1) == 0 )
  {
    if ( d != nullptr )
      return d->fields.health;
  }
  else if ( d != nullptr )
  {
    Mutants = (System_Collections_Generic_Dictionary_string__MutantProfile__o *)System.String$$op_Equality(
                                                                                  d->fields.faction,
                                                                                  (System_String_o *)StringLiteral_8901,
                                                                                  nullptr);
    if ( ((unsigned __int8)Mutants & 1) == 0 )
      return d->fields.health;
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Mutants = Catalog->fields.Mutants;
      if ( Mutants != nullptr )
      {
        if ( d->fields.mutantModel != nullptr )
          mutantModel = (Il2CppObject *)d->fields.mutantModel;
        else
          mutantModel = (Il2CppObject *)StringLiteral_1;
        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
               mutantModel,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
        {
          v9 = value;
          v10 = Cordon.Domain.TesterWorldRules$$MutantHealth(
                  (Cordon_Domain_MutantProfile_o *)value,
                  d->fields.health,
                  nullptr);
          return Cordon.Domain.EliteMutantRules$$Health((Cordon_Domain_MutantProfile_o *)v9, v10, nullptr);
        }
        return d->fields.health;
      }
    }
  }
  sub_CB6D80(Mutants);
}

