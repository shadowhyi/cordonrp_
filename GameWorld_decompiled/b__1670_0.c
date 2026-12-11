// Function: b__1670_0
// Signature: private bool <AdminMutantBalanceRows>b__1670_0(NpcDef d) { }
// Resolved:  0x010D4E40 (via va)
// Source:    RVA 0x10D4E40, Offset 0x10D0E40, VA 0x10D4E40

bool Cordon.Domain.GameWorld$$<AdminMutantBalanceRows>b__1670_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *mutantModel; // x1

  v4 = this;
  if ( (byte_2077507 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey());
    sub_CB6B1C(&StringLiteral_8901);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077507 = 1;
  }
  if ( d != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          d->fields.faction,
                                          (System_String_o *)StringLiteral_8901,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Mutants;
      if ( this != nullptr )
      {
        if ( d->fields.mutantModel != nullptr )
          mutantModel = (Il2CppObject *)d->fields.mutantModel;
        else
          mutantModel = (Il2CppObject *)StringLiteral_1;
        return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_object__object__o *)this,
                 mutantModel,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey());
      }
    }
  }
  sub_CB6D80(this);
}

