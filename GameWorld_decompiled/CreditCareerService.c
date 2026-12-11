// Function: CreditCareerService
// Signature: private void CreditCareerService(Player p, string target, string distinctKey = "") { }
// Resolved:  0x01038494 (via va)
// Source:    RVA 0x1038494, Offset 0x1034494, VA 0x1038494

void Cordon.Domain.GameWorld$$CreditCareerService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        System_String_o *distinctKey,
        const MethodInfo *method)
{
  long double v5; // q0
  System_Collections_Generic_List_object__o *quests; // x21
  System_Predicate_T__o *v11; // x24
  __int64 v12; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v14; // x21
  Cordon_Domain_QuestDef_o *v15; // x24
  const MethodInfo *v16; // x3
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  unsigned int v18; // w23
  unsigned int max_length; // w9
  Cordon_Domain_ObjectiveDef_o *v20; // x22
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x8

  if ( (byte_207724C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CreditCareerService>b__1129_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&StringLiteral_1571);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7779);
    byte_207724C = 1;
  }
  if ( p != nullptr )
  {
    if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    if ( Cordon.Domain.FactionCareerRules$$ServiceEvent(target, nullptr) )
    {
      quests = (System_Collections_Generic_List_object__o *)p->fields.quests;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
      v12 = System.Predicate<object>$$.ctor(
              v11,
              this,
              `Method$Cordon.Domain.GameWorld.<CreditCareerService>b__1129_0()`,
              0);
      if ( quests == nullptr )
        goto LABEL_27;
      v12 = (__int64)System.Collections.Generic.List<object>$$Find(
                       quests,
                       v11,
                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
      if ( v12 == 0 )
        return;
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_27;
      v14 = v12;
      v12 = (__int64)Catalog->fields.Quests;
      if ( v12 == 0 )
        goto LABEL_27;
      v15 = (Cordon_Domain_QuestDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                          (System_Collections_Generic_Dictionary_object__object__o *)v12,
                                          *(Il2CppObject **)(v14 + 16),
                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
      v12 = Cordon.Domain.GameWorld$$CareerMember(this, p, v15, v16);
      if ( (v12 & 1) == 0 )
        return;
      if ( v15 == nullptr )
        goto LABEL_27;
      objectives = v15->fields.objectives;
      if ( objectives == nullptr )
        goto LABEL_27;
      v18 = 0;
      while ( 1 )
      {
        max_length = objectives->max_length;
        if ( (int)v18 >= (int)max_length )
          return;
        if ( v18 >= max_length )
          goto LABEL_34;
        v20 = objectives->m_Items[v18];
        if ( v20 == nullptr )
          goto LABEL_27;
        v12 = System.String$$op_Inequality(v20->fields.kind, (System_String_o *)StringLiteral_7779, nullptr);
        if ( (v12 & 1) == 0 )
        {
          v12 = System.String$$op_Inequality(v20->fields.target, target, nullptr);
          if ( (v12 & 1) == 0 )
          {
            v21 = *(_QWORD *)(v14 + 32);
            if ( v21 == 0 )
              goto LABEL_27;
            if ( v18 >= *(_DWORD *)(v21 + 24) )
              goto LABEL_34;
            if ( *(_DWORD *)(v21 + 4LL * (int)v18 + 32) < v20->fields.count )
            {
              v12 = System.String$$op_Inequality(distinctKey, (System_String_o *)StringLiteral_1, nullptr);
              if ( (v12 & 1) == 0 )
                goto LABEL_30;
              v12 = (__int64)System.String$$Concat_26013608(
                               target,
                               (System_String_o *)StringLiteral_1571,
                               distinctKey,
                               nullptr);
              if ( *(_QWORD *)(v14 + 80) == 0 )
                goto LABEL_27;
              v22 = v12;
              v12 = System.Collections.Generic.List<object>$$Contains(
                      *(System_Collections_Generic_List_object__o **)(v14 + 80),
                      (Il2CppObject *)v12,
                      (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
              if ( (v12 & 1) == 0 )
                break;
            }
          }
        }
        objectives = v15->fields.objectives;
        ++v18;
        if ( objectives == nullptr )
          goto LABEL_27;
      }
      v12 = *(_QWORD *)(v14 + 80);
      if ( v12 == 0 )
        goto LABEL_27;
      v12 = sub_BBEE88(v12, v22, Method$System.Collections.Generic.List<string>.Add());
LABEL_30:
      v23 = *(_QWORD *)(v14 + 32);
      if ( v23 == 0 )
LABEL_27:
        sub_CB6D80(v12);
      if ( v18 >= *(_DWORD *)(v23 + 24) )
LABEL_34:
        sub_CB6D88(v12);
      ++*(_DWORD *)(v23 + 4LL * (int)v18 + 32);
    }
  }
}

