// Function: FillArtifactContractView
// Signature: private void FillArtifactContractView(Player p, QuestDef q, QuestProgress progress, QuestView view, Stack s) { }
// Resolved:  0x0108B554 (via va)
// Source:    RVA 0x108B554, Offset 0x1087554, VA 0x108B554

void Cordon.Domain.GameWorld$$FillArtifactContractView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_QuestView_o *view,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1091_0_o *v13; // x25
  System_String_Fields exportDemand; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1091_0_Fields *p_fields; // x26
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x4
  Cordon_Domain_QuestDef_o *v18; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  Cordon_Domain_ObjectiveDef_array *objectives; // x9
  Cordon_Domain_ObjectiveDef_o *v22; // x9
  int32_t stringLength; // w22
  System_Collections_Generic_List_QuestProgress__o *quests; // x26
  System_Func_TSource__bool__o *v25; // x27
  _BOOL4 v26; // w25
  __int64 v27; // x1
  bool v28; // w8
  Il2CppClass *v29; // x0
  void **v30; // x8
  System_String_o *v31; // x23
  void *v32; // x1
  __int64 v33; // x1
  const MethodInfo *v34; // x1
  __int64 v35; // x1
  long double v36; // q0
  int32_t v37; // w20
  __int64 v38; // x1
  __int64 *v39; // x8
  __int64 v40; // x1
  __int64 *v41; // x8
  __int64 v42; // x1
  System_String_o *v43; // x0
  int32_t value[2]; // [xsp+8h] [xbp-68h] BYREF

  if ( (byte_2077232 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1091_0.<FillArtifactContractView>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1091_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_410);
    sub_CB6B1C(&StringLiteral_8621);
    sub_CB6B1C(&StringLiteral_613);
    sub_CB6B1C(&StringLiteral_710);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_398);
    sub_CB6B1C(&StringLiteral_13563);
    sub_CB6B1C(&StringLiteral_13697);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15164);
    sub_CB6B1C(&StringLiteral_6873);
    byte_2077232 = 1;
  }
  *(_QWORD *)value = 0;
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass1091_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1091_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1091_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_39;
  v13->fields.q = q;
  p_fields = &v13->fields;
  sub_CB6AC8(&v13->fields, q);
  v13->fields.__4__this = this;
  sub_CB6AC8(&v13->fields.__4__this, this);
  exportDemand = (System_String_Fields)Cordon.Domain.GameWorld$$ArtifactContractQuote(this, v13->fields.q, s, v16);
  if ( view == nullptr )
    goto LABEL_39;
  v18 = p_fields->q;
  view->fields.reward = exportDemand._stringLength;
  exportDemand = (System_String_Fields)Cordon.Domain.GameWorld$$ArtifactContractOffer(
                                         this,
                                         p,
                                         v18,
                                         exportDemand._stringLength,
                                         v17);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_39;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_39;
  if ( p_fields->q == nullptr )
    goto LABEL_39;
  objectives = p_fields->q->fields.objectives;
  if ( objectives == nullptr )
    goto LABEL_39;
  if ( LODWORD(objectives->max_length) == 0 )
    goto LABEL_40;
  v22 = objectives->m_Items[0];
  if ( v22 == nullptr )
    goto LABEL_39;
  stringLength = exportDemand._stringLength;
  exportDemand = (System_String_Fields)merchantEconomy->fields.exportDemand;
  if ( exportDemand == 0 )
    goto LABEL_39;
  exportDemand = (System_String_Fields)System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                                         *(System_Collections_Generic_Dictionary_TKey__TValue__o **)&exportDemand,
                                         (Il2CppObject *)v22->fields.target,
                                         &value[1],
                                         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
  if ( p == nullptr )
    goto LABEL_39;
  quests = p->fields.quests;
  v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v25,
    v13,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1091_0.<FillArtifactContractView>b__0()`,
    0);
  v26 = System.Linq.Enumerable$$Any<object>_19928772(
          (System_Collections_Generic_IEnumerable_TSource__o *)quests,
          v25,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>());
  if ( System.String$$op_Equality(view->fields.status, (System_String_o *)StringLiteral_6873, nullptr)
    && ((v26 | stringLength ^ 1) & 1) != 0 )
  {
    v27 = StringLiteral_8621;
    view->fields.status = (System_String_o *)StringLiteral_8621;
    sub_CB6AC8(&view->fields.status, v27);
  }
  v28 = progress != nullptr
     && ((unsigned __int8)stringLength
       & (s != nullptr)
       & System.String$$op_Equality(progress->fields.status, (System_String_o *)StringLiteral_6588, nullptr)) == 1
     && p->fields.money <= 10000000 - view->fields.reward;
  v29 = `string[]_TypeInfo`;
  view->fields.ready = v28;
  exportDemand = (System_String_Fields)sub_CB6BC4(v29, 8);
  v30 = (void **)(s != nullptr ? &StringLiteral_15164 : &StringLiteral_13697);
  if ( exportDemand == 0 )
LABEL_39:
    sub_CB6D80(exportDemand);
  v31 = (System_String_o *)exportDemand;
  if ( *(_DWORD *)(*(_QWORD *)&exportDemand + 24LL) == 0 )
    goto LABEL_40;
  v32 = *v30;
  *(_QWORD *)(*(_QWORD *)&exportDemand + 32LL) = *v30;
  sub_CB6AC8(*(_QWORD *)&exportDemand + 32LL, v32);
  if ( ((__int64)v31[1].klass & 0xFFFFFFFE) == 0 )
    goto LABEL_40;
  v33 = StringLiteral_13563;
  v31[1].fields = (System_String_Fields)StringLiteral_13563;
  sub_CB6AC8(&v31[1].fields, v33);
  value[0] = Cordon.Domain.GameWorld$$ArtifactContractRemaining(this, v34);
  exportDemand = (System_String_Fields)System.Int32$$ToString((int32_t)value, nullptr);
  if ( LODWORD(v31[1].klass) <= 2 )
    goto LABEL_40;
  v31[2].klass = (System_String_c *)exportDemand;
  sub_CB6AC8(&v31[2], exportDemand);
  if ( ((__int64)v31[1].klass & 0xFFFFFFFC) == 0 )
    goto LABEL_40;
  v35 = StringLiteral_710;
  v31[2].monitor = (void *)StringLiteral_710;
  *(__n128 *)&v36 = sub_CB6AC8(&v31[2].monitor, v35);
  v37 = value[1];
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  value[0] = System.Math$$Max_27420712(0, v37, nullptr);
  exportDemand = (System_String_Fields)System.Int32$$ToString((int32_t)value, nullptr);
  if ( LODWORD(v31[1].klass) <= 4 )
    goto LABEL_40;
  v31[2].fields = exportDemand;
  sub_CB6AC8(&v31[2].fields, exportDemand);
  if ( LODWORD(v31[1].klass) <= 5 )
    goto LABEL_40;
  v38 = StringLiteral_613;
  v31[3].klass = (System_String_c *)StringLiteral_613;
  sub_CB6AC8(&v31[3], v38);
  if ( LODWORD(v31[1].klass) <= 6 )
    goto LABEL_40;
  v39 = (__int64 *)&StringLiteral_410;
  if ( !v26 )
    v39 = &StringLiteral_1;
  v40 = *v39;
  v31[3].monitor = (void *)*v39;
  sub_CB6AC8(&v31[3].monitor, v40);
  if ( ((__int64)v31[1].klass & 0xFFFFFFF8) == 0 )
LABEL_40:
    sub_CB6D88(exportDemand);
  v41 = (__int64 *)&StringLiteral_398;
  if ( (stringLength & 1) != 0 )
    v41 = &StringLiteral_1;
  v42 = *v41;
  v31[3].fields = (System_String_Fields)*v41;
  sub_CB6AC8(&v31[3].fields, v42);
  v43 = System.String$$Concat_26014064((System_String_array *)v31, nullptr);
  view->fields.rewardText = v43;
  sub_CB6AC8(&view->fields.rewardText, v43);
}

