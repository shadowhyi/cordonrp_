// Function: CancelQuest
// Signature: private Result CancelQuest(Player p, Command c) { }
// Resolved:  0x00FF9448 (via va)
// Source:    RVA 0xFF9448, Offset 0xFF5448, VA 0xFF9448

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelQuest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1387_0_o *v7; // x23
  Cordon_Domain_QuestProgress_o *IsNullOrEmpty; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1387_0_Fields *p_fields; // x22
  System_Collections_Generic_List_object__o *quests; // x21
  System_Predicate_T__o *v12; // x24
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_QuestProgress_o *v14; // x21
  System_Func_long__o *merchantClock; // x8
  __int64 v16; // x0
  __int64 v17; // x22
  const MethodInfo *v18; // x3
  long double v19; // q0
  __int64 *v20; // x8
  __int64 *v21; // x9
  Cordon_Domain_QuestDef_o *v22; // x23
  unsigned int v23; // w25
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  unsigned int max_length; // w9
  Cordon_Domain_ObjectiveDef_o *v26; // x26
  System_Int32_array *counts; // x8
  const MethodInfo *v28; // x3
  __int64 v29; // x1
  System_String_o **p_status; // x21
  Il2CppObject *v31; // x8
  const MethodInfo *v32; // x2
  System_String_o *v33; // x20
  long double v34; // q0
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_207731A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1387_0.<CancelQuest>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1387_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_13038);
    sub_CB6B1C(&StringLiteral_1217);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_7996);
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_11909);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13627);
    sub_CB6B1C(&StringLiteral_14044);
    byte_207731A = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1387_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1387_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1387_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_35;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  if ( v7->fields.c == nullptr )
    goto LABEL_35;
  IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.String$$op_Inequality(
                                                     v7->fields.c->fields.option,
                                                     (System_String_o *)StringLiteral_7326,
                                                     nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7326,
             (System_String_o *)StringLiteral_14044,
             nullptr);
  if ( p_fields->c == nullptr )
    goto LABEL_35;
  IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.String$$IsNullOrEmpty(p_fields->c->fields.target, nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7326,
             (System_String_o *)StringLiteral_14044,
             nullptr);
  if ( p == nullptr )
    goto LABEL_35;
  quests = (System_Collections_Generic_List_object__o *)p->fields.quests;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
  IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.Predicate<object>$$.ctor(
                                                     v12,
                                                     v7,
                                                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1387_0.<CancelQuest>b__0()`,
                                                     0);
  if ( quests == nullptr )
    goto LABEL_35;
  IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.Collections.Generic.List<object>$$Find(
                                                     quests,
                                                     v12,
                                                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
  if ( IsNullOrEmpty != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_35;
    if ( p_fields->c == nullptr )
      goto LABEL_35;
    v14 = IsNullOrEmpty;
    IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)Catalog->fields.Quests;
    if ( IsNullOrEmpty == nullptr )
      goto LABEL_35;
    IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                       (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                                                       (Il2CppObject *)p_fields->c->fields.target,
                                                       &value,
                                                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_35;
      v16 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      if ( (unsigned __int64)(v16 - 1) >= 0x7FFFFFFFFFFFFED3LL )
      {
        v20 = &StringLiteral_10086;
        v21 = &StringLiteral_14846;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
      }
      v17 = v16;
      IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.String$$op_Inequality(
                                                         v14->fields.marketOrderId,
                                                         (System_String_o *)StringLiteral_1,
                                                         nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
        return Cordon.Domain.GameWorld$$CancelFactionService(this, p, v14->fields.marketOrderId, v18);
      v22 = (Cordon_Domain_QuestDef_o *)value;
      if ( value == nullptr )
        goto LABEL_35;
      v23 = 0;
      while ( 1 )
      {
        objectives = v22->fields.objectives;
        if ( objectives == nullptr )
          goto LABEL_35;
        max_length = objectives->max_length;
        if ( (int)v23 >= (int)max_length )
          break;
        if ( v23 >= max_length )
          goto LABEL_44;
        v26 = objectives->m_Items[v23];
        if ( v26 != nullptr )
        {
          IsNullOrEmpty = (Cordon_Domain_QuestProgress_o *)System.String$$op_Inequality(
                                                             v26->fields.kind,
                                                             (System_String_o *)StringLiteral_7996,
                                                             nullptr);
          if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 || !v26->fields.personalSupply )
          {
            counts = v14->fields.counts;
            if ( counts == nullptr )
              goto LABEL_35;
            if ( v23 >= LODWORD(counts->max_length) )
LABEL_44:
              sub_CB6D88(IsNullOrEmpty);
            counts->m_Items[v23] = 0;
          }
          v22 = (Cordon_Domain_QuestDef_o *)value;
          ++v23;
          if ( value != nullptr )
            continue;
        }
        goto LABEL_35;
      }
      if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      if ( Cordon.Domain.FactionCareerRules$$Is(v22, nullptr) )
        Cordon.Domain.GameWorld$$ResetCareerEvidence(this, p, v14, v28);
      v29 = StringLiteral_7129;
      v14->fields.status = (System_String_o *)StringLiteral_7129;
      p_status = &v14->fields.status;
      sub_CB6AC8(p_status, v29);
      v31 = value;
      p_status[2] = (System_String_o *)(v17 + 300);
      if ( v31 == nullptr )
LABEL_35:
        sub_CB6D80(IsNullOrEmpty);
      v33 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_13627,
              (System_String_o *)v31[1].monitor,
              (System_String_o *)StringLiteral_1217,
              nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v34);
      Cordon.Domain.GameWorld$$Log(p, v33, v32);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11909, nullptr);
    }
  }
  v20 = &StringLiteral_9281;
  v21 = &StringLiteral_13038;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
}

