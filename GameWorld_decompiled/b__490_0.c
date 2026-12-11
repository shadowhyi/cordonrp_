// Function: b__490_0
// Signature: private bool <RotateIdleMutants>b__490_0(Npc n) { }
// Resolved:  0x010D25D4 (via va)
// Source:    RVA 0x10D25D4, Offset 0x10CE5D4, VA 0x10D25D4

bool Cordon.Domain.GameWorld$$<RotateIdleMutants>b__490_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v7; // x8
  float health; // s8
  Il2CppObject *v9; // x0
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x1

  v4 = this;
  if ( (byte_20774D0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&StringLiteral_8901);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9125);
    byte_20774D0 = 1;
  }
  if ( n == nullptr )
    goto LABEL_19;
  if ( n->fields.eventNpc )
    return false;
  if ( n->fields.health <= 0.0 )
    return false;
  if ( !System.String$$op_Equality(n->fields.state, (System_String_o *)StringLiteral_9125, nullptr) )
    return false;
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(n->fields.targetId, nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    return false;
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  if ( State->fields.time - n->fields.lastAttack < 60.0 )
    return false;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)n->fields.definitionId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item())) == nullptr )
  {
LABEL_19:
    sub_CB6D80(this);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        (System_String_o *)this->fields.combatRecordedTick,
                                        (System_String_o *)StringLiteral_8901,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    return false;
  v7 = v4->fields.Catalog;
  if ( v7 == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)v7->fields.Npcs;
  if ( this == nullptr )
    goto LABEL_19;
  health = n->fields.health;
  v9 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)n->fields.definitionId,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
  if ( health < (float)(Cordon.Domain.GameWorld$$NpcHealthLimit_16503172(v4, n, (Cordon_Domain_NpcDef_o *)v9, v10)
                      + -0.01f) )
    return false;
  return Cordon.Domain.GameWorld$$MutantSpawnUnobserved(v4, n->fields.position, v11);
}

