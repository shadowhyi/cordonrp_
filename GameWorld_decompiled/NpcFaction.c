// Function: NpcFaction
// Signature: public string NpcFaction(Npc npc) { }
// Resolved:  0x00FAE99C (via va)
// Source:    RVA 0xFAE99C, Offset 0xFAA99C, VA 0xFAE99C

System_String_o *Cordon.Domain.GameWorld$$NpcFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *npc,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass152_0_o *v5; // x21
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld___c__DisplayClass152_0_Fields *p_fields; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *territories; // x19
  System_Predicate_T__o *v11; // x22
  System_String_o **p_entries; // x19

  if ( (byte_2076FD9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.Find());
    sub_CB6B1C(&System.Predicate<Territory>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass152_0.<NpcFaction>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass152_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FD9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass152_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass152_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass152_0$$.ctor`(v5, nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_16;
  if ( npc == nullptr )
    goto LABEL_16;
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
  if ( Npcs == nullptr )
    goto LABEL_16;
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                      Npcs,
                                                                      (Il2CppObject *)npc->fields.definitionId,
                                                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
  if ( v5 == nullptr )
    goto LABEL_16;
  v5->fields.d = (Cordon_Domain_NpcDef_o *)Npcs;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, Npcs);
  if ( v5->fields.d == nullptr )
    goto LABEL_16;
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                      v5->fields.d->fields.territoryId,
                                                                      (System_String_o *)StringLiteral_1,
                                                                      nullptr);
  if ( ((unsigned __int8)Npcs & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_16;
    territories = (System_Collections_Generic_List_object__o *)State->fields.territories;
    v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Territory>_TypeInfo);
    Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                        v11,
                                                                        v5,
                                                                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass152_0.<NpcFaction>b__0()`,
                                                                        0);
    if ( territories == nullptr )
      goto LABEL_16;
    Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                        territories,
                                                                        v11,
                                                                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Territory>.Find());
    if ( Npcs != nullptr )
    {
      p_entries = (System_String_o **)&Npcs->fields._entries;
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                          (System_String_o *)Npcs->fields._entries,
                                                                          (System_String_o *)StringLiteral_1,
                                                                          nullptr);
      if ( ((unsigned __int8)Npcs & 1) != 0 )
        return *p_entries;
    }
  }
  if ( p_fields->d != nullptr )
  {
    p_entries = &p_fields->d->fields.faction;
    return *p_entries;
  }
LABEL_16:
  sub_CB6D80(Npcs);
}

