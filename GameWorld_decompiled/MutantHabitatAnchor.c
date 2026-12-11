// Function: MutantHabitatAnchor
// Signature: private Point MutantHabitatAnchor(Npc n, NpcDef home) { }
// Resolved:  0x0105B238 (via va)
// Source:    RVA 0x105B238, Offset 0x1057238, VA 0x105B238

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$MutantHabitatAnchor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *home,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Point_o *p_position; // x8
  float *p_z; // x9
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v6 = this;
  if ( (byte_2077093 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.ContainsKey());
    byte_2077093 = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_13;
  if ( n == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
  if ( this == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)n->fields.id,
                                        (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.ContainsKey());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( home != nullptr )
    {
      p_position = &home->fields.position;
      p_z = &home->fields.position.fields.z;
      goto LABEL_12;
    }
LABEL_13:
    sub_CB6D80(this);
  }
  if ( n->fields.hasSpawnHome )
  {
    p_position = &n->fields.spawnHome;
    p_z = &n->fields.spawnHome.fields.z;
  }
  else
  {
    p_position = &n->fields.position;
    p_z = &n->fields.position.fields.z;
  }
LABEL_12:
  result.fields.z = *p_z;
  result.fields.x = p_position->fields.x;
  return result;
}

