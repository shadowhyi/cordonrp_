// Function: SelectionWorkerFee
// Signature: private int SelectionWorkerFee(Player worker, Player buyer, SelectionOrder o) { }
// Resolved:  0x010AB62C (via va)
// Source:    RVA 0x10AB62C, Offset 0x10A762C, VA 0x10AB62C

int32_t Cordon.Domain.GameWorld$$SelectionWorkerFee(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *worker,
        Cordon_Domain_Player_o *buyer,
        Cordon_Domain_SelectionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v10; // x25
  const MethodInfo *v11; // x2
  Cordon_Domain_Catalog_o *v12; // x8
  Il2CppObject *v13; // x0
  long double v14; // q0
  int32_t v15; // w23
  Cordon_Domain_ProgressionState_o *progression; // x25
  float v17; // s8
  const MethodInfo *v18; // x4
  float v19; // s0
  int32_t v20; // w3
  const MethodInfo *v21; // x4
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o v23; // 0:kr00_12.12

  v8 = this;
  if ( (byte_207739A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_207739A = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog != nullptr && o != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
    if ( this != nullptr )
    {
      v10 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (Il2CppObject *)o->fields.item,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
      v23 = Cordon.Domain.GameWorld$$SelectionCost(v8, o->fields.rarity, v11);
      this = *(Cordon_Domain_GameWorld_o **)&v23.fields.Supplies;
      v12 = v8->fields.Catalog;
      if ( v12 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)v12->fields.Items;
        if ( this != nullptr )
        {
          v13 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                  (Il2CppObject *)o->fields.item,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ArtifactSelectionRules$$MaximumFee(
                                                (Cordon_Domain_ItemDef_o *)v13,
                                                (Cordon_Domain_ArtifactAbilityDef_o *)v10,
                                                o->fields.mode,
                                                v23,
                                                nullptr);
          if ( worker != nullptr )
          {
            v15 = (int)this;
            progression = worker->fields.progression;
            if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v14);
            v17 = Cordon.Domain.SkillRules$$Fraction(progression, 9, nullptr);
            v19 = Cordon.Domain.GameWorld$$SpecRank(v8, worker, (System_String_o *)StringLiteral_9566, 2, v18);
            v20 = Cordon.Domain.ArtifactSelectionRules$$Fee(v15, v17, v19, v23, nullptr);
            return Cordon.Domain.GameWorld$$SanctionPrice(v8, buyer, (System_String_o *)StringLiteral_9566, v20, v21);
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

