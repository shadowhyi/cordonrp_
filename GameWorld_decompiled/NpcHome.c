// Function: NpcHome
// Signature: private NpcDef NpcHome(Npc n, NpcDef actual) { }
// Resolved:  0x010348A0 (via va)
// Source:    RVA 0x10348A0, Offset 0x10308A0, VA 0x10348A0

Cordon_Domain_NpcDef_o *Cordon.Domain.GameWorld$$NpcHome(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *actual,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__NpcDef__o *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20773D2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8901);
    byte_20773D2 = 1;
  }
  value = nullptr;
  Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                      this,
                                                                      (const MethodInfo *)n);
  if ( ((unsigned __int8)Npcs & 1) != 0 )
  {
    if ( n == nullptr )
      goto LABEL_13;
    if ( n->fields.eventNpc )
      return actual;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_13;
    Npcs = Catalog->fields.Npcs;
    if ( Npcs == nullptr )
      goto LABEL_13;
    Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                        (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
                                                                        (Il2CppObject *)n->fields.id,
                                                                        &value,
                                                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    if ( ((unsigned __int8)Npcs & 1) == 0 )
      return actual;
    if ( value == nullptr )
LABEL_13:
      sub_CB6D80(Npcs);
    if ( System.String$$op_Equality((System_String_o *)value[2].monitor, (System_String_o *)StringLiteral_8901, nullptr) )
      return (Cordon_Domain_NpcDef_o *)value;
  }
  return actual;
}

