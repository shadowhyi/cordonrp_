// Function: CancelTreaty
// Signature: private Result CancelTreaty(Player p, string id) { }
// Resolved:  0x010078A8 (via va)
// Source:    RVA 0x10078A8, Offset 0x10038A8, VA 0x10078A8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelTreaty(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1400_0_o *v7; // x22
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *treaties; // x21
  System_Predicate_T__o *v11; // x23
  Il2CppObject *v12; // x0
  Il2CppObject *v13; // x21
  System_String_o **v14; // x22
  Cordon_Domain_WorldState_o *v15; // x8
  const MethodInfo *v16; // x2
  Cordon_Domain_WorldState_o *v17; // x8
  __int64 *v18; // x8
  __int64 *v19; // x9
  __int64 v21; // x1
  const MethodInfo *v22; // x3
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v24; // x8
  System_Collections_Generic_Dictionary_object__object__o *v25; // x8
  System_String_o *entries; // x20
  System_String_o *v27; // x0
  const MethodInfo *v28; // x2

  if ( (byte_2077325 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.Find());
    sub_CB6B1C(&System.Predicate<Treaty>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1400_0.<CancelTreaty>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1400_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9514);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_10176);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_14220);
    sub_CB6B1C(&StringLiteral_13824);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_13636);
    sub_CB6B1C(&StringLiteral_14221);
    sub_CB6B1C(&StringLiteral_11684);
    sub_CB6B1C(&StringLiteral_9140);
    byte_2077325 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1400_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1400_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1400_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_28;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  treaties = (System_Collections_Generic_List_object__o *)State->fields.treaties;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Treaty>_TypeInfo);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                          v11,
                                                                          v7,
                                                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1400_0.<CancelTreaty>b__0()`,
                                                                          0);
  if ( treaties == nullptr )
    goto LABEL_28;
  v12 = System.Collections.Generic.List<object>$$Find(
          treaties,
          v11,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Treaty>.Find());
  if ( v12 == nullptr )
    goto LABEL_19;
  v13 = v12;
  v14 = (System_String_o **)&v12[3];
  if ( System.String$$op_Inequality((System_String_o *)v12[3].klass, (System_String_o *)StringLiteral_9140, nullptr)
    && System.String$$op_Inequality(*v14, (System_String_o *)StringLiteral_9514, nullptr) )
  {
    goto LABEL_19;
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          *v14,
                                                                          (System_String_o *)StringLiteral_9140,
                                                                          nullptr);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    v15 = this->fields.State;
    if ( v15 == nullptr )
      goto LABEL_28;
    if ( *(double *)&v13[4].klass <= v15->fields.time )
      goto LABEL_19;
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          *v14,
                                                                          (System_String_o *)StringLiteral_9514,
                                                                          nullptr);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    v17 = this->fields.State;
    if ( v17 == nullptr )
      goto LABEL_28;
    if ( *(double *)&v13[4].monitor <= v17->fields.time )
    {
LABEL_19:
      v18 = &StringLiteral_10176;
      v19 = &StringLiteral_13824;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
    }
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FactionManagement(
                                                                          this,
                                                                          p,
                                                                          v16);
  if ( ((unsigned __int8)Factions & 1) == 0 )
  {
LABEL_18:
    v18 = &StringLiteral_6868;
    v19 = &StringLiteral_13636;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_28;
  if ( System.String$$op_Inequality(p->fields.faction, (System_String_o *)v13[1].monitor, nullptr) )
    goto LABEL_18;
  v21 = StringLiteral_7129;
  v13[3].klass = (Il2CppClass *)StringLiteral_7129;
  sub_CB6AC8(v14, v21);
  Cordon.Domain.GameWorld$$DiplomacyHistory(
    this,
    (Cordon_Domain_Treaty_o *)v13,
    (System_String_o *)StringLiteral_14220,
    v22);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions) == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                Factions,
                                                                                (Il2CppObject *)v13[1].monitor,
                                                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == nullptr
    || (v24 = this->fields.Catalog) == nullptr
    || (v25 = (System_Collections_Generic_Dictionary_object__object__o *)v24->fields.Factions) == nullptr
    || (entries = (System_String_o *)Factions->fields._entries,
        (Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                 v25,
                                                                                 (Il2CppObject *)v13[2].klass,
                                                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == nullptr) )
  {
LABEL_28:
    sub_CB6D80(Factions);
  }
  v27 = System.String$$Concat_26013800(
          (System_String_o *)StringLiteral_11684,
          entries,
          (System_String_o *)StringLiteral_618,
          (System_String_o *)Factions->fields._entries,
          nullptr);
  Cordon.Domain.GameWorld$$Broadcast(this, v27, v28);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14221, nullptr);
}

