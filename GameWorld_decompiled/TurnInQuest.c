// Function: TurnInQuest
// Signature: private Result TurnInQuest(Player p, string questId) { }
// Resolved:  0x00FF988C (via va)
// Source:    RVA 0xFF988C, Offset 0xFF588C, VA 0xFF988C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TurnInQuest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *questId,
        const MethodInfo *method)
{
  __int64 v7; // x23
  __int64 treasuries; // x0
  System_Collections_Generic_List_object__o *quests; // x21
  System_Predicate_T__o *v10; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_QuestProgress_o *v12; // x21
  const MethodInfo *v13; // x3
  long double v14; // q0
  Il2CppObject *v15; // x22
  bool v16; // w0
  const MethodInfo *v17; // x4
  long double v18; // q0
  Il2CppObject *v19; // x22
  System_String_o *v21; // x0
  System_String_o *v22; // x1
  __int64 *v23; // x8
  __int64 *v24; // x9
  Cordon_Domain_Result_o *v25; // x27
  bool v27; // w24
  const MethodInfo *v28; // x3
  Cordon_Domain_FactionServiceOrder_o *v29; // x22
  const MethodInfo *v30; // x3
  const MethodInfo *v31; // x4
  const MethodInfo *v32; // x5
  Il2CppObject *customer; // x26
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v35; // x3
  const MethodInfo *v36; // x4
  _DWORD *monitor; // x8
  __int64 i; // x25
  __int64 v39; // x9
  const MethodInfo *v40; // x6
  Cordon_Domain_Bag_o *v41; // x25
  _DWORD *v42; // x28
  int v43; // w8
  int v44; // w24
  __int64 v45; // x27
  System_String_o *v46; // x26
  int32_t v47; // w27
  System_String_array *v48; // x0
  __int64 v49; // x0
  __int64 v50; // x27
  __int64 v51; // x8
  __int64 v52; // x9
  int *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x27
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x29
  Cordon_Domain_Catalog_o *v63; // x27
  System_String_o *v64; // x28
  _BOOL8 v65; // x0
  Cordon_Domain_Catalog_o *v66; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v68; // x0
  int32_t v69; // w29
  System_Func_string__o *v70; // x26
  System_Func_long__o *merchantClock; // x8
  __int64 v72; // x27
  const MethodInfo *v73; // x4
  Cordon_Domain_WorldState_o *v74; // x8
  long double v75; // q0
  Cordon_Domain_WorldState_o *v76; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v77; // x25
  Il2CppObject *faction; // x24
  int32_t v79; // w0
  int64_t careerPaid; // x24
  __int64 v81; // x25
  const MethodInfo *v82; // x4
  const MethodInfo *v83; // x4
  System_String_o *v84; // x22
  System_String_array *v85; // x24
  System_String_o *v86; // x0
  System_String_o *v87; // x0
  const MethodInfo *v88; // x3
  Cordon_Domain_GameWorld_QuestIssuer_o *v89; // x8
  System_Collections_Generic_Dictionary_string__int__o *reputation; // x22
  Il2CppObject *v91; // x25
  long double v92; // q0
  int v93; // w24
  int klass_high; // w28
  int32_t v95; // w0
  __int64 v96; // x1
  const MethodInfo *v97; // x3
  Il2CppObject *v98; // x2
  int32_t completionCount; // w8
  const MethodInfo *v100; // x4
  int32_t v101; // w3
  const MethodInfo *v102; // x4
  long double v103; // q0
  Il2CppObject *v104; // x8
  int32_t v105; // w2
  int klass; // w20
  int32_t v107; // w0
  System_String_array *v108; // x20
  System_String_o *v109; // x0
  const MethodInfo *v110; // x2
  System_String_o *v111; // x20
  long double v112; // q0
  System_String_o *v113; // x19
  System_String_o *v114; // x0
  System_String_o *v115; // x1
  System_String_o *v116; // x0
  Cordon_Domain_Bag_o **p_bag; // [xsp+8h] [xbp-B8h]
  Il2CppObject *key; // [xsp+10h] [xbp-B0h]
  bool v119; // [xsp+1Ch] [xbp-A4h]
  _QWORD v120[2]; // [xsp+20h] [xbp-A0h] BYREF
  __int64 v121; // [xsp+30h] [xbp-90h] BYREF
  int v122; // [xsp+3Ch] [xbp-84h] BYREF
  Cordon_Domain_Bag_o *warehouse; // [xsp+40h] [xbp-80h] BYREF
  Cordon_Domain_GameWorld_QuestIssuer_o *issuer; // [xsp+48h] [xbp-78h] BYREF
  int32_t payout; // [xsp+54h] [xbp-6Ch] BYREF
  Il2CppObject *value; // [xsp+58h] [xbp-68h] BYREF

  if ( (byte_207731D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<QuestRewardDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<QuestRewardDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1390_0.<TurnInQuest>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1390_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_12435);
    sub_CB6B1C(&StringLiteral_454);
    sub_CB6B1C(&StringLiteral_9055);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_12950);
    sub_CB6B1C(&StringLiteral_13516);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_7996);
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_610);
    sub_CB6B1C(&StringLiteral_11906);
    sub_CB6B1C(&StringLiteral_12386);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_12894);
    sub_CB6B1C(&StringLiteral_15475);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_13984);
    sub_CB6B1C(&StringLiteral_11538);
    sub_CB6B1C(&StringLiteral_11105);
    sub_CB6B1C(&StringLiteral_1216);
    sub_CB6B1C(&StringLiteral_14811);
    sub_CB6B1C(&StringLiteral_13037);
    sub_CB6B1C(&StringLiteral_9024);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1623);
    sub_CB6B1C(&StringLiteral_1207);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9623);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_12864);
    byte_207731D = 1;
  }
  value = nullptr;
  payout = 0;
  warehouse = nullptr;
  issuer = nullptr;
  v122 = 0;
  v121 = 0;
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1390_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1390_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1390_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_149;
  *(_QWORD *)(v7 + 16) = questId;
  sub_CB6AC8(v7 + 16, questId);
  if ( p == nullptr )
    goto LABEL_149;
  quests = (System_Collections_Generic_List_object__o *)p->fields.quests;
  v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
  treasuries = System.Predicate<object>$$.ctor(
                 v10,
                 v7,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1390_0.<TurnInQuest>b__0()`,
                 0);
  if ( quests == nullptr )
    goto LABEL_149;
  treasuries = (__int64)System.Collections.Generic.List<object>$$Find(
                          quests,
                          v10,
                          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
  if ( treasuries != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_149;
    v12 = (Cordon_Domain_QuestProgress_o *)treasuries;
    treasuries = (__int64)Catalog->fields.Quests;
    if ( treasuries == 0 )
      goto LABEL_149;
    if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)treasuries,
           *(Il2CppObject **)(v7 + 16),
           &value,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
    {
      if ( !Cordon.Domain.GameWorld$$CareerMember(this, p, (Cordon_Domain_QuestDef_o *)value, v13) )
      {
        v23 = &StringLiteral_6868;
        v24 = &StringLiteral_14811;
        goto LABEL_17;
      }
      v15 = value;
      if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      v16 = Cordon.Domain.ArtifactContractRules$$Is((Cordon_Domain_QuestDef_o *)v15, nullptr);
      v19 = value;
      if ( !v16 )
      {
        if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        v27 = Cordon.Domain.FactionCareerRules$$Is((Cordon_Domain_QuestDef_o *)v19, nullptr);
        v29 = Cordon.Domain.GameWorld$$MarketFor(this, p, v12, v28);
        if ( System.String$$op_Inequality(v12->fields.marketOrderId, (System_String_o *)StringLiteral_1, nullptr)
          && !Cordon.Domain.GameWorld$$MarketCurrent(this, p, v29, (Cordon_Domain_QuestDef_o *)value, v31) )
        {
          v23 = &StringLiteral_9623;
          v24 = &StringLiteral_12386;
          goto LABEL_17;
        }
        if ( v29 != nullptr )
        {
          customer = (Il2CppObject *)v29->fields.customer;
          payout = v29->fields.payout;
        }
        else
        {
          treasuries = Cordon.Domain.GameWorld$$CareerReward(this, p, (Cordon_Domain_QuestDef_o *)value, v30);
          customer = (Il2CppObject *)p->fields.faction;
          payout = treasuries;
          if ( v27 )
          {
            State = this->fields.State;
            if ( State == nullptr )
              goto LABEL_149;
            treasuries = (__int64)State->fields.treasuries;
            if ( treasuries == 0 )
              goto LABEL_149;
            if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                   customer,
                   (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < payout )
            {
              v23 = &StringLiteral_7082;
              v24 = &StringLiteral_11105;
              goto LABEL_17;
            }
          }
        }
        treasuries = Cordon.Domain.GameWorld$$QuestAccess(
                       this,
                       p,
                       (Cordon_Domain_QuestDef_o *)value,
                       &issuer,
                       true,
                       v32);
        if ( (treasuries & 1) == 0 )
        {
          v23 = &StringLiteral_9310;
          v24 = &StringLiteral_13984;
          goto LABEL_17;
        }
        if ( value != nullptr )
        {
          monitor = value[5].monitor;
          if ( monitor != nullptr )
          {
            for ( i = 0; (int)i < monitor[6]; ++i )
            {
              treasuries = Cordon.Domain.GameWorld$$ObjectiveCount(this, p, v12, i, v36);
              if ( value == nullptr )
                goto LABEL_149;
              monitor = value[5].monitor;
              if ( monitor == nullptr )
                goto LABEL_149;
              if ( (unsigned int)i >= monitor[6] )
LABEL_87:
                sub_CB6D88(treasuries);
              v39 = *(_QWORD *)&monitor[2 * i + 8];
              if ( v39 == 0 )
                goto LABEL_149;
              if ( (int)treasuries < *(_DWORD *)(v39 + 40) )
              {
                v23 = &StringLiteral_9024;
                v24 = &StringLiteral_15475;
                goto LABEL_17;
              }
            }
            if ( !Cordon.Domain.GameWorld$$OperationReady(this, v29, v12, v35) )
            {
              v23 = &StringLiteral_9055;
              v24 = &StringLiteral_12864;
LABEL_17:
              v21 = (System_String_o *)*v23;
              v22 = (System_String_o *)*v24;
              return Cordon.Domain.Result$$Fail(v21, v22, nullptr);
            }
            treasuries = (__int64)p->fields.bag;
            if ( treasuries != 0 )
            {
              treasuries = (__int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)treasuries, nullptr);
              v41 = (Cordon_Domain_Bag_o *)treasuries;
              warehouse = nullptr;
              v119 = v27;
              key = customer;
              if ( v27 )
              {
                if ( !Cordon.Domain.GameWorld$$PrepareCareerMaterials(
                        this,
                        p,
                        (Cordon_Domain_QuestDef_o *)value,
                        (Cordon_Domain_Bag_o *)treasuries,
                        &warehouse,
                        (System_String_o *)customer,
                        v40) )
                {
                  v23 = &StringLiteral_7133;
                  v24 = &StringLiteral_12894;
                  goto LABEL_17;
                }
              }
              else
              {
                if ( value == nullptr )
                  goto LABEL_149;
                v42 = value[5].monitor;
                v122 = 0;
                if ( v42 == nullptr )
                  goto LABEL_149;
                v43 = v42[6];
                if ( v43 >= 1 )
                {
                  v44 = 0;
                  while ( 1 )
                  {
                    if ( v44 >= (unsigned int)v43 )
                      goto LABEL_87;
                    v45 = *(_QWORD *)&v42[2 * v44 + 8];
                    if ( v45 == 0 )
                      goto LABEL_149;
                    treasuries = System.String$$op_Equality(
                                   *(System_String_o **)(v45 + 16),
                                   (System_String_o *)StringLiteral_7996,
                                   nullptr);
                    if ( (treasuries & 1) != 0 )
                    {
                      v46 = *(System_String_o **)(v45 + 24);
                      v47 = *(_DWORD *)(v45 + 40);
                      v48 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr);
                      treasuries = Cordon.Domain.Inventory$$Remove(v41, v46, v47, v48, nullptr);
                      if ( (treasuries & 1) == 0 )
                        break;
                    }
                    v43 = v42[6];
                    v122 = ++v44;
                    if ( v44 >= v43 )
                      goto LABEL_61;
                  }
                  v23 = &StringLiteral_9024;
                  v24 = &StringLiteral_12950;
                  goto LABEL_17;
                }
              }
LABEL_61:
              treasuries = (__int64)Cordon.Domain.QuestBranchRules$$Rewards((Cordon_Domain_QuestDef_o *)value, nullptr);
              if ( treasuries != 0 )
              {
                p_bag = &p->fields.bag;
                v49 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<QuestRewardDef>_TypeInfo, treasuries);
                v120[0] = 0;
                v120[1] = &v121;
                v121 = v49;
                while ( 1 )
                {
                  v50 = v121;
                  if ( v121 == 0 )
                    sub_CB6D80(v49);
                  v51 = *(_QWORD *)v121;
                  v52 = *(unsigned __int16 *)(*(_QWORD *)v121 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v121 + 302LL) != 0 )
                  {
                    v53 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
                    while ( *((System_Collections_IEnumerator_c **)v53 - 1) != System.Collections.IEnumerator_TypeInfo )
                    {
                      --v52;
                      v53 += 4;
                      if ( v52 == 0 )
                        goto LABEL_68;
                    }
                    v54 = v51 + 16LL * *v53 + 312;
                  }
                  else
                  {
LABEL_68:
                    v54 = sub_CEE33C(v121, System.Collections.IEnumerator_TypeInfo, 0);
                  }
                  v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))v54)(v50, *(_QWORD *)(v54 + 8));
                  if ( (v55 & 1) == 0 )
                    break;
                  v56 = v121;
                  if ( v121 == 0 )
                    sub_CB6D80(v55);
                  v57 = *(_QWORD *)v121;
                  v58 = *(unsigned __int16 *)(*(_QWORD *)v121 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v121 + 302LL) != 0 )
                  {
                    v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
                    while ( *((System_Collections_Generic_IEnumerator_QuestRewardDef__c **)v59 - 1) != System.Collections.Generic.IEnumerator<QuestRewardDef>_TypeInfo )
                    {
                      --v58;
                      v59 += 4;
                      if ( v58 == 0 )
                        goto LABEL_76;
                    }
                    v60 = v57 + 16LL * *v59 + 312;
                  }
                  else
                  {
LABEL_76:
                    v60 = sub_CEE33C(v121, System.Collections.Generic.IEnumerator<QuestRewardDef>_TypeInfo, 0);
                  }
                  v61 = (*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v56, *(_QWORD *)(v60 + 8));
                  v62 = v61;
                  if ( v61 == 0 )
                    sub_CB6D80(0);
                  v63 = this->fields.Catalog;
                  v64 = *(System_String_o **)(v61 + 16);
                  v65 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
                  if ( v65 )
                  {
                    v66 = this->fields.Catalog;
                    if ( v66 == nullptr )
                      sub_CB6D80(v65);
                    Items = (System_Collections_Generic_Dictionary_object__object__o *)v66->fields.Items;
                    if ( Items == nullptr )
                      sub_CB6D80(0);
                    v68 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            Items,
                            *(Il2CppObject **)(v62 + 16),
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    v69 = Cordon.Domain.AmmoPackRules$$GeneratedRounds(
                            (Cordon_Domain_ItemDef_o *)v68,
                            *(_DWORD *)(v62 + 24),
                            nullptr);
                  }
                  else
                  {
                    v69 = *(_DWORD *)(v62 + 24);
                  }
                  v70 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                  System.Func<object>$$.ctor(v70, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                  v49 = Cordon.Domain.Inventory$$Add(
                          v41,
                          v63,
                          v64,
                          v69,
                          v70,
                          1.0,
                          0,
                          (System_String_o *)StringLiteral_1,
                          0,
                          nullptr);
                  if ( (v49 & 1) == 0 )
                  {
                    v25 = Cordon.Domain.Result$$Fail(
                            (System_String_o *)StringLiteral_7133,
                            (System_String_o *)StringLiteral_13516,
                            nullptr);
                    sub_BBE624(v120);
                    return v25;
                  }
                }
                treasuries = sub_BBE624(v120);
                if ( p->fields.money > 10000000 - payout )
                {
                  v23 = &StringLiteral_8595;
                  v24 = &StringLiteral_12435;
                  goto LABEL_17;
                }
                merchantClock = this->fields.merchantClock;
                if ( merchantClock != nullptr )
                {
                  v72 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method);
                  treasuries = Cordon.Domain.RegularQuestExpansion$$Repeatable(
                                 (Cordon_Domain_QuestDef_o *)value,
                                 nullptr);
                  if ( (treasuries & 1) != 0 )
                  {
                    if ( v72 < 1 )
                    {
LABEL_100:
                      v23 = &StringLiteral_10086;
                      v24 = &StringLiteral_14846;
                      goto LABEL_17;
                    }
                    if ( value == nullptr )
                      goto LABEL_149;
                    if ( v72 > (SHIDWORD(value[6].monitor) ^ 0x7FFFFFFFFFFFFFFFLL) )
                      goto LABEL_100;
                  }
                  *p_bag = v41;
                  sub_CB6AC8(p_bag, v41);
                  if ( v119 )
                  {
                    if ( warehouse != nullptr )
                    {
                      v74 = this->fields.State;
                      if ( v74 == nullptr )
                        goto LABEL_149;
                      treasuries = (__int64)v74->fields.factionWarehouses;
                      if ( treasuries == 0 )
                        goto LABEL_149;
                      System.Collections.Generic.Dictionary<object, object>$$set_Item(
                        (System_Collections_Generic_Dictionary_object__object__o *)treasuries,
                        key,
                        (Il2CppObject *)warehouse,
                        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
                    }
                    if ( v29 != nullptr )
                    {
                      Cordon.Domain.GameWorld$$CompleteFactionService(this, p, v12, v29, v73);
                    }
                    else
                    {
                      v76 = this->fields.State;
                      if ( v76 == nullptr )
                        goto LABEL_149;
                      v77 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v76->fields.treasuries;
                      if ( v77 == nullptr )
                        goto LABEL_149;
                      faction = (Il2CppObject *)p->fields.faction;
                      v79 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                              (System_Collections_Generic_Dictionary_TKey__TValue__o *)v76->fields.treasuries,
                              faction,
                              (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                      System.Collections.Generic.Dictionary<object, int>$$set_Item(
                        v77,
                        faction,
                        v79 - payout,
                        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                    }
                    careerPaid = v12->fields.careerPaid;
                    v81 = payout;
                    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v75);
                    v12->fields.careerPaid = System.Math$$Min_27420956(1000000000000LL, careerPaid + v81, nullptr);
                    if ( v29 != nullptr )
                    {
                      treasuries = (__int64)v12->fields.intelPoints;
                      if ( treasuries == 0 )
                        goto LABEL_149;
                      sub_BBF394(treasuries, Method$System.Collections.Generic.List<IntelPoint>.Clear());
                    }
                    else
                    {
                      Cordon.Domain.GameWorld$$FacilityCompletedCareer(
                        this,
                        p,
                        (Cordon_Domain_QuestDef_o *)value,
                        issuer,
                        v82);
                      Cordon.Domain.GameWorld$$ArchiveCareerIntel(this, p, (Cordon_Domain_QuestDef_o *)value, v12, v83);
                    }
                    treasuries = (__int64)this->fields.careerRituals;
                    if ( treasuries == 0 )
                      goto LABEL_149;
                    System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
                      (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                      (Il2CppObject *)p->fields.id,
                      (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
                    v84 = p->fields.faction;
                    treasuries = sub_CB6BC4(`string[]_TypeInfo`, 6);
                    if ( treasuries == 0 )
                      goto LABEL_149;
                    v85 = (System_String_array *)treasuries;
                    sub_BBE6BC(treasuries, 0, p->fields.name);
                    treasuries = sub_BBE6BC(v85, 1, StringLiteral_454);
                    if ( value == nullptr )
                      goto LABEL_149;
                    sub_BBE6BC(v85, 2, value[1].monitor);
                    sub_BBE6BC(v85, 3, StringLiteral_1623);
                    v86 = System.Int32$$ToString((int32_t)&payout, nullptr);
                    sub_BBE6BC(v85, 4, v86);
                    sub_BBE6BC(v85, 5, StringLiteral_626);
                    v87 = System.String$$Concat_26014064(v85, nullptr);
                    Cordon.Domain.GameWorld$$FactionHistory(this, v84, v87, v88);
                  }
                  v89 = issuer;
                  p->fields.money += payout;
                  if ( v89 != nullptr )
                  {
                    reputation = p->fields.reputation;
                    if ( reputation != nullptr )
                    {
                      v91 = (Il2CppObject *)v89->fields.faction;
                      treasuries = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)p->fields.reputation,
                                     v91,
                                     (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                      if ( value != nullptr )
                      {
                        v93 = treasuries;
                        klass_high = HIDWORD(value[6].klass);
                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v92);
                        v95 = System.Math$$Min_27420944(1000, klass_high + v93, nullptr);
                        System.Collections.Generic.Dictionary<object, int>$$set_Item(
                          (System_Collections_Generic_Dictionary_TKey__TValue__o *)reputation,
                          v91,
                          v95,
                          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                        v96 = StringLiteral_7316;
                        v12->fields.status = (System_String_o *)StringLiteral_7316;
                        sub_CB6AC8(&v12->fields.status, v96);
                        treasuries = Cordon.Domain.RegularQuestExpansion$$Repeatable(
                                       (Cordon_Domain_QuestDef_o *)value,
                                       nullptr);
                        v98 = value;
                        if ( (treasuries & 1) != 0 )
                        {
                          if ( value == nullptr )
                            goto LABEL_149;
                          completionCount = v12->fields.completionCount;
                          v12->fields.retryAfterUtc = v72 + SHIDWORD(value[6].monitor);
                          if ( completionCount != 0x7FFFFFFF )
                            v12->fields.completionCount = completionCount + 1;
                        }
                        Cordon.Domain.GameWorld$$ReputationQuest(this, p, (Cordon_Domain_QuestDef_o *)v98, v97);
                        if ( issuer != nullptr )
                        {
                          v101 = System.String$$op_Equality(issuer->fields.faction, p->fields.faction, nullptr)
                               ? 40
                               : 15;
                          Cordon.Domain.GameWorld$$AwardFactionSpecialization(
                            this,
                            p,
                            (System_String_o *)StringLiteral_9281,
                            v101,
                            v100);
                          v104 = value;
                          if ( value != nullptr )
                          {
                            v105 = (int32_t)value[6].monitor;
                            if ( v105 < 0 )
                            {
                              klass = (int)value[6].klass;
                              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                j_il2cpp_runtime_class_init(v103);
                              v107 = System.Math$$Min_27420944(1500, 2 * klass, nullptr);
                              treasuries = System.Math$$Max_27420712(200, v107, nullptr);
                              v104 = value;
                              if ( value == nullptr )
                                goto LABEL_149;
                              v105 = treasuries;
                            }
                            Cordon.Domain.GameWorld$$AwardXp(
                              (Cordon_Domain_GameWorld_o *)treasuries,
                              p,
                              v105,
                              (System_String_o *)v104[1].monitor,
                              v102);
                            treasuries = sub_CB6BC4(`string[]_TypeInfo`, 5);
                            if ( treasuries != 0 )
                            {
                              v108 = (System_String_array *)treasuries;
                              treasuries = sub_BBE6BC(treasuries, 0, StringLiteral_11538);
                              if ( value != nullptr )
                              {
                                sub_BBE6BC(v108, 1, value[1].monitor);
                                sub_BBE6BC(v108, 2, StringLiteral_1207);
                                v109 = System.Int32$$ToString((int32_t)&payout, nullptr);
                                sub_BBE6BC(v108, 3, v109);
                                sub_BBE6BC(v108, 4, StringLiteral_626);
                                v111 = System.String$$Concat_26014064(v108, nullptr);
                                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                                  j_il2cpp_runtime_class_init(v112);
                                Cordon.Domain.GameWorld$$Log(p, v111, v110);
                                treasuries = Cordon.Domain.RegularQuestExpansion$$Repeatable(
                                               (Cordon_Domain_QuestDef_o *)value,
                                               nullptr);
                                v113 = (System_String_o *)StringLiteral_11906;
                                if ( (treasuries & 1) == 0 )
                                {
                                  v115 = (System_String_o *)StringLiteral_1;
                                  goto LABEL_148;
                                }
                                if ( value != nullptr )
                                {
                                  v122 = SHIDWORD(value[6].monitor) / 3600;
                                  v114 = System.Int32$$ToString((int32_t)&v122, nullptr);
                                  v115 = System.String$$Concat_26013608(
                                           (System_String_o *)StringLiteral_1216,
                                           v114,
                                           (System_String_o *)StringLiteral_610,
                                           nullptr);
LABEL_148:
                                  v116 = System.String$$Concat(v113, v115, nullptr);
                                  return Cordon.Domain.Result$$Good(v116, nullptr);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_149:
        sub_CB6D80(treasuries);
      }
      return Cordon.Domain.GameWorld$$TurnInArtifactContract(this, p, (Cordon_Domain_QuestDef_o *)value, v12, v17);
    }
  }
  v21 = (System_String_o *)StringLiteral_9281;
  v22 = (System_String_o *)StringLiteral_13037;
  return Cordon.Domain.Result$$Fail(v21, v22, nullptr);
}

