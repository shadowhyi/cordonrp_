// Function: ArtifactContractIssuer
// Signature: private GameWorld.QuestIssuer ArtifactContractIssuer(Player p, QuestDef q) { }
// Resolved:  0x0108A678 (via va)
// Source:    RVA 0x108A678, Offset 0x1086678, VA 0x108A678

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$ArtifactContractIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__TraderDef__o *Traders; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v9; // x5
  Cordon_Domain_GameWorld_QuestIssuer_o *v10; // x0
  Cordon_Domain_GameWorld_QuestIssuer_o *v11; // x20
  __int64 v12; // x1
  __int64 *v13; // x8
  __int64 v14; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077229 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    sub_CB6B1C(&StringLiteral_12985);
    sub_CB6B1C(&StringLiteral_9520);
    sub_CB6B1C(&StringLiteral_14466);
    sub_CB6B1C(&StringLiteral_14465);
    byte_2077229 = 1;
  }
  value = nullptr;
  Traders = (System_Collections_Generic_Dictionary_string__TraderDef__o *)Cordon.Domain.GameWorld$$ArtifactContractAudience(
                                                                            this,
                                                                            p,
                                                                            (const MethodInfo *)q);
  if ( ((unsigned __int8)Traders & 1) == 0 )
  {
    v11 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v11, nullptr);
    if ( v11 != nullptr )
    {
      v13 = &StringLiteral_12985;
LABEL_13:
      v14 = *v13;
      v11->fields.name = (System_String_o *)*v13;
      sub_CB6AC8(&v11->fields.name, v14);
      if ( p != nullptr )
      {
        v11->fields.position = p->fields.position;
        return v11;
      }
    }
LABEL_16:
    sub_CB6D80(Traders);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_16;
  if ( q == nullptr )
    goto LABEL_16;
  Traders = Catalog->fields.Traders;
  if ( Traders == nullptr )
    goto LABEL_16;
  System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
    (System_Collections_Generic_Dictionary_object__object__o *)Traders,
    (Il2CppObject *)q->fields.giver,
    &value,
    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
  v10 = Cordon.Domain.GameWorld$$StaticQuestIssuer(
          this,
          p,
          (Cordon_Domain_TraderDef_o *)value,
          (System_String_o *)StringLiteral_9520,
          false,
          v9);
  if ( v10 == nullptr )
  {
    v11 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v11, nullptr);
    if ( v11 == nullptr )
      goto LABEL_16;
    v13 = &StringLiteral_14465;
    goto LABEL_13;
  }
  v11 = v10;
  v12 = StringLiteral_14466;
  v10->fields.name = (System_String_o *)StringLiteral_14466;
  sub_CB6AC8(&v10->fields.name, v12);
  return v11;
}

