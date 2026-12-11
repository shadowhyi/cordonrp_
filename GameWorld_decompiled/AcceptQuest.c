// Function: AcceptQuest
// Signature: private Result AcceptQuest(Player p, string questId, FactionServiceOrder market) { }
// Resolved:  0x00FF8AF4 (via va)
// Source:    RVA 0xFF8AF4, Offset 0xFF4AF4, VA 0xFF8AF4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptQuest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *questId,
        Cordon_Domain_FactionServiceOrder_o *market,
        const MethodInfo *method)
{
  __int64 v9; // x22
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v12; // x3
  long double v13; // q0
  Cordon_Domain_QuestDef_o *v14; // x23
  const MethodInfo *v15; // x5
  System_Collections_Generic_List_QuestProgress__o *quests; // x23
  System_Func_TSource__bool__o *v17; // x24
  __int64 *v18; // x8
  __int64 *v19; // x9
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v21; // w23
  const MethodInfo *v22; // x3
  long double v23; // q0
  Cordon_Domain_QuestDef_o *v24; // x23
  const MethodInfo *v25; // x3
  System_Collections_Generic_List_object__o *v26; // x23
  System_Predicate_T__o *v27; // x24
  Cordon_Domain_QuestProgress_o *v28; // x23
  System_Func_long__o *merchantClock; // x8
  __int64 retryAfterUtc; // x24
  System_Func_long__o *v31; // x8
  System_String_o *v32; // x0
  System_String_o *v33; // x1
  System_String_o *v34; // x0
  __int64 *v35; // x8
  __int64 *v36; // x9
  __int64 v37; // x8
  long double v38; // q0
  System_Collections_Generic_List_QuestProgress__o *v39; // x24
  System_Func_TSource__bool__o *v40; // x25
  System_Collections_Generic_List_QuestProgress__o *v41; // x24
  Cordon_Domain_GameWorld___c_c *v42; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1388_3; // x25
  Cordon_Domain_GameWorld___c_o *v45; // x26
  System_Func_QuestProgress__bool__o **p__9__1388_3; // x0
  long double v47; // q0
  int32_t completionCount; // w25
  System_Int32_array *counts; // x8
  Cordon_Domain_QuestDef_o *v50; // x25
  const MethodInfo *v51; // x3
  __int64 v52; // x1
  System_Collections_Generic_List_QuestProgress__o *v53; // x21
  Cordon_Domain_QuestProgress_o *v54; // x23
  __int64 v55; // x8
  System_String_o *v56; // x1
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  System_Collections_Generic_List_QuestProgress__o *v60; // x21
  System_Func_TSource__bool__o *v61; // x23
  System_String_o *id; // x1
  __int64 v63; // x8
  const MethodInfo *v64; // x2
  System_String_o *v65; // x20
  long double v66; // q0
  __int64 v67; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_GameWorld_QuestIssuer_o *issuer; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_207731B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Single<QuestProgress>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.QuestProgress_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AcceptQuest>b__1388_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1388_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11911);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_9206);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_583);
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_15699);
    sub_CB6B1C(&StringLiteral_11910);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_11908);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_13393);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_13141);
    sub_CB6B1C(&StringLiteral_11103);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13984);
    sub_CB6B1C(&StringLiteral_11907);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14973);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_14961);
    byte_207731B = 1;
  }
  issuer = nullptr;
  v67 = 0;
  v9 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1388_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1388_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1388_0_o *)v9,
    nullptr);
  if ( v9 == 0 )
    goto LABEL_78;
  *(_QWORD *)(v9 + 16) = this;
  sub_CB6AC8(v9 + 16, this);
  *(_QWORD *)(v9 + 24) = questId;
  sub_CB6AC8(v9 + 24, questId);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_78;
  result = (Cordon_Domain_Result_o *)Catalog->fields.Quests;
  if ( result == nullptr )
    goto LABEL_78;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)result,
          *(Il2CppObject **)(v9 + 24),
          (Il2CppObject **)(v9 + 32),
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
  {
    v18 = &StringLiteral_9281;
    v19 = &StringLiteral_11908;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  if ( !Cordon.Domain.GameWorld$$CareerMember(this, p, *(Cordon_Domain_QuestDef_o **)(v9 + 32), v12) )
  {
    v18 = &StringLiteral_6868;
    v19 = &StringLiteral_15699;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v14 = *(Cordon_Domain_QuestDef_o **)(v9 + 32);
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.FactionCareerRules$$Is(v14, nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_78;
    quests = p->fields.quests;
    v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v17,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__0()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         (System_Collections_Generic_IEnumerable_TSource__o *)quests,
                                         v17,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>());
    if ( ((unsigned __int8)result & 1) != 0 )
    {
      v18 = &StringLiteral_8595;
      v19 = &StringLiteral_14973;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
    }
    if ( market == nullptr )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_78;
      result = (Cordon_Domain_Result_o *)State->fields.treasuries;
      if ( result == nullptr )
        goto LABEL_78;
      v21 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)result,
              (Il2CppObject *)p->fields.faction,
              (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
      if ( v21 < Cordon.Domain.GameWorld$$CareerReward(this, p, *(Cordon_Domain_QuestDef_o **)(v9 + 32), v22) )
      {
        v18 = &StringLiteral_7082;
        v19 = &StringLiteral_11103;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
      }
    }
  }
  if ( !Cordon.Domain.GameWorld$$QuestAccess(this, p, *(Cordon_Domain_QuestDef_o **)(v9 + 32), &issuer, false, v15) )
  {
    v35 = &StringLiteral_9310;
    v36 = &StringLiteral_13984;
    goto LABEL_38;
  }
  v24 = *(Cordon_Domain_QuestDef_o **)(v9 + 32);
  if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.ArtifactContractRules$$Is(v24, nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    result = Cordon.Domain.GameWorld$$AcceptArtifactContractCheck(this, p, *(Cordon_Domain_QuestDef_o **)(v9 + 32), v25);
    if ( result != nullptr )
      return result;
  }
  if ( p == nullptr )
    goto LABEL_78;
  v26 = (System_Collections_Generic_List_object__o *)p->fields.quests;
  v27 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
  result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                       v27,
                                       v9,
                                       `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__1()`,
                                       0);
  if ( v26 == nullptr )
    goto LABEL_78;
  result = (Cordon_Domain_Result_o *)System.Collections.Generic.List<object>$$Find(
                                       v26,
                                       v27,
                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
  v28 = (Cordon_Domain_QuestProgress_o *)result;
  if ( result != nullptr )
  {
    result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                         result->fields.hitId,
                                         (System_String_o *)StringLiteral_7129,
                                         nullptr);
    if ( ((unsigned __int8)result & 1) == 0
      || System.String$$op_Equality(v28->fields.status, (System_String_o *)StringLiteral_7316, nullptr)
      && ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.RegularQuestExpansion$$Repeatable(
                                                                 *(Cordon_Domain_QuestDef_o **)(v9 + 32),
                                                                 nullptr))
        & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_78;
      result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                           merchantClock->fields.method_code,
                                           merchantClock->fields.method);
      retryAfterUtc = v28->fields.retryAfterUtc;
      if ( (__int64)result < retryAfterUtc )
      {
        v31 = this->fields.merchantClock;
        if ( v31 != nullptr )
        {
          v67 = retryAfterUtc
              - ((__int64 (__fastcall *)(intptr_t, intptr_t))v31->fields.invoke_impl)(
                  v31->fields.method_code,
                  v31->fields.method);
          v32 = System.Int64$$ToString((int64_t)&v67, nullptr);
          v33 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_11910,
                  v32,
                  (System_String_o *)StringLiteral_583,
                  nullptr);
          v34 = (System_String_o *)StringLiteral_7356;
          return Cordon.Domain.Result$$Fail(v34, v33, nullptr);
        }
        goto LABEL_78;
      }
      goto LABEL_41;
    }
    v35 = &StringLiteral_9281;
    v36 = &StringLiteral_11911;
LABEL_38:
    v34 = (System_String_o *)*v35;
    v33 = (System_String_o *)*v36;
    return Cordon.Domain.Result$$Fail(v34, v33, nullptr);
  }
LABEL_41:
  v37 = *(_QWORD *)(v9 + 32);
  if ( v37 == 0 )
    goto LABEL_78;
  if ( System.String$$op_Inequality(*(System_String_o **)(v37 + 48), (System_String_o *)StringLiteral_1, nullptr) )
  {
    v39 = p->fields.quests;
    v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v40,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__2()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)v39,
            v40,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>()) )
    {
      v35 = &StringLiteral_9206;
      v36 = &StringLiteral_14961;
      goto LABEL_38;
    }
  }
  v41 = p->fields.quests;
  v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v38 = j_il2cpp_runtime_class_init(v38);
    v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v42->static_fields;
  _9__1388_3 = (System_Func_TSource__bool__o *)static_fields->__9__1388_3;
  if ( _9__1388_3 == nullptr )
  {
    if ( *(&v42->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v38);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v45 = static_fields->__9;
    _9__1388_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__1388_3, v45, `Method$Cordon.Domain.GameWorld.<>c.<AcceptQuest>b__1388_3()`, 0);
    p__9__1388_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1388_3;
    *p__9__1388_3 = (System_Func_QuestProgress__bool__o *)_9__1388_3;
    sub_CB6AC8(p__9__1388_3, _9__1388_3);
  }
  if ( System.Linq.Enumerable$$Count<object>_19972364(
         (System_Collections_Generic_IEnumerable_TSource__o *)v41,
         _9__1388_3,
         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<QuestProgress>()) >= 8 )
  {
    v35 = &StringLiteral_8595;
    v36 = &StringLiteral_13393;
    goto LABEL_38;
  }
  if ( v28 != nullptr )
  {
    if ( System.String$$op_Equality(v28->fields.status, (System_String_o *)StringLiteral_7316, nullptr) )
    {
      completionCount = v28->fields.completionCount;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v47);
      result = (Cordon_Domain_Result_o *)System.Math$$Max_27420712(1, completionCount, nullptr);
      counts = v28->fields.counts;
      v28->fields.completionCount = (int)result;
      if ( counts == nullptr )
        goto LABEL_78;
      System.Array$$Clear((System_Array_o *)counts, 0, counts->max_length, nullptr);
    }
    v50 = *(Cordon_Domain_QuestDef_o **)(v9 + 32);
    if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v47);
    if ( Cordon.Domain.FactionCareerRules$$Is(v50, nullptr) )
      Cordon.Domain.GameWorld$$ResetCareerEvidence(this, p, v28, v51);
    v52 = StringLiteral_6588;
    v28->fields.status = (System_String_o *)StringLiteral_6588;
    sub_CB6AC8(&v28->fields.status, v52);
    v28->fields.retryAfterUtc = 0;
  }
  else
  {
    v53 = p->fields.quests;
    v54 = (Cordon_Domain_QuestProgress_o *)sub_CB6D70(Cordon.Domain.QuestProgress_TypeInfo);
    Cordon.Domain.QuestProgress$$.ctor(v54, nullptr);
    v55 = *(_QWORD *)(v9 + 32);
    if ( v55 == 0 )
      goto LABEL_78;
    if ( v54 == nullptr )
      goto LABEL_78;
    v56 = *(System_String_o **)(v55 + 16);
    v54->fields.questId = v56;
    sub_CB6AC8(&v54->fields, v56);
    v57 = *(_QWORD *)(v9 + 32);
    if ( v57 == 0 )
      goto LABEL_78;
    v58 = *(_QWORD *)(v57 + 88);
    if ( v58 == 0 )
      goto LABEL_78;
    v59 = sub_CB6BC4(`int[]_TypeInfo`, *(unsigned int *)(v58 + 24));
    v54->fields.counts = (System_Int32_array *)v59;
    sub_CB6AC8(&v54->fields.counts, v59);
    if ( v53 == nullptr )
      goto LABEL_78;
    result = (Cordon_Domain_Result_o *)sub_BBEE88(v53, v54, Method$System.Collections.Generic.List<QuestProgress>.Add());
  }
  if ( market != nullptr )
  {
    v60 = p->fields.quests;
    v61 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v61,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1388_0.<AcceptQuest>b__4()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Single<object>_20040216(
                                         (System_Collections_Generic_IEnumerable_TSource__o *)v60,
                                         v61,
                                         (const MethodInfo_131CA18 *)Method$System.Linq.Enumerable.Single<QuestProgress>());
    if ( result == nullptr )
      goto LABEL_78;
    id = market->fields.id;
    *(_QWORD *)&result[1].fields.ok = id;
    sub_CB6AC8(&result[1].fields, id);
  }
  v63 = *(_QWORD *)(v9 + 32);
  if ( v63 == 0 )
LABEL_78:
    sub_CB6D80(result);
  v65 = System.String$$Concat((System_String_o *)StringLiteral_13141, *(System_String_o **)(v63 + 24), nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v66);
  Cordon.Domain.GameWorld$$Log(p, v65, v64);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11907, nullptr);
}

