// Function: ObjectiveCount
// Signature: public int ObjectiveCount(Player p, QuestProgress progress, int index) { }
// Resolved:  0x010A352C (via va)
// Source:    RVA 0x10A352C, Offset 0x109F52C, VA 0x10A352C

int32_t Cordon.Domain.GameWorld$$ObjectiveCount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        int32_t index,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Func_Point__Point__bool__o *PreviewMovement; // x8
  __int64 v11; // x25
  Cordon_Domain_Catalog_o *v13; // x8
  Il2CppObject *v14; // x23
  long double v15; // q0
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3
  long double v18; // q0
  int32_t v19; // w22
  int32_t v20; // w19
  System_Int32_array *counts; // x8

  v8 = this;
  if ( (byte_207731C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7996);
    sub_CB6B1C(&StringLiteral_6588);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7316);
    byte_207731C = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_29;
  if ( progress == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Quests;
  if ( this == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)progress->fields.questId,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
  if ( this == nullptr )
    goto LABEL_29;
  PreviewMovement = this->fields.PreviewMovement;
  if ( PreviewMovement == nullptr )
    goto LABEL_29;
  if ( LODWORD(PreviewMovement->fields.invoke_impl) > index )
  {
    v11 = *((_QWORD *)&PreviewMovement->fields.m_target + index);
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          progress->fields.status,
                                          (System_String_o *)StringLiteral_7316,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( v11 != 0 )
        return *(_DWORD *)(v11 + 40);
LABEL_29:
      sub_CB6D80(this);
    }
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          progress->fields.status,
                                          (System_String_o *)StringLiteral_6588,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return 0;
    v13 = v8->fields.Catalog;
    if ( v13 == nullptr )
      goto LABEL_29;
    this = (Cordon_Domain_GameWorld_o *)v13->fields.Quests;
    if ( this == nullptr )
      goto LABEL_29;
    v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)progress->fields.questId,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ArtifactContractRules$$Is(
                                          (Cordon_Domain_QuestDef_o *)v14,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return Cordon.Domain.GameWorld$$ArtifactContractStack(v8, p, (Cordon_Domain_QuestDef_o *)v14, v16) != nullptr;
    if ( v11 == 0 )
      goto LABEL_29;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          *(System_String_o **)(v11 + 16),
                                          (System_String_o *)StringLiteral_7996,
                                          nullptr);
    v19 = *(_DWORD *)(v11 + 40);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v20 = Cordon.Domain.GameWorld$$QuestGatherCount(this, p, *(System_String_o **)(v11 + 24), v17);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        goto LABEL_27;
      return System.Math$$Min_27420944(v19, v20, nullptr);
    }
    counts = progress->fields.counts;
    if ( counts == nullptr )
      goto LABEL_29;
    if ( LODWORD(counts->max_length) > index )
    {
      v20 = counts->m_Items[index];
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
LABEL_27:
        j_il2cpp_runtime_class_init(v18);
      return System.Math$$Min_27420944(v19, v20, nullptr);
    }
  }
  sub_CB6D88(this);
}

