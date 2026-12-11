// Function: OwnerSetFactionLeader
// Signature: private Result OwnerSetFactionLeader(Player p, string faction, bool remove) { }
// Resolved:  0x0109DB18 (via va)
// Source:    RVA 0x109DB18, Offset 0x1099B18, VA 0x109DB18

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OwnerSetFactionLeader(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        bool remove,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v10; // x1
  const MethodInfo *v11; // x3
  System_String_o *v12; // x0
  System_String_o *v13; // x21
  System_String_o *v14; // x0
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x1
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x1
  __int64 *v20; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v22; // q0
  const MethodInfo *v23; // x3
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x2
  const MethodInfo *v26; // x1
  const MethodInfo *v27; // x1
  const MethodInfo *v28; // x2
  const MethodInfo *v29; // x1
  __int64 *v31; // x8
  __int64 *v32; // x9

  v8 = this;
  if ( (byte_20772C6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_11243);
    sub_CB6B1C(&StringLiteral_12490);
    sub_CB6B1C(&StringLiteral_12898);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_12492);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12124);
    byte_20772C6 = 1;
  }
  if ( remove )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Leader(v8, p, (const MethodInfo *)faction);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      State = v8->fields.State;
      if ( State != nullptr && p != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)State->fields.leaders;
        if ( this != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$Remove(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)p->fields.faction,
            (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
          v10 = p->fields.faction;
          p->fields.factionRank = 5;
          v12 = Cordon.Domain.GameWorld$$FreeMemberPost(v8, v10, p, v11);
          p->fields.factionPost = v12;
          sub_CB6AC8(&p->fields.factionPost, v12);
          v13 = p->fields.faction;
          v14 = System.String$$Concat((System_String_o *)StringLiteral_11243, p->fields.name, nullptr);
          Cordon.Domain.GameWorld$$FactionHistory(v8, v13, v14, v15);
          Cordon.Domain.GameWorld$$ReconcileFounderCampfires(v8, v16);
          Cordon.Domain.GameWorld$$PruneRecruitment(v8, v17);
          Cordon.Domain.GameWorld$$TickMerchantEconomy(v8, true, v18);
          Cordon.Domain.GameWorld$$TickWorkshop(v8, 0.0, v19);
          v20 = &StringLiteral_12492;
          return Cordon.Domain.Result$$Good((System_String_o *)*v20, nullptr);
        }
      }
LABEL_20:
      sub_CB6D80(this);
    }
    v31 = &StringLiteral_8567;
    v32 = &StringLiteral_12124;
  }
  else
  {
    Catalog = v8->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_20;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions;
    if ( this == nullptr )
      goto LABEL_20;
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)faction,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
    {
      if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v22);
      if ( Cordon.Domain.FactionRanks$$Get(faction, nullptr) != nullptr )
      {
        Cordon.Domain.GameWorld$$ChangeFactionStructure(v8, p, faction, v23);
        Cordon.Domain.GameWorld$$NormalizeAppearance(v8, p, v24);
        Cordon.Domain.GameWorld$$SetFactionLeader(v8, p, v25);
        Cordon.Domain.GameWorld$$ReconcileFounderCampfires(v8, v26);
        Cordon.Domain.GameWorld$$PruneRecruitment(v8, v27);
        Cordon.Domain.GameWorld$$TickMerchantEconomy(v8, true, v28);
        Cordon.Domain.GameWorld$$TickWorkshop(v8, 0.0, v29);
        v20 = &StringLiteral_12490;
        return Cordon.Domain.Result$$Good((System_String_o *)*v20, nullptr);
      }
    }
    v31 = &StringLiteral_7858;
    v32 = &StringLiteral_12898;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
}

