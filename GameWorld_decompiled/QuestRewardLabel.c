// Function: QuestRewardLabel
// Signature: private string QuestRewardLabel(QuestDef q) { }
// Resolved:  0x010B1A88 (via va)
// Source:    RVA 0x10B1A88, Offset 0x10ADA88, VA 0x10B1A88

System_String_o *Cordon.Domain.GameWorld$$QuestRewardLabel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v5; // x21
  System_Func_TSource__TResult__o *v6; // x22
  System_Collections_Generic_IEnumerable_string__o *v7; // x0
  System_Collections_Generic_Dictionary_object__object__o *questRewardLabels; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20773EB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<QuestRewardDef, string>());
    sub_CB6B1C(&System.Func<QuestRewardDef, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<QuestRewardLabel>b__1661_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1608);
    byte_20773EB = 1;
  }
  value = nullptr;
  if ( q == nullptr )
    goto LABEL_9;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.questRewardLabels;
  if ( this == nullptr )
    goto LABEL_9;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)q->fields.id,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
  {
    v5 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.QuestBranchRules$$Rewards(q, nullptr);
    v6 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<QuestRewardDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(v6, v4, `Method$Cordon.Domain.GameWorld.<QuestRewardLabel>b__1661_0()`, 0);
    v7 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v5,
                                                               v6,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<QuestRewardDef, string>());
    this = (Cordon_Domain_GameWorld_o *)System.String$$Join_26016484((System_String_o *)StringLiteral_1608, v7, nullptr);
    questRewardLabels = (System_Collections_Generic_Dictionary_object__object__o *)v4->fields.questRewardLabels;
    value = (Il2CppObject *)this;
    if ( questRewardLabels != nullptr )
    {
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        questRewardLabels,
        (Il2CppObject *)q->fields.id,
        (Il2CppObject *)this,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
      return (System_String_o *)value;
    }
LABEL_9:
    sub_CB6D80(this);
  }
  return (System_String_o *)value;
}

