// Function: NearQuestGiver
// Signature: private bool NearQuestGiver(Player p, string id, out TraderDef giver) { }
// Resolved:  0x010A3294 (via va)
// Source:    RVA 0x10A3294, Offset 0x109F294, VA 0x10A3294

bool Cordon.Domain.GameWorld$$NearQuestGiver(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_TraderDef_o **giver,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v10; // x1
  const MethodInfo *v11; // x3

  v8 = this;
  if ( (byte_2077317 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077317 = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders) == nullptr )
    sub_CB6D80(this);
  if ( id != nullptr )
    v10 = (Il2CppObject *)id;
  else
    v10 = (Il2CppObject *)StringLiteral_1;
  return System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           v10,
           (Il2CppObject **)giver,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue())
      && Cordon.Domain.GameWorld$$QuestGiverAvailable(v8, p, *giver, v11);
}

