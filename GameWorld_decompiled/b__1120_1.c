// Function: b__1120_1
// Signature: private bool <CancelCareerOnFactionChange>b__1120_1(QuestProgress x) { }
// Resolved:  0x010D3DCC (via va)
// Source:    RVA 0x10D3DCC, Offset 0x10CFDCC, VA 0x10D3DCC

bool Cordon.Domain.GameWorld$$<CancelCareerOnFactionChange>b__1120_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestProgress_o *x,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x19
  long double v7; // q0

  v4 = this;
  if ( (byte_20774F6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_20774F6 = 1;
  }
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
        v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
               (System_Collections_Generic_Dictionary_object__object__o *)this,
               (Il2CppObject *)x->fields.questId,
               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
        if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v7);
        return Cordon.Domain.FactionCareerRules$$Is((Cordon_Domain_QuestDef_o *)v6, nullptr);
      }
    }
  }
  sub_CB6D80(this);
}

