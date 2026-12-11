// Function: PostFactionService
// Signature: private Result PostFactionService(Player p, Command c, ZoneOperation operation) { }
// Resolved:  0x00FF7D0C (via va)
// Source:    RVA 0xFF7D0C, Offset 0xFF3D0C, VA 0xFF7D0C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PostFactionService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        Cordon_Domain_ZoneOperation_o *operation,
        const MethodInfo *method)
{
  __int64 v9; // x21
  __int64 Quests; // x0
  Cordon_Domain_Player_o **v11; // x23
  long double v12; // q0
  System_Func_long__o *merchantClock; // x8
  __int64 v14; // x24
  const MethodInfo *v15; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject **p_item; // x8
  __int64 *v18; // x8
  __int64 *v19; // x9
  long double v20; // q0
  Cordon_Domain_QuestDef_o *v21; // x25
  int32_t count; // w26
  long double v23; // q0
  Cordon_Domain_QuestDef_o *v24; // x25
  __int64 v25; // x8
  const MethodInfo *v26; // x3
  __int64 v27; // x9
  System_String_o *v28; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_FactionServiceOrder__o *factionServiceOrders; // x25
  System_Func_TSource__bool__o *v32; // x26
  Cordon_Domain_WorldState_o *v33; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x25
  System_Func_TSource__bool__o *v35; // x26
  long double v36; // q0
  int32_t v37; // w25
  Cordon_Domain_WorldState_o *v38; // x9
  int32_t v39; // w28
  Cordon_Domain_FactionServiceOrder_o *v40; // x29
  const MethodInfo *v41; // x1
  System_String_o *Id; // x0
  System_String_o *faction; // x1
  Il2CppObject **p_customer; // x25
  __int64 v45; // x8
  System_String_o *v46; // x1
  __int64 v47; // x8
  System_String_o *v48; // x1
  System_String_o *v49; // x8
  System_String_o *v50; // x1
  Cordon_Domain_WorldState_o *v51; // x9
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x24
  Il2CppObject *v53; // x26
  int32_t v54; // w0
  Cordon_Domain_WorldState_o *v55; // x8
  Il2CppObject *v56; // x23
  System_String_array *v57; // x24
  __int64 v58; // x8
  System_String_o *v59; // x0
  System_String_o *v60; // x0
  const MethodInfo *v61; // x3
  System_String_o *provider; // x23
  System_String_array *v63; // x24
  Cordon_Domain_Catalog_o *v64; // x8
  __int64 v65; // x8
  System_String_o *v66; // x0
  System_String_o *v67; // x0
  const MethodInfo *v68; // x3
  System_String_o **v69; // x8
  int v70; // [xsp+Ch] [xbp-64h] BYREF

  if ( (byte_207714C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionServiceOrder_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass766_0.<PostFactionService>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass766_0.<PostFactionService>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass766_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_11104);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_13428);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_12848);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15054);
    sub_CB6B1C(&StringLiteral_13149);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_11918);
    sub_CB6B1C(&StringLiteral_12908);
    sub_CB6B1C(&StringLiteral_1624);
    sub_CB6B1C(&StringLiteral_9624);
    sub_CB6B1C(&StringLiteral_11935);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9623);
    sub_CB6B1C(&StringLiteral_1631);
    byte_207714C = 1;
  }
  v70 = 0;
  v9 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass766_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass766_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass766_0_o *)v9,
    nullptr);
  if ( v9 == 0 )
    goto LABEL_72;
  *(_QWORD *)(v9 + 16) = p;
  v11 = (Cordon_Domain_Player_o **)(v9 + 16);
  *(__n128 *)&v12 = sub_CB6AC8(v9 + 16, p);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_72;
  v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v12);
  Quests = Cordon.Domain.GameWorld$$MarketManager(this, *v11, v15);
  if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFFFFFEAE7ELL || (Quests & 1) == 0 )
  {
    v18 = &StringLiteral_6868;
    v19 = &StringLiteral_15054;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_72;
  Quests = (__int64)Catalog->fields.Quests;
  if ( operation != nullptr )
  {
    if ( c == nullptr )
      goto LABEL_72;
    p_item = (Il2CppObject **)&c->fields.item;
    if ( Quests == 0 )
      goto LABEL_72;
  }
  else
  {
    if ( c == nullptr )
      goto LABEL_72;
    p_item = (Il2CppObject **)&c->fields.target;
    if ( Quests == 0 )
      goto LABEL_72;
  }
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)Quests,
          *p_item,
          (Il2CppObject **)(v9 + 24),
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
    goto LABEL_29;
  v21 = *(Cordon_Domain_QuestDef_o **)(v9 + 24);
  count = c->fields.count;
  if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v20);
  if ( !Cordon.Domain.FactionServiceMarketRules$$ValidPrice(v21, count, nullptr) )
    goto LABEL_29;
  v24 = *(Cordon_Domain_QuestDef_o **)(v9 + 24);
  if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  Quests = Cordon.Domain.FactionServiceMarketRules$$Starter(v24, nullptr);
  if ( (Quests & 1) != 0 && !this->fields.CirculationEconomyEnabled )
    goto LABEL_29;
  v25 = *(_QWORD *)(v9 + 24);
  if ( v25 == 0 || *v11 == nullptr )
    goto LABEL_72;
  Quests = System.String$$op_Equality(*(System_String_o **)(v25 + 64), (*v11)->fields.faction, nullptr);
  if ( (Quests & 1) != 0 )
    goto LABEL_29;
  if ( *v11 == nullptr )
    goto LABEL_72;
  v27 = *(_QWORD *)(v9 + 24);
  if ( v27 == 0 )
    goto LABEL_72;
  v28 = Cordon.Domain.GameWorld$$Relation(this, (*v11)->fields.faction, *(System_String_o **)(v27 + 64), v26);
  Quests = System.String$$op_Equality(v28, (System_String_o *)StringLiteral_10412, nullptr);
  if ( (Quests & 1) != 0 )
  {
LABEL_29:
    v18 = &StringLiteral_9623;
    v19 = &StringLiteral_12908;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_72;
  factionServiceOrders = State->fields.factionServiceOrders;
  if ( factionServiceOrders == nullptr )
    goto LABEL_72;
  if ( factionServiceOrders->fields._size > 47 )
    goto LABEL_37;
  v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v32,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass766_0.<PostFactionService>b__0()`,
    0);
  Quests = System.Linq.Enumerable$$Count<object>_19972364(
             (System_Collections_Generic_IEnumerable_TSource__o *)factionServiceOrders,
             v32,
             (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
  if ( (int)Quests > 2 )
    goto LABEL_37;
  v33 = this->fields.State;
  if ( v33 == nullptr )
    goto LABEL_72;
  v34 = (System_Collections_Generic_IEnumerable_TSource__o *)v33->fields.factionServiceOrders;
  v35 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v35,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass766_0.<PostFactionService>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v34,
         v35,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionServiceOrder>()) )
  {
LABEL_37:
    v18 = &StringLiteral_8595;
    v19 = &StringLiteral_12848;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v37 = c->fields.count;
  if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  Quests = Cordon.Domain.FactionServiceMarketRules$$Reserve(v37, nullptr);
  v38 = this->fields.State;
  v70 = Quests;
  if ( v38 == nullptr )
    goto LABEL_72;
  if ( *v11 == nullptr )
    goto LABEL_72;
  v39 = Quests;
  Quests = (__int64)v38->fields.treasuries;
  if ( Quests == 0 )
    goto LABEL_72;
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)Quests,
         (Il2CppObject *)(*v11)->fields.faction,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < v39 )
  {
    v18 = &StringLiteral_7082;
    v19 = &StringLiteral_11104;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v40 = (Cordon_Domain_FactionServiceOrder_o *)sub_CB6D70(Cordon.Domain.FactionServiceOrder_TypeInfo);
  Cordon.Domain.FactionServiceOrder$$.ctor(v40, nullptr);
  Id = Cordon.Domain.GameWorld$$NextId(this, v41);
  Quests = (__int64)System.String$$Concat((System_String_o *)StringLiteral_9624, Id, nullptr);
  if ( v40 == nullptr )
    goto LABEL_72;
  v40->fields.id = (System_String_o *)Quests;
  sub_CB6AC8(&v40->fields, Quests);
  if ( *v11 == nullptr )
    goto LABEL_72;
  faction = (*v11)->fields.faction;
  v40->fields.customer = faction;
  p_customer = (Il2CppObject **)&v40->fields.customer;
  sub_CB6AC8(&v40->fields.customer, faction);
  v45 = *(_QWORD *)(v9 + 24);
  if ( v45 == 0 )
    goto LABEL_72;
  v46 = *(System_String_o **)(v45 + 64);
  v40->fields.provider = v46;
  sub_CB6AC8(&v40->fields.provider, v46);
  v47 = *(_QWORD *)(v9 + 24);
  if ( v47 == 0 )
    goto LABEL_72;
  v48 = *(System_String_o **)(v47 + 16);
  v40->fields.questId = v48;
  sub_CB6AC8(&v40->fields.questId, v48);
  v40->fields.basePrice = c->fields.count;
  v40->fields.escrow = v39;
  v40->fields.createdUtc = v14;
  v40->fields.expiresUtc = v14 + 86400;
  v49 = operation != nullptr ? operation->fields.id : nullptr;
  v50 = v49 != nullptr ? v49 : (System_String_o *)StringLiteral_1;
  v40->fields.operationId = v50;
  sub_CB6AC8(&v40->fields.operationId, v50);
  v51 = this->fields.State;
  if ( v51 == nullptr )
    goto LABEL_72;
  if ( *v11 == nullptr )
    goto LABEL_72;
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v51->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_72;
  v53 = (Il2CppObject *)(*v11)->fields.faction;
  v54 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          treasuries,
          v53,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    treasuries,
    v53,
    v54 - v39,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  v55 = this->fields.State;
  if ( v55 == nullptr )
    goto LABEL_72;
  Quests = (__int64)v55->fields.factionServiceOrders;
  if ( Quests == 0 )
    goto LABEL_72;
  Quests = sub_BBEE88(Quests, v40, Method$System.Collections.Generic.List<FactionServiceOrder>.Add());
  if ( *v11 == nullptr )
    goto LABEL_72;
  Quests = (__int64)this->fields.circulationTemplateCache;
  if ( Quests == 0 )
    goto LABEL_72;
  System.Collections.Generic.Dictionary<object, ValueTuple<long, object>>$$Remove(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)Quests,
    (Il2CppObject *)(*v11)->fields.faction,
    (const MethodInfo_1881C8C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.Remove());
  v56 = *p_customer;
  Quests = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( Quests == 0 )
    goto LABEL_72;
  v57 = (System_String_array *)Quests;
  sub_BBE6BC(Quests, 0, StringLiteral_11918);
  sub_BBE6BC(v57, 1, v40->fields.id);
  Quests = sub_BBE6BC(v57, 2, StringLiteral_1572);
  v58 = *(_QWORD *)(v9 + 24);
  if ( v58 == 0 )
    goto LABEL_72;
  sub_BBE6BC(v57, 3, *(_QWORD *)(v58 + 24));
  sub_BBE6BC(v57, 4, StringLiteral_1631);
  v59 = System.Int32$$ToString((int32_t)&v70, nullptr);
  sub_BBE6BC(v57, 5, v59);
  sub_BBE6BC(v57, 6, StringLiteral_626);
  v60 = System.String$$Concat_26014064(v57, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, (System_String_o *)v56, v60, v61);
  provider = v40->fields.provider;
  Quests = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( Quests == 0 )
    goto LABEL_72;
  v63 = (System_String_array *)Quests;
  Quests = sub_BBE6BC(Quests, 0, StringLiteral_13149);
  v64 = this->fields.Catalog;
  if ( v64 == nullptr
    || (Quests = (__int64)v64->fields.Factions) == 0
    || (Quests = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)Quests,
                            *p_customer,
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == 0
    || (sub_BBE6BC(v63, 1, *(_QWORD *)(Quests + 24)),
        Quests = sub_BBE6BC(v63, 2, StringLiteral_1572),
        (v65 = *(_QWORD *)(v9 + 24)) == 0) )
  {
LABEL_72:
    sub_CB6D80(Quests);
  }
  sub_BBE6BC(v63, 3, *(_QWORD *)(v65 + 24));
  sub_BBE6BC(v63, 4, StringLiteral_1624);
  v66 = System.Int32$$ToString((int)v40 + 64, nullptr);
  sub_BBE6BC(v63, 5, v66);
  sub_BBE6BC(v63, 6, StringLiteral_626);
  v67 = System.String$$Concat_26014064(v63, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, provider, v67, v68);
  v69 = (System_String_o **)&StringLiteral_11935;
  if ( operation != nullptr )
    v69 = (System_String_o **)&StringLiteral_13428;
  return Cordon.Domain.Result$$Good(*v69, nullptr);
}

