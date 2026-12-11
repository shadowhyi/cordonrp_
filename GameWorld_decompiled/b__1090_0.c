// Function: b__1090_0
// Signature: private bool <AcceptArtifactContractCheck>b__1090_0(QuestProgress x) { }
// Resolved:  0x010D3C38 (via va)
// Source:    RVA 0x10D3C38, Offset 0x10CFC38, VA 0x10D3C38

bool Cordon.Domain.GameWorld$$<AcceptArtifactContractCheck>b__1090_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestProgress_o *x,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v6; // q0
  Cordon_Domain_QuestDef_o *v7; // x19
  Cordon_Domain_QuestDef_o *v10; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20774F4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_20774F4 = 1;
  }
  v10 = nullptr;
  if ( x != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          x->fields.status,
                                          (System_String_o *)StringLiteral_6588,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Quests;
      if ( this != nullptr )
      {
        if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                (Il2CppObject *)x->fields.questId,
                (Il2CppObject **)&v10,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
          return false;
        v7 = v10;
        if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v6);
        return Cordon.Domain.ArtifactContractRules$$Is(v7, nullptr);
      }
    }
  }
  sub_CB6D80(this);
}

