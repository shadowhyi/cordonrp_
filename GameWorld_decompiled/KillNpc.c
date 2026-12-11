// Function: KillNpc
// Signature: private void KillNpc(Npc npc, Player killer) { }
// Resolved:  0x00FAF428 (via va)
// Source:    RVA 0xFAF428, Offset 0xFAB428, VA 0xFAF428

void Cordon.Domain.GameWorld$$KillNpc(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *npc,
        Cordon_Domain_Player_o *killer,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_NpcDef_o *v8; // x22
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  bool v11; // w25
  Cordon_Domain_RaidEncounter_o *raid; // x8
  float v13; // s8
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x1
  float v16; // s11
  System_Func_string__Point__Nullable_ValueTuple_Point__float____o *PreviewNpcCorpseSite; // x8
  __int64 v18; // x0
  float z; // s9
  float x; // s10
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d1
  float v23; // s0
  __int64 v24; // x1
  __int64 v25; // x1
  const MethodInfo *v26; // x4
  __int64 v27; // x24
  const MethodInfo *v28; // x1
  System_String_o *name; // x1
  __int64 v30; // x1
  Cordon_Domain_WorldState_o *v31; // x8
  System_String_o *v32; // x1
  const MethodInfo *v33; // x6
  const MethodInfo *v34; // x2
  const MethodInfo *v35; // x4
  int v36; // w25
  bool v37; // w0
  const MethodInfo *v38; // x3
  System_Func_long__o *merchantClock; // x8
  int64_t v40; // x0
  const MethodInfo *v41; // x3
  System_String_o *lootTable; // x27
  Cordon_Domain_Bag_o *v43; // x26
  bool v44; // w0
  const MethodInfo_15E68A4 *v45; // x3
  const MethodInfo *v46; // x6
  const MethodInfo *v47; // x3
  const MethodInfo *v48; // x3
  const MethodInfo *v49; // x3
  const MethodInfo *v50; // x3
  long double v51; // q0
  float health; // s8
  float damage; // s9
  Cordon_Domain_GameWorld_c *v54; // x0
  const MethodInfo *v55; // x4
  float v56; // s0
  int32_t v57; // w2
  Cordon_Domain_GameWorld_o *v58; // x0
  const MethodInfo *v59; // x4
  long double v60; // q0
  float v61; // s8
  int32_t v62; // w1
  int32_t v63; // w0
  int32_t v64; // w0
  const MethodInfo *v65; // x4
  int32_t v66; // w0
  const MethodInfo *v67; // x4
  long double v68; // q0
  Cordon_Domain_ProgressionState_o *progression; // x26
  const MethodInfo *v70; // x1
  float v71; // s0
  const MethodInfo_15E68A4 *v72; // x3
  Cordon_Domain_Bag_o *v73; // x26
  System_String_o *v74; // x27
  const MethodInfo *v75; // x6
  __int64 v76; // x8
  __int64 v77; // x8
  Cordon_Domain_WorldState_o *v78; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  _QWORD *v80; // x9
  __int64 combatFrames_low; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v82; // x8
  const MethodInfo *v83; // x4
  const MethodInfo *v84; // x6
  const MethodInfo *v85; // x2
  System_String_o *v86; // x0
  System_Collections_Generic_Dictionary_string__int__o *reputation; // x22
  System_Collections_Generic_Dictionary_string__int__o *v88; // x0
  Il2CppObject *faction; // x21
  int32_t v90; // w23
  long double v91; // q0
  int32_t v92; // w0
  System_Nullable_AdaptiveChannel__o farma; // [xsp+0h] [xbp-90h] BYREF
  Cordon_Domain_MutantProfile_o *m; // [xsp+8h] [xbp-88h] BYREF
  System_Nullable_AdaptiveChannel__o farm; // 0:x4.8
  System_Nullable_float__o corpseFloor; // 0:x23.8
  Cordon_Domain_Point_o v97; // 0:kr00_8.8
  System_Nullable_T__o v98; // 0:x0.16
  System_Nullable_T__o v99; // 0:x0.16
  Cordon_Domain_Point_o corpseAt; // 0:s1.4,4:s2.4

  v6 = this;
  if ( (byte_2076FF5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>..ctor());
    sub_CB6B1C(&Method$System.Nullable<float>..ctor());
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.get_HasValue());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8996);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_8876);
    sub_CB6B1C(&StringLiteral_8482);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FF5 = 1;
  }
  Catalog = v6->fields.Catalog;
  m = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_66;
  if ( npc == nullptr )
    goto LABEL_66;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
  if ( this == nullptr )
    goto LABEL_66;
  v8 = (Cordon_Domain_NpcDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                   (System_Collections_Generic_Dictionary_object__object__o *)this,
                                   (Il2CppObject *)npc->fields.definitionId,
                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
  v11 = Cordon.Domain.GameWorld$$RaidProfile(v6, npc, &m, v9);
  if ( !v11 || (raid = npc->fields.raid) == nullptr || !raid->fields.settled )
  {
    npc->fields.health = 0.0;
    v13 = Cordon.Domain.GameWorld$$NpcCorpseSeconds(v6, v8, v10);
    v16 = Cordon.Domain.GameWorld$$NpcRespawnSeconds(v6, v8, v14);
    PreviewNpcCorpseSite = v6->fields.PreviewNpcCorpseSite;
    if ( PreviewNpcCorpseSite != nullptr
      && (_BYTE)(v18 = ((__int64 (__fastcall *)(intptr_t, System_String_o *, intptr_t, float, float))PreviewNpcCorpseSite->fields.invoke_impl)(
                         PreviewNpcCorpseSite->fields.method_code,
                         npc->fields.id,
                         PreviewNpcCorpseSite->fields.method,
                         npc->fields.position.fields.x,
                         npc->fields.position.fields.z)) != 0 )
    {
      z = *(float *)&v15;
      x = *((float *)&v18 + 1);
      farma = 0;
      System.Nullable<float>$$.ctor(
        (System_Nullable_float__o)&farma,
        *((float *)&v15 + 1),
        (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
      corpseFloor = (System_Nullable_float__o)farma;
    }
    else
    {
      v97 = Cordon.Domain.GameWorld$$LootSpawn(v6, npc->fields.position, v15);
      x = v97.fields.x;
      z = v97.fields.z;
      corpseFloor = 0;
    }
    State = v6->fields.State;
    if ( State != nullptr )
    {
      time = State->fields.time;
      v23 = npc->fields.eventNpc ? v13 : v16;
      v24 = StringLiteral_7525;
      npc->fields.state = (System_String_o *)StringLiteral_7525;
      npc->fields.deadUntil = time + v23;
      sub_CB6AC8(&npc->fields.state, v24);
      v25 = StringLiteral_1;
      npc->fields.targetId = (System_String_o *)StringLiteral_1;
      sub_CB6AC8(&npc->fields.targetId, v25);
      corpseAt.fields.x = x;
      corpseAt.fields.z = z;
      Cordon.Domain.GameWorld$$RecordNpcCorpse(v6, npc, v8, v13, corpseAt, corpseFloor, v26);
      v27 = sub_CB6D70(Cordon.Domain.Container_TypeInfo);
      Cordon.Domain.Container$$.ctor((Cordon_Domain_Container_o *)v27, nullptr);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v28);
      if ( v27 != 0 )
      {
        *(_QWORD *)(v27 + 16) = this;
        sub_CB6AC8(v27 + 16, this);
        if ( v8 != nullptr )
        {
          name = v8->fields.name;
          *(_QWORD *)(v27 + 24) = name;
          sub_CB6AC8(v27 + 24, name);
          v30 = StringLiteral_8996;
          *(_QWORD *)(v27 + 32) = StringLiteral_8996;
          sub_CB6AC8(v27 + 32, v30);
          *(float *)(v27 + 40) = x;
          *(float *)(v27 + 44) = z;
          v31 = v6->fields.State;
          if ( v31 != nullptr )
          {
            v32 = (System_String_o *)StringLiteral_8901;
            *(double *)(v27 + 56) = v31->fields.time + v13;
            *(_BYTE *)(v27 + 84) = System.String$$op_Equality(v8->fields.faction, v32, nullptr);
            if ( v11 )
            {
              Cordon.Domain.GameWorld$$SettleRaid(v6, npc, v8, m, killer, (Cordon_Domain_Container_o *)v27, v33);
            }
            else
            {
              v36 = System.String$$op_Equality(v8->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) - 1;
              v37 = System.String$$op_Equality(v8->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
              if ( killer != nullptr && v37 && !npc->fields.eventNpc )
              {
                Cordon.Domain.GameWorld$$CreditPersonalHunt(v6, killer, npc, v38);
                merchantClock = v6->fields.merchantClock;
                if ( merchantClock == nullptr )
                  goto LABEL_66;
                v40 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                        merchantClock->fields.method_code,
                        merchantClock->fields.method);
                v36 = Cordon.Domain.GameWorld$$PersonalHuntPressure(v6, killer, v40, v41);
              }
              lootTable = v8->fields.lootTable;
              v43 = *(Cordon_Domain_Bag_o **)(v27 + 48);
              v44 = System.String$$op_Equality(v8->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
              farm = 0;
              if ( v44 )
              {
                *(_QWORD *)&v98.fields.hasValue = &farma;
                v98.fields.value = (Il2CppObject *)&byte_4;
                farma = 0;
                System.Nullable<Int32Enum>$$.ctor(v98, Method$System.Nullable<AdaptiveChannel>..ctor(), v45);
                farm = farma;
              }
              Cordon.Domain.GameWorld$$RollLoot(v6, v43, lootTable, false, farm, v36, v46);
              if ( killer != nullptr )
              {
                this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RewardableMutant(v6, npc, v8, v47);
                if ( ((unsigned __int8)this & 1) != 0 )
                {
                  Cordon.Domain.GameWorld$$AdaptiveFlow(v6, (System_String_o *)StringLiteral_8876, 1, v48);
                  Cordon.Domain.GameWorld$$CreditHuntKill(v6, npc, killer, v49);
                  Cordon.Domain.GameWorld$$ReputationMutant(v6, killer, v8, v50);
                  health = v8->fields.health;
                  damage = v8->fields.damage;
                  v54 = Cordon.Domain.GameWorld_TypeInfo;
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v51);
                  v56 = Cordon.Domain.GameWorld$$Clamp(
                          (float)(health * 0.4f) + damage,
                          15.0,
                          250.0,
                          (const MethodInfo *)v54);
                  if ( v56 == INFINITY )
                    v57 = 0x80000000;
                  else
                    v57 = (int)v56;
                  v58 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptiveMutantReward(
                                                       v6,
                                                       npc,
                                                       v57,
                                                       v36,
                                                       v55);
                  Cordon.Domain.GameWorld$$AwardXp(v58, killer, (int32_t)v58, v8->fields.name, v59);
                  v61 = v8->fields.health;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v60);
                  if ( (float)(v61 * 0.03f) == INFINITY )
                    v62 = 0x80000000;
                  else
                    v62 = (int)(float)(v61 * 0.03f);
                  v63 = System.Math$$Min_27420944(15, v62, nullptr);
                  v64 = System.Math$$Max_27420712(2, v63, nullptr);
                  v66 = Cordon.Domain.GameWorld$$AdaptiveMutantReward(v6, npc, v64, v36, v65);
                  Cordon.Domain.GameWorld$$AwardFactionSpecialization(
                    v6,
                    killer,
                    (System_String_o *)StringLiteral_8876,
                    v66,
                    v67);
                  progression = killer->fields.progression;
                  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v68);
                  v71 = Cordon.Domain.SkillRules$$ExtraLootChance(progression, nullptr);
                  if ( v71 > 0.0 && Cordon.Domain.GameWorld$$Random(v6, v70) < v71 )
                  {
                    *(_QWORD *)&v99.fields.hasValue = &farma;
                    v99.fields.value = (Il2CppObject *)&byte_4;
                    v73 = *(Cordon_Domain_Bag_o **)(v27 + 48);
                    v74 = v8->fields.lootTable;
                    farma = 0;
                    System.Nullable<Int32Enum>$$.ctor(v99, Method$System.Nullable<AdaptiveChannel>..ctor(), v72);
                    Cordon.Domain.GameWorld$$RollLoot(v6, v73, v74, false, farma, v36, v75);
                  }
                }
              }
            }
            v76 = *(_QWORD *)(v27 + 48);
            if ( v76 != 0 )
            {
              v77 = *(_QWORD *)(v76 + 16);
              if ( v77 != 0 )
              {
                if ( *(int *)(v77 + 24) >= 1 )
                {
                  v78 = v6->fields.State;
                  if ( v78 == nullptr )
                    goto LABEL_66;
                  this = (Cordon_Domain_GameWorld_o *)v78->fields.containers;
                  if ( this == nullptr )
                    goto LABEL_66;
                  flyingBolts = this->fields.flyingBolts;
                  v80 = Method$System.Collections.Generic.List<Container>.Add();
                  ++HIDWORD(this->fields.combatFrames);
                  if ( flyingBolts == nullptr )
                    goto LABEL_66;
                  combatFrames_low = SLODWORD(this->fields.combatFrames);
                  if ( (unsigned int)combatFrames_low >= flyingBolts->fields._size )
                  {
                    System.Collections.Generic.List<object>$$AddWithResize(
                      (System_Collections_Generic_List_object__o *)this,
                      (Il2CppObject *)v27,
                      *(const MethodInfo_1574508 **)(*(_QWORD *)(v80[4] + 192LL) + 112LL));
                  }
                  else
                  {
                    v82 = &flyingBolts->klass + combatFrames_low;
                    LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
                    v82[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v27;
                    sub_CB6AC8(v82 + 4, v27);
                  }
                  Cordon.Domain.GameWorld$$RememberNpcCorpseSurface(
                    v6,
                    *(System_String_o **)(v27 + 16),
                    npc,
                    *(Cordon_Domain_Point_o *)(v27 + 40),
                    corpseFloor,
                    v83);
                }
                if ( killer == nullptr )
                {
LABEL_64:
                  Cordon.Domain.GameWorld$$ZoneTargetKilled(v6, npc, v34);
                  return;
                }
                Cordon.Domain.GameWorld$$CreditFactionNpc(v6, killer, npc, v8, v35);
                Cordon.Domain.GameWorld$$Credit(
                  v6,
                  killer,
                  (System_String_o *)StringLiteral_8482,
                  v8->fields.kind,
                  1,
                  npc,
                  v84);
                ++killer->fields.kills;
                v86 = Cordon.Domain.GameWorld$$NpcFaction(v6, npc, v85);
                this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                      v86,
                                                      (System_String_o *)StringLiteral_8901,
                                                      nullptr);
                if ( ((unsigned __int8)this & 1) != 0 )
                  ++killer->fields.mutantKills;
                else
                  ++killer->fields.humanKills;
                reputation = killer->fields.reputation;
                if ( reputation != nullptr )
                {
                  v88 = killer->fields.reputation;
                  faction = (Il2CppObject *)killer->fields.faction;
                  v90 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v88,
                          faction,
                          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v91);
                  v92 = System.Math$$Min_27420944(1000, v90 + 1, nullptr);
                  System.Collections.Generic.Dictionary<object, int>$$set_Item(
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)reputation,
                    faction,
                    v92,
                    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                  goto LABEL_64;
                }
              }
            }
          }
        }
      }
    }
LABEL_66:
    sub_CB6D80(this);
  }
}

