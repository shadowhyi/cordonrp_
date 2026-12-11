// Function: CreditCareerSalvage
// Signature: private void CreditCareerSalvage(Player p, Container box, ItemDef item) { }
// Resolved:  0x0108ED64 (via va)
// Source:    RVA 0x108ED64, Offset 0x108AD64, VA 0x108ED64

void Cordon.Domain.GameWorld$$CreditCareerSalvage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *box,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x24
  __int64 klass; // x0
  System_Collections_Generic_List_object__o *quests; // x21
  System_Predicate_T__o *v11; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v13; // x21
  Cordon_Domain_QuestDef_o *v14; // x22
  const MethodInfo *v15; // x3
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  unsigned int v17; // w23
  unsigned int max_length; // w9
  Cordon_Domain_ObjectiveDef_o *v19; // x27
  long double v20; // q0
  long double v21; // q0
  _BOOL4 v22; // w26
  Il2CppClass *v23; // x8
  Il2CppClass *v24; // x8

  v8 = this;
  if ( (byte_207724B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CreditCareerSalvage>b__1128_0()`);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&StringLiteral_7143);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_7779);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7176);
    byte_207724B = 1;
  }
  klass = Cordon.Domain.GameWorld$$AdaptiveWorldCache(this, box, (const MethodInfo *)box);
  if ( (klass & 1) == 0 )
    return;
  if ( p == nullptr )
    goto LABEL_37;
  quests = (System_Collections_Generic_List_object__o *)p->fields.quests;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
  klass = System.Predicate<object>$$.ctor(v11, v8, `Method$Cordon.Domain.GameWorld.<CreditCareerSalvage>b__1128_0()`, 0);
  if ( quests == nullptr )
    goto LABEL_37;
  klass = (__int64)System.Collections.Generic.List<object>$$Find(
                     quests,
                     v11,
                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
  if ( klass == 0 )
    return;
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_37;
  v13 = (Il2CppObject *)klass;
  klass = (__int64)Catalog->fields.Quests;
  if ( klass == 0 )
    goto LABEL_37;
  v14 = (Cordon_Domain_QuestDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      (System_Collections_Generic_Dictionary_object__object__o *)klass,
                                      (Il2CppObject *)v13[1].klass,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
  klass = Cordon.Domain.GameWorld$$CareerMember(v8, p, v14, v15);
  if ( (klass & 1) == 0 )
    return;
  if ( box == nullptr )
    goto LABEL_37;
  klass = (__int64)v13[5].klass;
  if ( klass == 0 )
    goto LABEL_37;
  klass = System.Collections.Generic.List<object>$$Contains(
            (System_Collections_Generic_List_object__o *)klass,
            (Il2CppObject *)box->fields.id,
            (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
  if ( (klass & 1) != 0 )
    return;
  if ( v14 == nullptr || (objectives = v14->fields.objectives) == nullptr )
LABEL_37:
    sub_CB6D80(klass);
  v17 = 0;
  while ( 1 )
  {
    max_length = objectives->max_length;
    if ( (int)v17 >= (int)max_length )
      return;
    if ( v17 >= max_length )
      goto LABEL_43;
    v19 = objectives->m_Items[v17];
    if ( v19 == nullptr )
      goto LABEL_37;
    if ( System.String$$op_Equality(v19->fields.target, (System_String_o *)StringLiteral_7143, nullptr) )
    {
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v20);
      if ( !Cordon.Domain.JunkMarketRules$$IsJunk_17932524(item, nullptr) )
        goto LABEL_27;
    }
    if ( System.String$$op_Equality(v19->fields.target, (System_String_o *)StringLiteral_7176, nullptr) )
    {
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v21);
      klass = Cordon.Domain.JunkMarketRules$$IsJunk_17932524(item, nullptr);
      if ( (klass & 1) == 0 )
      {
        if ( item == nullptr )
          goto LABEL_37;
        v22 = System.String$$op_Equality(item->fields.id, (System_String_o *)StringLiteral_9570, nullptr);
        goto LABEL_31;
      }
LABEL_27:
      v22 = true;
      goto LABEL_31;
    }
    v22 = false;
LABEL_31:
    klass = System.String$$op_Inequality(v19->fields.kind, (System_String_o *)StringLiteral_7779, nullptr);
    if ( (klass & 1) == 0 && v22 )
    {
      v23 = v13[2].klass;
      if ( v23 == nullptr )
        goto LABEL_37;
      if ( v17 >= LODWORD(v23->_1.namespaze) )
        goto LABEL_43;
      if ( *((_DWORD *)&v23->_1.byval_arg.data + (int)v17) < v19->fields.count )
        break;
    }
    objectives = v14->fields.objectives;
    ++v17;
    if ( objectives == nullptr )
      goto LABEL_37;
  }
  klass = (__int64)v13[5].klass;
  if ( klass == 0 )
    goto LABEL_37;
  klass = sub_BBEE88(klass, box->fields.id, Method$System.Collections.Generic.List<string>.Add());
  v24 = v13[2].klass;
  if ( v24 == nullptr )
    goto LABEL_37;
  if ( v17 >= LODWORD(v24->_1.namespaze) )
LABEL_43:
    sub_CB6D88(klass);
  ++*((_DWORD *)&v24->_1.byval_arg.data + (int)v17);
}

