// Function: CompleteFactionService
// Signature: private void CompleteFactionService(Player p, QuestProgress progress, FactionServiceOrder o) { }
// Resolved:  0x01073E60 (via va)
// Source:    RVA 0x1073E60, Offset 0x106FE60, VA 0x1073E60

void Cordon.Domain.GameWorld$$CompleteFactionService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_FactionServiceOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  int32_t payout; // w25
  int32_t v10; // w8
  __int64 v11; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionServiceReceipts; // x22
  Cordon_Domain_FactionServiceReceipt_o *v14; // x23
  System_String_o *id; // x1
  System_String_o *customer; // x1
  System_String_o *provider; // x1
  System_String_o *questId; // x1
  long double v19; // q0
  System_Func_long__o *merchantClock; // x8
  System_Collections_Generic_List_object__o *findings; // x8
  System_Object_array *v22; // x0
  System_Object_array *items; // x8
  _QWORD *v24; // x9
  __int64 size; // x10
  Il2CppClass **v26; // x0
  long double v27; // q0
  Cordon_Domain_WorldState_o *v28; // x23
  int64_t factionServiceTotalCompleted; // x24
  Cordon_Domain_WorldState_o *v30; // x24
  int64_t v31; // x0
  Il2CppClass *v32; // x8
  System_String_o *v33; // x22
  Cordon_Domain_GameWorld_o *v34; // x23
  __int64 v35; // x1
  System_String_o *name; // x1
  __int64 v37; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x1
  __int64 v40; // x1
  __int64 v41; // x1
  System_String_o *v42; // x0
  const MethodInfo *v43; // x3
  const MethodInfo *v44; // x2
  const MethodInfo *v45; // x3
  int32_t v46; // [xsp+Ch] [xbp-44h] BYREF

  v8 = this;
  if ( (byte_2077154 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionServiceReceipt_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ServiceFinding>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceReceipt>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_11046);
    sub_CB6B1C(&StringLiteral_1614);
    sub_CB6B1C(&StringLiteral_427);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077154 = 1;
  }
  v46 = 0;
  if ( o == nullptr )
    goto LABEL_34;
  payout = o->fields.payout;
  v10 = o->fields.escrow - payout;
  v46 = payout;
  o->fields.escrow = v10;
  if ( progress == nullptr )
    goto LABEL_34;
  v11 = StringLiteral_1;
  progress->fields.marketOrderId = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&progress->fields.marketOrderId, v11);
  State = v8->fields.State;
  if ( State == nullptr )
    goto LABEL_34;
  factionServiceReceipts = (System_Collections_Generic_List_object__o *)State->fields.factionServiceReceipts;
  v14 = (Cordon_Domain_FactionServiceReceipt_o *)sub_CB6D70(Cordon.Domain.FactionServiceReceipt_TypeInfo);
  Cordon.Domain.FactionServiceReceipt$$.ctor(v14, nullptr);
  if ( v14 == nullptr )
    goto LABEL_34;
  id = o->fields.id;
  v14->fields.id = id;
  sub_CB6AC8(&v14->fields, id);
  customer = o->fields.customer;
  v14->fields.customer = customer;
  sub_CB6AC8(&v14->fields.customer, customer);
  provider = o->fields.provider;
  v14->fields.provider = provider;
  sub_CB6AC8(&v14->fields.provider, provider);
  questId = o->fields.questId;
  v14->fields.questId = questId;
  *(__n128 *)&v19 = sub_CB6AC8(&v14->fields.questId, questId);
  merchantClock = v8->fields.merchantClock;
  v14->fields.paid = payout;
  if ( merchantClock == nullptr )
    goto LABEL_34;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method,
                                        v19);
  findings = (System_Collections_Generic_List_object__o *)o->fields.findings;
  v14->fields.completedUtc = (int64_t)this;
  if ( findings == nullptr )
    goto LABEL_34;
  v22 = System.Collections.Generic.List<object>$$ToArray(
          findings,
          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<ServiceFinding>.ToArray());
  v14->fields.findings = (Cordon_Domain_ServiceFinding_array *)v22;
  sub_CB6AC8(&v14->fields.findings, v22);
  if ( factionServiceReceipts == nullptr )
    goto LABEL_34;
  items = factionServiceReceipts->fields._items;
  v24 = Method$System.Collections.Generic.List<FactionServiceReceipt>.Add();
  ++factionServiceReceipts->fields._version;
  if ( items == nullptr )
    goto LABEL_34;
  size = factionServiceReceipts->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      factionServiceReceipts,
      (Il2CppObject *)v14,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v24[4] + 192LL) + 112LL));
  }
  else
  {
    v26 = &items->obj.klass + size;
    factionServiceReceipts->fields._size = size + 1;
    v26[4] = (Il2CppClass *)v14;
    *(__n128 *)&v27 = sub_CB6AC8(v26 + 4, v14);
  }
  v28 = v8->fields.State;
  if ( v28 == nullptr )
    goto LABEL_34;
  this = (Cordon_Domain_GameWorld_o *)v28->fields.factionServiceReceipts;
  if ( this == nullptr )
    goto LABEL_34;
  if ( SLODWORD(this->fields.combatFrames) >= 49 )
  {
    System.Collections.Generic.List<object>$$RemoveAt(
      (System_Collections_Generic_List_object__o *)this,
      0,
      (const MethodInfo_157584C *)Method$System.Collections.Generic.List<FactionServiceReceipt>.RemoveAt());
    v28 = v8->fields.State;
    if ( v28 == nullptr )
      goto LABEL_34;
  }
  factionServiceTotalCompleted = v28->fields.factionServiceTotalCompleted;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v27);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420956(
                                        1000000000000LL,
                                        factionServiceTotalCompleted + 1,
                                        nullptr);
  v30 = v8->fields.State;
  v28->fields.factionServiceTotalCompleted = (int64_t)this;
  if ( v30 == nullptr )
    goto LABEL_34;
  v31 = System.Math$$Min_27420956(1000000000000LL, v30->fields.factionServiceTotalPaid + payout, nullptr);
  v32 = `string[]_TypeInfo`;
  v33 = o->fields.customer;
  v30->fields.factionServiceTotalPaid = v31;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(v32, 7);
  if ( this == nullptr )
    goto LABEL_34;
  v34 = this;
  if ( LODWORD(this->fields.combatFrames) == 0 )
    goto LABEL_35;
  v35 = StringLiteral_11046;
  *(_QWORD *)&this->fields.combatFrameCursor = StringLiteral_11046;
  sub_CB6AC8(&this->fields.combatFrameCursor, v35);
  if ( p == nullptr )
    goto LABEL_34;
  if ( ((__int64)v34->fields.combatFrames & 0xFFFFFFFE) == 0
    || (name = p->fields.name,
        v34->fields.combatRecordedTick = (int64_t)name,
        sub_CB6AC8(&v34->fields.combatRecordedTick, name),
        LODWORD(v34->fields.combatFrames) <= 2) )
  {
LABEL_35:
    sub_CB6D88(this);
  }
  v37 = StringLiteral_427;
  v34->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)StringLiteral_427;
  sub_CB6AC8(&v34->fields.psiImpacts, v37);
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Quests) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)o->fields.questId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item())) == nullptr )
  {
LABEL_34:
    sub_CB6D80(this);
  }
  if ( ((__int64)v34->fields.combatFrames & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  combatFrames = this->fields.combatFrames;
  v34->fields.Catalog = (Cordon_Domain_Catalog_o *)combatFrames;
  sub_CB6AC8(&v34->fields.Catalog, combatFrames);
  if ( LODWORD(v34->fields.combatFrames) <= 4 )
    goto LABEL_35;
  v40 = StringLiteral_1614;
  v34->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_1614;
  sub_CB6AC8(&v34->fields.State, v40);
  this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v46, nullptr);
  if ( LODWORD(v34->fields.combatFrames) <= 5 )
    goto LABEL_35;
  v34->fields.Layout = (System_String_o *)this;
  sub_CB6AC8(&v34->fields.Layout, this);
  if ( LODWORD(v34->fields.combatFrames) <= 6 )
    goto LABEL_35;
  v41 = StringLiteral_683;
  *(_QWORD *)&v34->fields._TesterMode_k__BackingField = StringLiteral_683;
  sub_CB6AC8(&v34->fields._TesterMode_k__BackingField, v41);
  v42 = System.String$$Concat_26014064((System_String_array *)v34, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(v8, v33, v42, v43);
  Cordon.Domain.GameWorld$$CompleteZoneContract(v8, o, v44);
  Cordon.Domain.GameWorld$$CloseService(v8, o, false, v45);
}

