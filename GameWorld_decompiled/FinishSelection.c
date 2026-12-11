// Function: FinishSelection
// Signature: private Result FinishSelection(Player p, Command c) { }
// Resolved:  0x00FEE7E8 (via va)
// Source:    RVA 0xFEE7E8, Offset 0xFEA7E8, VA 0xFEE7E8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$FinishSelection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1564_0_o *v7; // x23
  Cordon_Domain_GameWorld___c__DisplayClass1564_0_Fields *p_fields; // x22
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_object__o *orders; // x21
  System_Predicate_T__o *v12; // x24
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_SelectionOrder_o *v14; // x24
  int64_t v15; // x25
  const MethodInfo *v16; // x4
  System_String_o *v17; // x21
  System_String_o *v18; // x1
  System_String_o *v19; // x0
  Cordon_Domain_Command_o *v20; // x8
  int32_t *p_fee; // x22
  const MethodInfo *v22; // x2
  __int64 *v23; // x8
  __int64 *v24; // x9
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v27; // x3
  Cordon_Domain_Stack_o *v28; // x23
  const MethodInfo *v29; // x2
  Cordon_Domain_FactionFacilityState_o *v30; // x26
  const MethodInfo *v31; // x2
  __int64 v32; // x8
  Cordon_Domain_WorldState_o *v33; // x8
  __int64 v34; // x27
  Cordon_Domain_Bag_o *v35; // x28
  int32_t rarity; // w29
  const MethodInfo *v37; // x2
  System_String_array *v38; // x0
  const MethodInfo *v39; // x1
  float v40; // s0
  Cordon_Domain_WorldState_o *v41; // x8
  float v42; // s8
  int risk; // s9
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x28
  float v46; // s10
  int32_t v47; // w0
  Cordon_Domain_GameWorld_o *v48; // x0
  const MethodInfo *v49; // x3
  const MethodInfo *v50; // x2
  const MethodInfo *v51; // x3
  const MethodInfo *v52; // x2
  long double v53; // q0
  __int64 v54; // x27
  float v55; // s9
  const MethodInfo *v56; // x4
  int32_t condition; // w27
  long double v58; // q0
  float v59; // s9
  int32_t v60; // w0
  const MethodInfo *v61; // x2
  long double v62; // q0
  int64_t operations; // x27
  Cordon_Domain_WorldState_o *v64; // x8
  Cordon_Domain_SelectionState_o *v65; // x26
  int v66; // w10
  int64_t attempts; // x0
  int64_t v68; // x0
  int64_t successes; // x8
  int64_t v70; // x0
  int64_t fees; // x8
  int64_t fee; // x1
  int64_t v73; // x0
  int64_t materials; // x8
  int64_t v75; // x1
  System_Collections_Generic_List_object__o *v76; // x8
  const MethodInfo *v77; // x6
  __int64 v78; // x24
  __int64 v79; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v81; // x1
  __int64 v82; // x1
  __int64 v83; // x1
  __int64 v84; // x1
  const MethodInfo *v85; // x2
  System_String_o *v86; // x22
  long double v87; // q0
  __int64 v88; // x22
  __int64 v89; // x1
  __int64 v90; // x1
  __int64 v91; // x1
  __int64 v92; // x1
  __int64 v93; // x1
  System_String_o *v94; // x22
  __int64 v95; // x23
  System_String_o *name; // x1
  __int64 v97; // x1
  System_String_o *v98; // x1
  __int64 v99; // x1
  __int64 *v100; // x8
  __int64 v101; // x1
  System_String_o *v102; // x20
  System_String_o *v103; // x0
  const MethodInfo *v104; // x3
  System_String_o *v105; // x0
  const MethodInfo *v106; // x2
  System_String_o *v107; // x19
  long double v108; // q0
  System_String_o **v109; // x8
  System_String_o *v110; // x0
  Cordon_Domain_ArtifactSelectionRules_Payment_o v111; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v112; // [xsp+10h] [xbp-90h]
  int32_t Development; // [xsp+18h] [xbp-88h] BYREF
  Cordon_Domain_ArtifactSelectionRules_Payment_o v114; // 0:x0.12
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o v115; // 0:x0.12
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o cost; // 0:kr00_12.12

  if ( (byte_207739E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<SelectionOrder>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1564_0.<FinishSelection>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1564_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_14832);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_677);
    sub_CB6B1C(&StringLiteral_14052);
    sub_CB6B1C(&StringLiteral_634);
    sub_CB6B1C(&StringLiteral_9604);
    sub_CB6B1C(&StringLiteral_1618);
    sub_CB6B1C(&StringLiteral_15828);
    sub_CB6B1C(&StringLiteral_9559);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_14835);
    sub_CB6B1C(&StringLiteral_14831);
    sub_CB6B1C(&StringLiteral_12370);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_511);
    sub_CB6B1C(&StringLiteral_706);
    sub_CB6B1C(&StringLiteral_15847);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_1608);
    sub_CB6B1C(&StringLiteral_14834);
    byte_207739E = 1;
  }
  Development = 0;
  v112 = 0;
  v111.fields.Sink = 0;
  v111.fields.Treasury = 0;
  v111.fields.Worker = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1564_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1564_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1564_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_86;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_86;
  selection = State->fields.selection;
  if ( selection == nullptr )
    goto LABEL_86;
  orders = (System_Collections_Generic_List_object__o *)selection->fields.orders;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SelectionOrder>_TypeInfo);
  *(_QWORD *)&v114.fields.Treasury = System.Predicate<object>$$.ctor(
                                       v12,
                                       v7,
                                       `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1564_0.<FinishSelection>b__0()`,
                                       0);
  if ( orders == nullptr )
    goto LABEL_86;
  *(_QWORD *)&v114.fields.Treasury = System.Collections.Generic.List<object>$$Find(
                                       orders,
                                       v12,
                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<SelectionOrder>.Find());
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_86;
  v14 = *(Cordon_Domain_SelectionOrder_o **)&v114.fields.Treasury;
  v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v17 = Cordon.Domain.GameWorld$$SelectionFinishError(this, p, v14, v15, v16);
  *(_QWORD *)&v114.fields.Treasury = System.String$$op_Inequality(v17, (System_String_o *)StringLiteral_1, nullptr);
  if ( (v114.fields.Treasury & 1) != 0 )
  {
    v18 = v17;
    v19 = (System_String_o *)StringLiteral_9604;
    return Cordon.Domain.Result$$Fail(v19, v18, nullptr);
  }
  v20 = p_fields->c;
  if ( p_fields->c == nullptr || v14 == nullptr )
    goto LABEL_86;
  p_fee = &v14->fields.fee;
  if ( v20->fields.count != v14->fields.fee
    || System.String$$op_Inequality(v20->fields.option, (System_String_o *)StringLiteral_7326, nullptr) )
  {
    v23 = &StringLiteral_9287;
    v24 = &StringLiteral_14052;
LABEL_15:
    v19 = (System_String_o *)*v23;
    v18 = (System_String_o *)*v24;
    return Cordon.Domain.Result$$Fail(v19, v18, nullptr);
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, v14->fields.worker, v22);
  v28 = Cordon.Domain.GameWorld$$SelectionItem(this, p, v14->fields.artifact, v27);
  v30 = Cordon.Domain.GameWorld$$Facility(this, (System_String_o *)StringLiteral_9566, v29);
  v115 = Cordon.Domain.GameWorld$$SelectionCost(this, v14->fields.rarity, v31);
  v32 = *(_QWORD *)&v115.fields.Supplies;
  v115.fields.Supplies = v14->fields.fee;
  Development = v115.fields.Development;
  v112 = v32;
  *(_QWORD *)&cost.fields.Supplies = v32;
  cost.fields.Development = v115.fields.Development;
  v114 = Cordon.Domain.ArtifactSelectionRules$$Settle(v115.fields.Supplies, cost, nullptr);
  v33 = this->fields.State;
  v111 = v114;
  if ( v33 == nullptr )
    goto LABEL_86;
  v34 = *(_QWORD *)&v114.fields.Treasury;
  *(_QWORD *)&v114.fields.Treasury = v33->fields.factionWarehouses;
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  *(_QWORD *)&v114.fields.Treasury = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       *(System_Collections_Generic_Dictionary_object__object__o **)&v114.fields.Treasury,
                                       (Il2CppObject *)StringLiteral_9566,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  v35 = Cordon.Domain.Bag$$Copy(*(Cordon_Domain_Bag_o **)&v114.fields.Treasury, nullptr);
  rarity = v14->fields.rarity;
  v38 = Cordon.Domain.GameWorld$$FacilityReserved(this, v35, v37);
  if ( !Cordon.Domain.Inventory$$Remove(v35, (System_String_o *)StringLiteral_9559, rarity, v38, nullptr) )
  {
    v23 = &StringLiteral_8691;
    v24 = &StringLiteral_12370;
    goto LABEL_15;
  }
  v40 = Cordon.Domain.GameWorld$$Random(this, v39);
  v41 = this->fields.State;
  if ( v41 == nullptr )
    goto LABEL_86;
  *(_QWORD *)&v114.fields.Treasury = v41->fields.factionWarehouses;
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  v42 = v40;
  risk = v14->fields.risk;
  System.Collections.Generic.Dictionary<object, object>$$set_Item(
    *(System_Collections_Generic_Dictionary_object__object__o **)&v114.fields.Treasury,
    (Il2CppObject *)StringLiteral_9566,
    (Il2CppObject *)v35,
    (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
  if ( p == nullptr )
    goto LABEL_86;
  v44 = this->fields.State;
  p->fields.money -= *p_fee;
  if ( v44 == nullptr )
    goto LABEL_86;
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v44->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_86;
  v46 = (float)risk / 10000.0;
  v47 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v44->fields.treasuries,
          (Il2CppObject *)StringLiteral_9566,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    treasuries,
    (Il2CppObject *)StringLiteral_9566,
    v47 + v34,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  Cordon.Domain.GameWorld$$CreditFinanceCash(v48, Player, v34 >> 32, v49);
  if ( v42 < v46 )
  {
    if ( v28 == nullptr )
      goto LABEL_86;
    v28->fields.artifactSelection = 7;
    *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.GameWorld$$ArtifactCharges(this, v28, v50);
    if ( v114.fields.Treasury >= 1 )
    {
      *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.GameWorld$$ArtifactCharges(this, v28, v52);
      v28->fields.artifactCharges = v114.fields.Treasury - 1;
    }
  }
  else
  {
    if ( v28 == nullptr )
      goto LABEL_86;
    v28->fields.artifactSelection = v14->fields.mode;
  }
  *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.GameWorld$$ScienceTool(
                                       *(Cordon_Domain_GameWorld_o **)&v114.fields.Treasury,
                                       Player,
                                       (System_String_o *)StringLiteral_9534,
                                       v51);
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  v54 = *(_QWORD *)&v114.fields.Treasury;
  v55 = *(float *)(*(_QWORD *)&v114.fields.Treasury + 88LL);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v53);
  *(float *)(v54 + 88) = System.Math$$Max_27420736(0.0, v55 + -0.02f, nullptr);
  if ( v30 == nullptr )
    goto LABEL_86;
  condition = v30->fields.condition;
  *(float *)&v58 = Cordon.Domain.GameWorld$$SpecRank(this, Player, (System_String_o *)StringLiteral_9566, 2, v56);
  v59 = *(float *)&v58;
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v58);
  v60 = Cordon.Domain.FactionInfrastructureRules$$Wear(v59, nullptr);
  *(_QWORD *)&v114.fields.Treasury = System.Math$$Max_27420712(0, condition - v60, nullptr);
  v30->fields.condition = v114.fields.Treasury;
  if ( v42 >= v46 )
  {
    operations = v30->fields.operations;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v62);
    *(_QWORD *)&v114.fields.Treasury = System.Math$$Min_27420956(1000000, operations + 1, nullptr);
    v30->fields.operations = *(_QWORD *)&v114.fields.Treasury;
  }
  v64 = this->fields.State;
  if ( v64 == nullptr )
    goto LABEL_86;
  v65 = v64->fields.selection;
  *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.GameWorld$$SelectionToday(this, v15, v61);
  if ( v65 == nullptr )
    goto LABEL_86;
  v66 = v114.fields.Treasury + 1;
  attempts = v65->fields.attempts;
  v65->fields.today = v66;
  v65->fields.day = v15 / 86400;
  v68 = Cordon.Domain.ArtifactSelectionRules$$Add(attempts, 1, nullptr);
  successes = v65->fields.successes;
  v65->fields.attempts = v68;
  v70 = Cordon.Domain.ArtifactSelectionRules$$Add(successes, v42 >= v46, nullptr);
  fees = v65->fields.fees;
  fee = v14->fields.fee;
  v65->fields.successes = v70;
  v73 = Cordon.Domain.ArtifactSelectionRules$$Add(fees, fee, nullptr);
  materials = v65->fields.materials;
  v75 = v14->fields.rarity;
  v65->fields.fees = v73;
  *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.ArtifactSelectionRules$$Add(materials, v75, nullptr);
  v76 = (System_Collections_Generic_List_object__o *)v65->fields.orders;
  v65->fields.materials = *(_QWORD *)&v114.fields.Treasury;
  if ( v76 == nullptr )
    goto LABEL_86;
  System.Collections.Generic.List<object>$$Remove(
    v76,
    (Il2CppObject *)v14,
    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<SelectionOrder>.Remove());
  Cordon.Domain.GameWorld$$ResourceEvent(
    this,
    (System_String_o *)StringLiteral_9559,
    2,
    v14->fields.rarity,
    0,
    Player,
    v77);
  *(_QWORD *)&v114.fields.Treasury = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  v78 = *(_QWORD *)&v114.fields.Treasury;
  if ( *(_DWORD *)(*(_QWORD *)&v114.fields.Treasury + 24LL) == 0 )
    goto LABEL_87;
  v79 = StringLiteral_14834;
  *(_QWORD *)(*(_QWORD *)&v114.fields.Treasury + 32LL) = StringLiteral_14834;
  sub_CB6AC8(*(_QWORD *)&v114.fields.Treasury + 32LL, v79);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_86;
  *(_QWORD *)&v114.fields.Treasury = Catalog->fields.Items;
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  *(_QWORD *)&v114.fields.Treasury = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       *(System_Collections_Generic_Dictionary_object__object__o **)&v114.fields.Treasury,
                                       (Il2CppObject *)v28->fields.itemId,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  if ( (*(_DWORD *)(v78 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_87;
  v81 = *(_QWORD *)(*(_QWORD *)&v114.fields.Treasury + 24LL);
  *(_QWORD *)(v78 + 40) = v81;
  sub_CB6AC8(v78 + 40, v81);
  if ( *(_DWORD *)(v78 + 24) <= 2u )
    goto LABEL_87;
  v82 = StringLiteral_1608;
  *(_QWORD *)(v78 + 48) = StringLiteral_1608;
  sub_CB6AC8(v78 + 48, v82);
  *(_QWORD *)&v114.fields.Treasury = Cordon.Domain.ArtifactSelectionRules$$Name(v28->fields.artifactSelection, nullptr);
  if ( (*(_DWORD *)(v78 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_87;
  *(_QWORD *)(v78 + 56) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v78 + 56, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v78 + 24) <= 4u )
    goto LABEL_87;
  v83 = StringLiteral_1608;
  *(_QWORD *)(v78 + 64) = StringLiteral_1608;
  sub_CB6AC8(v78 + 64, v83);
  *(_QWORD *)&v114.fields.Treasury = System.Int32$$ToString((int32_t)p_fee, nullptr);
  if ( *(_DWORD *)(v78 + 24) <= 5u )
    goto LABEL_87;
  *(_QWORD *)(v78 + 72) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v78 + 72, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v78 + 24) <= 6u )
    goto LABEL_87;
  v84 = StringLiteral_683;
  *(_QWORD *)(v78 + 80) = StringLiteral_683;
  sub_CB6AC8(v78 + 80, v84);
  v86 = System.String$$Concat_26014064((System_String_array *)v78, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v87);
  Cordon.Domain.GameWorld$$Log(p, v86, v85);
  *(_QWORD *)&v114.fields.Treasury = sub_CB6BC4(`string[]_TypeInfo`, 9);
  if ( v114.fields.Treasury == 0 && v114.fields.Worker == 0 )
    goto LABEL_86;
  v88 = *(_QWORD *)&v114.fields.Treasury;
  if ( *(_DWORD *)(*(_QWORD *)&v114.fields.Treasury + 24LL) == 0 )
    goto LABEL_87;
  v89 = StringLiteral_1618;
  *(_QWORD *)(*(_QWORD *)&v114.fields.Treasury + 32LL) = StringLiteral_1618;
  sub_CB6AC8(*(_QWORD *)&v114.fields.Treasury + 32LL, v89);
  *(_QWORD *)&v114.fields.Treasury = System.Int32$$ToString((int32_t)&v111, nullptr);
  if ( (*(_DWORD *)(v88 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_87;
  *(_QWORD *)(v88 + 40) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v88 + 40, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v88 + 24) <= 2u )
    goto LABEL_87;
  v90 = StringLiteral_634;
  *(_QWORD *)(v88 + 48) = StringLiteral_634;
  sub_CB6AC8(v88 + 48, v90);
  *(_QWORD *)&v114.fields.Treasury = System.Int32$$ToString((int32_t)&Development, nullptr);
  if ( (*(_DWORD *)(v88 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_87;
  *(_QWORD *)(v88 + 56) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v88 + 56, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v88 + 24) <= 4u )
    goto LABEL_87;
  v91 = StringLiteral_677;
  *(_QWORD *)(v88 + 64) = StringLiteral_677;
  sub_CB6AC8(v88 + 64, v91);
  *(_QWORD *)&v114.fields.Treasury = System.Int32$$ToString((int32_t)&v111.fields.Worker, nullptr);
  if ( *(_DWORD *)(v88 + 24) <= 5u )
    goto LABEL_87;
  *(_QWORD *)(v88 + 72) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v88 + 72, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v88 + 24) <= 6u )
    goto LABEL_87;
  v92 = StringLiteral_706;
  *(_QWORD *)(v88 + 80) = StringLiteral_706;
  sub_CB6AC8(v88 + 80, v92);
  *(_QWORD *)&v114.fields.Treasury = System.Int32$$ToString((int32_t)&v111.fields.Sink, nullptr);
  if ( (*(_DWORD *)(v88 + 24) & 0xFFFFFFF8) == 0 )
    goto LABEL_87;
  *(_QWORD *)(v88 + 88) = *(_QWORD *)&v114.fields.Treasury;
  sub_CB6AC8(v88 + 88, *(_QWORD *)&v114.fields.Treasury);
  if ( *(_DWORD *)(v88 + 24) <= 8u )
    goto LABEL_87;
  v93 = StringLiteral_683;
  *(_QWORD *)(v88 + 96) = StringLiteral_683;
  sub_CB6AC8(v88 + 96, v93);
  v94 = System.String$$Concat_26014064((System_String_array *)v88, nullptr);
  *(_QWORD *)&v114.fields.Treasury = sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( Player == nullptr
    || (v95 = *(_QWORD *)&v114.fields.Treasury, v114.fields.Treasury == 0 && v114.fields.Worker == 0) )
  {
LABEL_86:
    sub_CB6D80(*(_QWORD *)&v114.fields.Treasury);
  }
  if ( *(_DWORD *)(*(_QWORD *)&v114.fields.Treasury + 24LL) == 0 )
    goto LABEL_87;
  name = Player->fields.name;
  *(_QWORD *)(*(_QWORD *)&v114.fields.Treasury + 32LL) = name;
  sub_CB6AC8(*(_QWORD *)&v114.fields.Treasury + 32LL, name);
  if ( (*(_DWORD *)(v95 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_87;
  v97 = StringLiteral_511;
  *(_QWORD *)(v95 + 40) = StringLiteral_511;
  sub_CB6AC8(v95 + 40, v97);
  if ( *(_DWORD *)(v95 + 24) <= 2u )
    goto LABEL_87;
  v98 = p->fields.name;
  *(_QWORD *)(v95 + 48) = v98;
  sub_CB6AC8(v95 + 48, v98);
  if ( (*(_DWORD *)(v95 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_87;
  v99 = StringLiteral_1608;
  *(_QWORD *)(v95 + 56) = StringLiteral_1608;
  sub_CB6AC8(v95 + 56, v99);
  if ( *(_DWORD *)(v95 + 24) <= 4u )
    goto LABEL_87;
  v100 = (__int64 *)&StringLiteral_15847;
  if ( v42 < v46 )
    v100 = (__int64 *)&StringLiteral_15828;
  v101 = *v100;
  v102 = (System_String_o *)StringLiteral_9566;
  *(_QWORD *)(v95 + 64) = *v100;
  sub_CB6AC8(v95 + 64, v101);
  if ( *(_DWORD *)(v95 + 24) <= 5u )
LABEL_87:
    sub_CB6D88(*(_QWORD *)&v114.fields.Treasury);
  *(_QWORD *)(v95 + 72) = v94;
  sub_CB6AC8(v95 + 72, v94);
  v103 = System.String$$Concat_26014064((System_String_array *)v95, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, v102, v103, v104);
  if ( v111.fields.Worker >= 1 )
  {
    v105 = System.Int32$$ToString((int32_t)&v111.fields.Worker, nullptr);
    v107 = System.String$$Concat_26013608(
             (System_String_o *)StringLiteral_14835,
             v105,
             (System_String_o *)StringLiteral_683,
             nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v108);
    Cordon.Domain.GameWorld$$Log(Player, v107, v106);
  }
  v109 = (System_String_o **)&StringLiteral_14831;
  if ( v42 < v46 )
    v109 = (System_String_o **)&StringLiteral_14832;
  v110 = System.String$$Concat(*v109, v94, nullptr);
  return Cordon.Domain.Result$$Good(v110, nullptr);
}

