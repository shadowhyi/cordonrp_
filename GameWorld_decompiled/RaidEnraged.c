// Function: RaidEnraged
// Signature: private bool RaidEnraged(Npc n) { }
// Resolved:  0x0105BA58 (via va)
// Source:    RVA 0x105BA58, Offset 0x1057A58, VA 0x105BA58

bool Cordon.Domain.GameWorld$$RaidEnraged(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  System_Collections_Generic_Dictionary_string__NpcDef__o *Npcs; // x0
  float health; // s8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_MutantProfile_o *m; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20770A7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    byte_20770A7 = 1;
  }
  m = nullptr;
  Npcs = (System_Collections_Generic_Dictionary_string__NpcDef__o *)Cordon.Domain.GameWorld$$RaidProfile(
                                                                      this,
                                                                      n,
                                                                      &m,
                                                                      v3);
  if ( ((unsigned __int8)Npcs & 1) != 0 )
  {
    if ( n == nullptr )
      goto LABEL_10;
    health = n->fields.health;
    if ( health > 0.0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Npcs = Catalog->fields.Npcs;
        if ( Npcs != nullptr )
        {
          v9 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                 (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
                 (Il2CppObject *)n->fields.definitionId,
                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
          return health <= (float)(Cordon.Domain.GameWorld$$ScaledMutantHealth(
                                     this,
                                     (Cordon_Domain_NpcDef_o *)v9,
                                     n->fields.mutantPressure,
                                     v10)
                                 * 0.3f);
        }
      }
LABEL_10:
      sub_CB6D80(Npcs);
    }
  }
  return false;
}

