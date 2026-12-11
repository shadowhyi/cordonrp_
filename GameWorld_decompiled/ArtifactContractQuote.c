// Function: ArtifactContractQuote
// Signature: private int ArtifactContractQuote(QuestDef q, Stack s) { }
// Resolved:  0x0108B1D8 (via va)
// Source:    RVA 0x108B1D8, Offset 0x10871D8, VA 0x108B1D8

int32_t Cordon.Domain.GameWorld$$ArtifactContractQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_ObjectiveDef_array *objectives; // x9
  Cordon_Domain_ObjectiveDef_o *v9; // x9
  const MethodInfo *v10; // x2
  Cordon_Domain_ItemDef_o *v11; // x21
  int32_t PreviewLootBoundary; // w20
  int32_t v13; // w19
  long double v14; // q0

  v6 = this;
  if ( (byte_207722F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_207722F = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog != nullptr && q != nullptr )
  {
    objectives = q->fields.objectives;
    if ( objectives != nullptr )
    {
      if ( LODWORD(objectives->max_length) == 0 )
        sub_CB6D88(this);
      v9 = objectives->m_Items[0];
      if ( v9 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
        if ( this != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                (Il2CppObject *)v9->fields.target,
                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v11 = (Cordon_Domain_ItemDef_o *)this;
          if ( s != nullptr )
          {
            PreviewLootBoundary = Cordon.Domain.GameWorld$$ReferencePrice(v6, s, v10);
            goto LABEL_13;
          }
          if ( this != nullptr )
          {
            PreviewLootBoundary = (int32_t)this->fields.PreviewLootBoundary;
LABEL_13:
            v13 = Cordon.Domain.GameWorld$$ArtifactMarketPercent(v6, v11, v10);
            if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v14);
            return Cordon.Domain.ArtifactContractRules$$Reward(PreviewLootBoundary, v13, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

