// Function: NpcDisclosed
// Signature: private bool NpcDisclosed(Player p, Npc n, bool networkVisibility) { }
// Resolved:  0x0103B790 (via va)
// Source:    RVA 0x103B790, Offset 0x1037790, VA 0x103B790

bool Cordon.Domain.GameWorld$$NpcDisclosed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Npc_o *n,
        bool networkVisibility,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v10; // x23
  float v11; // s0
  float v12; // s8
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x3
  bool result; // w0
  const MethodInfo *v16; // x3

  v8 = this;
  if ( (byte_2077001 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&StringLiteral_8901);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8464);
    byte_2077001 = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr
    || n == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)n->fields.definitionId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item()),
        p == nullptr)
    || (v10 = this, v11 = Cordon.Domain.Point$$Distance(p->fields.position, n->fields.position, nullptr), v10 == nullptr) )
  {
    sub_CB6D80(this);
  }
  v12 = v11;
  if ( System.String$$op_Equality(
         (System_String_o *)v10->fields.combatRecordedTick,
         (System_String_o *)StringLiteral_8901,
         nullptr)
    && System.String$$op_Equality(v8->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
  {
    result = v12 < 150.0;
    if ( v12 < 150.0 && networkVisibility )
      return Cordon.Domain.GameWorld$$ObjectDisclosed(v8, p, n->fields.id, n->fields.position, 0.65f, v14)
          || Cordon.Domain.GameWorld$$ObjectDisclosed(v8, p, n->fields.id, n->fields.position, 1.25, v16);
  }
  else
  {
    result = v12 < 100.0;
    if ( v12 < 100.0 && networkVisibility )
      return Cordon.Domain.GameWorld$$Sight(v8, p->fields.position, n->fields.position, v13);
  }
  return result;
}

