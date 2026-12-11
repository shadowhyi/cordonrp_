// Function: TurnInArtifactContract
// Signature: private Result TurnInArtifactContract(Player p, QuestDef q, QuestProgress progress) { }
// Resolved:  0x0108BA30 (via va)
// Source:    RVA 0x108BA30, Offset 0x1087A30, VA 0x108BA30

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TurnInArtifactContract(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x5
  const MethodInfo *v10; // x3
  Cordon_Domain_Stack_o *v11; // x0
  const MethodInfo *v12; // x3
  Cordon_Domain_Stack_o *v13; // x23
  int32_t v14; // w24
  const MethodInfo *v15; // x4
  __int64 bag; // x0
  __int64 *v17; // x8
  __int64 *v18; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v21; // x0
  __int64 v22; // x25
  Cordon_Domain_Bag_o *v23; // x26
  Il2CppObject *v24; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x27
  int32_t exportCycle; // w9
  int32_t artifactContractSpent; // w8
  int32_t exportCash; // w9
  System_Collections_Generic_Dictionary_TKey__TValue__o *exportDemand; // x26
  Il2CppObject *itemId; // x27
  System_Int32_array *counts; // x8
  __int64 v33; // x1
  int32_t completionCount; // w8
  System_Collections_Generic_Dictionary_string__int__o *reputation; // x22
  Il2CppObject *faction; // x25
  long double v37; // q0
  int v38; // w26
  int32_t v39; // w27
  int32_t v40; // w0
  const MethodInfo *v41; // x3
  Cordon_Domain_GameWorld_o *v42; // x0
  const MethodInfo *v43; // x4
  const MethodInfo *v44; // x3
  const MethodInfo *v45; // x6
  System_String_array *v46; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v48; // x0
  const MethodInfo *v49; // x1
  System_String_o *v50; // x0
  const MethodInfo *v51; // x2
  System_String_o *v52; // x20
  long double v53; // q0
  System_String_o *v54; // x0
  System_String_o *v55; // x0
  __int64 v56; // [xsp+0h] [xbp-70h] BYREF
  Cordon_Domain_GameWorld_QuestIssuer_o *issuer; // [xsp+8h] [xbp-68h] BYREF

  if ( (byte_2077233 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_15675);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_10964);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_15100);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_14008);
    sub_CB6B1C(&StringLiteral_7797);
    sub_CB6B1C(&StringLiteral_13184);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_9024);
    sub_CB6B1C(&StringLiteral_12436);
    sub_CB6B1C(&StringLiteral_11920);
    sub_CB6B1C(&StringLiteral_708);
    sub_CB6B1C(&StringLiteral_1608);
    byte_2077233 = 1;
  }
  v56 = 0;
  issuer = nullptr;
  if ( !Cordon.Domain.GameWorld$$QuestAccess(this, p, q, &issuer, true, v5) )
  {
    v17 = &StringLiteral_9310;
    v18 = &StringLiteral_14008;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  v11 = Cordon.Domain.GameWorld$$ArtifactContractStack(this, p, q, v10);
  if ( v11 == nullptr )
  {
    v17 = &StringLiteral_9024;
    v18 = &StringLiteral_13184;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  v13 = v11;
  v14 = Cordon.Domain.GameWorld$$ArtifactContractQuote(this, q, v11, v12);
  HIDWORD(v56) = v14;
  bag = Cordon.Domain.GameWorld$$ArtifactContractOffer(this, p, q, v14, v15);
  if ( (bag & 1) == 0 )
  {
    v17 = &StringLiteral_7082;
    v18 = &StringLiteral_15100;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_46;
  if ( p->fields.money > 10000000 - v14 )
  {
    v17 = &StringLiteral_8595;
    v18 = &StringLiteral_12436;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_46;
  v21 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( (unsigned __int64)(v21 - 1) >= 0x7FFFFFFFFFFF573FLL )
  {
    v17 = &StringLiteral_10086;
    v18 = &StringLiteral_14846;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  v22 = v21;
  bag = (__int64)p->fields.bag;
  if ( bag == 0 )
    goto LABEL_46;
  v23 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
  bag = (__int64)Cordon.Domain.Inventory$$FindInstance(v23, v13->fields.instanceId, nullptr);
  if ( bag == 0 )
    goto LABEL_26;
  if ( v23 == nullptr )
    goto LABEL_46;
  v24 = (Il2CppObject *)bag;
  bag = (__int64)v23->fields.items;
  if ( bag == 0 )
    goto LABEL_46;
  bag = System.Collections.Generic.List<object>$$Remove(
          (System_Collections_Generic_List_object__o *)bag,
          v24,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
  if ( (bag & 1) == 0 )
  {
LABEL_26:
    v17 = &StringLiteral_8396;
    v18 = &StringLiteral_10964;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_46;
  merchantEconomy = State->fields.merchantEconomy;
  p->fields.bag = v23;
  sub_CB6AC8(&p->fields.bag, v23);
  if ( merchantEconomy == nullptr )
    goto LABEL_46;
  exportCycle = merchantEconomy->fields.exportCycle;
  if ( merchantEconomy->fields.artifactContractCycle == exportCycle )
  {
    artifactContractSpent = merchantEconomy->fields.artifactContractSpent;
  }
  else
  {
    artifactContractSpent = 0;
    merchantEconomy->fields.artifactContractCycle = exportCycle;
    merchantEconomy->fields.artifactContractSpent = 0;
  }
  exportCash = merchantEconomy->fields.exportCash;
  exportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.exportDemand;
  merchantEconomy->fields.artifactContractSpent = v14 + artifactContractSpent;
  merchantEconomy->fields.exportCash = exportCash - v14;
  if ( exportDemand == nullptr )
    goto LABEL_46;
  itemId = (Il2CppObject *)v13->fields.itemId;
  LODWORD(v56) = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                   exportDemand,
                   itemId,
                   (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    exportDemand,
    itemId,
    v56 - 1,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  p->fields.money += v14;
  if ( progress == nullptr )
    goto LABEL_46;
  counts = progress->fields.counts;
  if ( counts == nullptr )
    goto LABEL_46;
  if ( LODWORD(counts->max_length) == 0 )
    sub_CB6D88(bag);
  counts->m_Items[0] = 1;
  v33 = StringLiteral_7316;
  progress->fields.status = (System_String_o *)StringLiteral_7316;
  sub_CB6AC8(&progress->fields.status, v33);
  completionCount = progress->fields.completionCount;
  progress->fields.retryAfterUtc = v22 + 43200;
  if ( completionCount != 0x7FFFFFFF )
    progress->fields.completionCount = completionCount + 1;
  if ( issuer == nullptr )
    goto LABEL_46;
  reputation = p->fields.reputation;
  if ( reputation == nullptr )
    goto LABEL_46;
  faction = (Il2CppObject *)issuer->fields.faction;
  bag = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)p->fields.reputation,
          faction,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  if ( q == nullptr )
    goto LABEL_46;
  v38 = bag;
  v39 = q->fields.reputation;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  v40 = System.Math$$Min_27420944(1000, v39 + v38, nullptr);
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)reputation,
    faction,
    v40,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  Cordon.Domain.GameWorld$$ReputationQuest(this, p, q, v41);
  Cordon.Domain.GameWorld$$AwardXp(v42, p, q->fields.experience, q->fields.name, v43);
  Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_7797, v14, v44);
  Cordon.Domain.GameWorld$$ResourceEvent(this, v13->fields.itemId, 8, 1, v14, p, v45);
  bag = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( bag == 0
    || (v46 = (System_String_array *)bag,
        bag = sub_BBE6BC(bag, 0, StringLiteral_15675),
        (Catalog = this->fields.Catalog) == nullptr)
    || (bag = (__int64)Catalog->fields.Items) == 0
    || (bag = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                         (System_Collections_Generic_Dictionary_object__object__o *)bag,
                         (Il2CppObject *)v13->fields.itemId,
                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == 0 )
  {
LABEL_46:
    sub_CB6D80(bag);
  }
  sub_BBE6BC(v46, 1, *(_QWORD *)(bag + 24));
  sub_BBE6BC(v46, 2, StringLiteral_1608);
  v48 = System.Int32$$ToString((int32_t)&v56 + 4, nullptr);
  sub_BBE6BC(v46, 3, v48);
  sub_BBE6BC(v46, 4, StringLiteral_708);
  LODWORD(v56) = Cordon.Domain.GameWorld$$ArtifactContractRemaining(this, v49);
  v50 = System.Int32$$ToString((int32_t)&v56, nullptr);
  sub_BBE6BC(v46, 5, v50);
  sub_BBE6BC(v46, 6, StringLiteral_683);
  v52 = System.String$$Concat_26014064(v46, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v53);
  Cordon.Domain.GameWorld$$Log(p, v52, v51);
  v54 = System.Int32$$ToString((int32_t)&v56 + 4, nullptr);
  v55 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_11920,
          v54,
          (System_String_o *)StringLiteral_683,
          nullptr);
  return Cordon.Domain.Result$$Good(v55, nullptr);
}

