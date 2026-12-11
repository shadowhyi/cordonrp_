// Function: OpenOperation
// Signature: private void OpenOperation(ZoneOperation op, long now) { }
// Resolved:  0x010660E4 (via va)
// Source:    RVA 0x10660E4, Offset 0x10620E4, VA 0x10660E4

void Cordon.Domain.GameWorld$$OpenOperation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperation_o *op,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass657_0_o *v7; // x23
  int64_t Quests; // x0
  Cordon_Domain_GameWorld___c__DisplayClass657_0_Fields *p_fields; // x22
  Cordon_Domain_WorldState_o *State; // x8
  unsigned int v11; // w21
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x26
  System_Collections_Generic_IEnumerable_TSource__o *active; // x24
  System_Func_TSource__bool__o *v14; // x25
  System_Int64_array *nextKindUtc; // x8
  System_Collections_Generic_List_ZoneOperation__o *v16; // x8
  const MethodInfo *v17; // x1
  Cordon_Domain_Catalog_o *Catalog; // x9
  long double v19; // q0
  Il2CppObject *v20; // x23
  Cordon_Domain_ZoneOperation_o *v21; // x23
  Cordon_Domain_ZoneOperation_o *v22; // x23
  System_String_o *kind; // x0
  Cordon_Domain_WorldState_o *v24; // x8
  Cordon_Domain_ZoneOperation_o *v25; // x1
  int64_t v26; // x0
  System_Int64_array *v27; // x22
  const MethodInfo *v28; // x2
  int32_t v29; // w0
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  if ( (byte_20770FE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ZoneOperation>());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperation, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass657_0.<OpenOperation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass657_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770FE = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass657_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass657_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass657_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_32;
  v7->fields.op = op;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, op);
  if ( v7->fields.op == nullptr )
    goto LABEL_32;
  Quests = Cordon.Domain.ZoneOperationRules$$Kind(v7->fields.op->fields.kind, nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_32;
  v11 = Quests;
  if ( (Quests & 0x80000000) != 0 )
    return;
  zoneOperations = State->fields.zoneOperations;
  if ( zoneOperations == nullptr )
    goto LABEL_32;
  active = (System_Collections_Generic_IEnumerable_TSource__o *)zoneOperations->fields.active;
  v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v14,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass657_0.<OpenOperation>b__0()`,
    0);
  Quests = System.Linq.Enumerable$$Any<object>_19928772(
             active,
             v14,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ZoneOperation>());
  if ( (Quests & 1) != 0 )
    return;
  nextKindUtc = zoneOperations->fields.nextKindUtc;
  if ( nextKindUtc == nullptr )
    goto LABEL_32;
  if ( v11 >= LODWORD(nextKindUtc->max_length) )
    goto LABEL_33;
  if ( nextKindUtc->m_Items[v11] > now )
    return;
  v16 = zoneOperations->fields.active;
  if ( v16 == nullptr )
    goto LABEL_32;
  if ( v16->fields._size > 3 )
    return;
  if ( p_fields->op == nullptr )
LABEL_32:
    sub_CB6D80(Quests);
  Quests = System.String$$op_Inequality(p_fields->op->fields.questId, (System_String_o *)StringLiteral_1, nullptr);
  if ( (Quests & 1) == 0 )
    goto LABEL_23;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_32;
  if ( p_fields->op == nullptr )
    goto LABEL_32;
  Quests = (int64_t)Catalog->fields.Quests;
  if ( Quests == 0 )
    goto LABEL_32;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)Quests,
         (Il2CppObject *)p_fields->op->fields.questId,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
  {
    v20 = value;
    if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v19);
    if ( Cordon.Domain.FactionServiceMarketRules$$Offered((Cordon_Domain_QuestDef_o *)v20, nullptr) )
    {
LABEL_23:
      v21 = p_fields->op;
      Quests = (int64_t)Cordon.Domain.GameWorld$$NextId(this, v17);
      if ( v21 != nullptr )
      {
        v21->fields.id = (System_String_o *)Quests;
        sub_CB6AC8(&v21->fields, Quests);
        v22 = p_fields->op;
        if ( p_fields->op != nullptr )
        {
          kind = v22->fields.kind;
          v22->fields.createdUtc = now;
          Quests = Cordon.Domain.ZoneOperationRules$$Lifetime(kind, nullptr);
          v24 = this->fields.State;
          v22->fields.expiresUtc = Quests + now;
          if ( v24 != nullptr )
          {
            v25 = p_fields->op;
            if ( p_fields->op != nullptr )
            {
              Quests = (int64_t)zoneOperations->fields.active;
              v25->fields.epoch = v24->fields.scienceEpoch;
              if ( Quests != 0 )
              {
                sub_BBEE88(Quests, v25, Method$System.Collections.Generic.List<ZoneOperation>.Add());
                v26 = Cordon.Domain.ZoneOperationRules$$Add(zoneOperations->fields.published, nullptr);
                v27 = zoneOperations->fields.nextKindUtc;
                zoneOperations->fields.published = v26;
                v29 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 7, v28);
                Quests = Cordon.Domain.ZoneOperationRules$$Cooldown(v29, nullptr);
                if ( v27 != nullptr )
                {
                  if ( v11 < LODWORD(v27->max_length) )
                  {
                    v27->m_Items[v11] = Quests + now;
                    return;
                  }
LABEL_33:
                  sub_CB6D88(Quests);
                }
              }
            }
          }
        }
      }
      goto LABEL_32;
    }
  }
}

