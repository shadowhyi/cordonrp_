// Function: NaturalOperationMutant
// Signature: private bool NaturalOperationMutant(Npc n, string kind) { }
// Resolved:  0x01064928 (via va)
// Source:    RVA 0x1064928, Offset 0x1060928, VA 0x1064928

bool Cordon.Domain.GameWorld$$NaturalOperationMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        System_String_o *kind,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__NpcDef__o *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v10; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF
  Cordon_Domain_Point_o v14; // 0:s0.4,4:s1.4

  if ( (byte_20770ED & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8901);
    byte_20770ED = 1;
  }
  value = nullptr;
  if ( n == nullptr )
    return false;
  v14.fields.x = n->fields.health;
  if ( v14.fields.x <= 0.0 )
    return false;
  if ( n->fields.adminSpawned )
    return false;
  if ( n->fields.eventNpc )
    return false;
  Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)Cordon.Domain.Point$$get_Finite(
                                                                      v14,
                                                                      (const MethodInfo *)&n->fields.position);
  if ( ((unsigned __int8)Npcs & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_18;
  Npcs = Catalog->fields.Npcs;
  if ( Npcs == nullptr )
    goto LABEL_18;
  Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                      (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
                                                                      (Il2CppObject *)n->fields.definitionId,
                                                                      &value,
                                                                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
  if ( ((unsigned __int8)Npcs & 1) == 0 )
    return false;
  if ( value == nullptr )
    goto LABEL_18;
  Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)System.String$$op_Equality(
                                                                      (System_String_o *)value[2].monitor,
                                                                      (System_String_o *)StringLiteral_8901,
                                                                      nullptr);
  if ( ((unsigned __int8)Npcs & 1) == 0 )
    return false;
  if ( value == nullptr )
LABEL_18:
    sub_CB6D80(Npcs);
  if ( !System.String$$op_Equality((System_String_o *)value[2].klass, kind, nullptr) )
    return false;
  return !Cordon.Domain.GameWorld$$SpawnProtected(this, n->fields.position, 1.0, v10);
}

