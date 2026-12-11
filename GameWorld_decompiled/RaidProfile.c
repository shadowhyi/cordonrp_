// Function: RaidProfile
// Signature: private bool RaidProfile(Npc n, out MutantProfile m) { }
// Resolved:  0x01030F88 (via va)
// Source:    RVA 0x1030F88, Offset 0x102CF88, VA 0x1030F88

bool Cordon.Domain.GameWorld$$RaidProfile(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_MutantProfile_o **m,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x1
  bool v8; // w8
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v11; // x9
  Il2CppClass *klass; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20770A6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770A6 = 1;
  }
  value = nullptr;
  *m = nullptr;
  sub_CB6AC8(m, 0);
  v8 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v7);
  Npcs = nullptr;
  if ( n != nullptr && v8 )
  {
    if ( n->fields.eventNpc || n->fields.adminSpawned )
      goto LABEL_20;
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
      if ( Npcs != nullptr )
      {
        Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                            Npcs,
                                                                            (Il2CppObject *)n->fields.definitionId,
                                                                            &value,
                                                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
        if ( ((unsigned __int8)Npcs & 1) == 0 )
          goto LABEL_20;
        if ( value != nullptr )
        {
          Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                              (System_String_o *)value[2].monitor,
                                                                              (System_String_o *)StringLiteral_8901,
                                                                              nullptr);
          if ( ((unsigned __int8)Npcs & 1) == 0 )
            goto LABEL_20;
          v11 = this->fields.Catalog;
          if ( v11 != nullptr && value != nullptr )
          {
            Npcs = (System_Collections_Generic_Dictionary_object__object__o *)v11->fields.Mutants;
            if ( Npcs != nullptr )
            {
              if ( value[4].klass != nullptr )
                klass = value[4].klass;
              else
                klass = (Il2CppClass *)StringLiteral_1;
              if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                     Npcs,
                     (Il2CppObject *)klass,
                     (Il2CppObject **)m,
                     (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
              {
                LOBYTE(Npcs) = Cordon.Domain.EliteMutantRules$$IsElite(*m, nullptr);
                return (unsigned __int8)Npcs & 1;
              }
LABEL_20:
              LOBYTE(Npcs) = 0;
              return (unsigned __int8)Npcs & 1;
            }
          }
        }
      }
    }
    sub_CB6D80(Npcs);
  }
  return (unsigned __int8)Npcs & 1;
}

