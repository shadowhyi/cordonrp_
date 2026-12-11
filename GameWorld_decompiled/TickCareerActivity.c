// Function: TickCareerActivity
// Signature: private void TickCareerActivity(Player p) { }
// Resolved:  0x01025CD0 (via va)
// Source:    RVA 0x1025CD0, Offset 0x1021CD0, VA 0x1025CD0

void Cordon.Domain.GameWorld$$TickCareerActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1125_0_o *v5; // x20
  __int64 careerRituals; // x0
  Cordon_Domain_Point_o **p_p; // x21
  System_Collections_Generic_List_object__o *quests; // x22
  System_Predicate_T__o *v9; // x23
  Il2CppObject *v10; // x0
  Cordon_Domain_QuestProgress_o **p_progress; // x22
  const MethodInfo *v12; // x2
  System_Func_Player__bool__o *ContactPresence; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppObject *v15; // x0
  Cordon_Domain_QuestDef_o **p_q; // x29
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x3
  Cordon_Domain_Player_o *v19; // x1
  Cordon_Domain_FactionServiceOrder_o *v20; // x0
  Cordon_Domain_QuestProgress_o *progress; // x8
  const MethodInfo *v22; // x4
  Cordon_Domain_QuestDef_o *v23; // x8
  int32_t v24; // w25
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  int32_t max_length; // w9
  System_Int32_array *counts; // x9
  Cordon_Domain_ObjectiveDef_o *v28; // x26
  const MethodInfo *v29; // x1
  long double v30; // q0
  const MethodInfo *v31; // x2
  Cordon_Domain_GameWorld___c__DisplayClass1125_1_o *v32; // x28
  Cordon_Domain_GameWorld___c__DisplayClass1125_0_o **p_CS___8__locals1; // x27
  const MethodInfo *v34; // x2
  long double v35; // q0
  float v36; // s8
  float v37; // s0
  float v38; // s0
  Cordon_Domain_WorldState_o *v39; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x24
  System_Func_TSource__bool__o *v41; // x29
  Cordon_Domain_QuestProgress_o *v42; // x8
  __int64 v43; // x28
  __int64 v44; // x8
  Il2CppObject *v45; // x1
  _QWORD *v46; // x9
  __int64 v47; // x10
  __int64 v48; // x8
  const MethodInfo *v49; // x5
  System_Collections_Generic_IEnumerable_int__o *v50; // x0
  System_Func_TSource__bool__o *_9__1; // x28
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x27
  Cordon_Domain_QuestDef_o *v53; // x24
  const MethodInfo *v54; // x4
  const MethodInfo *v55; // x6
  System_Collections_Generic_IEnumerable_int__o *v56; // x0
  System_Func_TSource__bool__o *_9__2; // x28
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x27
  const MethodInfo *v59; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_TSource__bool__o *_9__3; // x28
  System_Collections_Generic_IEnumerable_TSource__o *players; // x27
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v64; // x3
  Cordon_Domain_GameWorld___c__DisplayClass1125_0_o *v65; // x8
  Cordon_Domain_QuestProgress_o *v66; // x29
  System_Int32_array *v67; // x9
  Cordon_Domain_FactionServiceOrder_o *market; // x11
  Cordon_Domain_Player_o *v69; // x24
  System_String_o *v70; // x0
  const MethodInfo *v71; // x4
  const MethodInfo *v72; // x2
  Cordon_Domain_GameWorld___c__DisplayClass1125_0_o *v73; // x8
  Cordon_Domain_Player_o *v74; // x24
  Cordon_Domain_QuestProgress_o *v75; // x29
  Cordon_Domain_QuestDef_o *q; // x27
  Cordon_Domain_ScienceRecord_o *v77; // x0
  const MethodInfo *v78; // x6
  Cordon_Domain_Player_o *v79; // x27
  System_String_o *id; // x1
  Cordon_Domain_QuestProgress_o *v81; // x8
  System_Int32_array *v82; // x9
  Cordon_Domain_Player_o *v83; // x1
  Cordon_Domain_FactionServiceOrder_o *v84; // x11
  Cordon_Domain_FactionServiceOrder_o **p_market; // [xsp+18h] [xbp-78h]

  if ( (byte_2077248 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<int, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1125_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_1.<TickCareerActivity>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1125_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7182);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_10389);
    sub_CB6B1C(&StringLiteral_7174);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10949);
    sub_CB6B1C(&StringLiteral_7779);
    byte_2077248 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1125_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1125_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1125_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_102;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = (Cordon_Domain_Point_o **)&v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  if ( v5->fields.p == nullptr )
    goto LABEL_102;
  quests = (System_Collections_Generic_List_object__o *)v5->fields.p->fields.quests;
  v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
  careerRituals = System.Predicate<object>$$.ctor(
                    v9,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__0()`,
                    0);
  if ( quests == nullptr )
    goto LABEL_102;
  v10 = System.Collections.Generic.List<object>$$Find(
          quests,
          v9,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
  v5->fields.progress = (Cordon_Domain_QuestProgress_o *)v10;
  p_progress = &v5->fields.progress;
  sub_CB6AC8(&v5->fields.progress, v10);
  if ( v5->fields.progress == nullptr
    || ((careerRituals = Cordon.Domain.GameWorld$$QuestPeace(this, (Cordon_Domain_Player_o *)*p_p, v12)) & 1) == 0
    || (ContactPresence = this->fields.ContactPresence) != nullptr
    && ((careerRituals = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Point_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                           ContactPresence->fields.method_code,
                           *p_p,
                           ContactPresence->fields.method))
      & 1) == 0 )
  {
    v19 = (Cordon_Domain_Player_o *)*p_p;
LABEL_98:
    if ( v19 == nullptr )
      goto LABEL_102;
    careerRituals = (__int64)this->fields.careerRituals;
    if ( careerRituals == 0 )
      goto LABEL_102;
    System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
      (System_Collections_Generic_Dictionary_TKey__TValue__o *)careerRituals,
      (Il2CppObject *)v19->fields.id,
      (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    return;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_102;
  if ( *p_progress == nullptr )
    goto LABEL_102;
  careerRituals = (__int64)Catalog->fields.Quests;
  if ( careerRituals == 0 )
    goto LABEL_102;
  v15 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)careerRituals,
          (Il2CppObject *)(*p_progress)->fields.questId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
  v5->fields.q = (Cordon_Domain_QuestDef_o *)v15;
  p_q = &v5->fields.q;
  sub_CB6AC8(&v5->fields.q, v15);
  careerRituals = Cordon.Domain.GameWorld$$CareerMember(this, v5->fields.p, v5->fields.q, v17);
  v19 = v5->fields.p;
  if ( (careerRituals & 1) == 0 )
    goto LABEL_98;
  v20 = Cordon.Domain.GameWorld$$MarketFor(this, v19, v5->fields.progress, v18);
  v5->fields.market = v20;
  p_market = &v5->fields.market;
  sub_CB6AC8(&v5->fields.market, v20);
  progress = v5->fields.progress;
  if ( progress == nullptr )
    goto LABEL_102;
  careerRituals = System.String$$op_Inequality(
                    progress->fields.marketOrderId,
                    (System_String_o *)StringLiteral_1,
                    nullptr);
  if ( (careerRituals & 1) == 0
    || ((careerRituals = Cordon.Domain.GameWorld$$MarketCurrent(
                           this,
                           (Cordon_Domain_Player_o *)*p_p,
                           *p_market,
                           *p_q,
                           v22))
      & 1) != 0 )
  {
    v23 = *p_q;
    if ( *p_q != nullptr )
    {
      v24 = 0;
      do
      {
        objectives = v23->fields.objectives;
        if ( objectives == nullptr )
          break;
        max_length = objectives->max_length;
        if ( v24 >= max_length )
          return;
        if ( v24 >= (unsigned int)max_length )
LABEL_103:
          sub_CB6D88(careerRituals);
        if ( *p_progress == nullptr )
          break;
        counts = (*p_progress)->fields.counts;
        if ( counts == nullptr )
          break;
        if ( (unsigned int)v24 >= LODWORD(counts->max_length) )
          goto LABEL_103;
        v28 = objectives->m_Items[v24];
        if ( v28 == nullptr )
          break;
        if ( counts->m_Items[v24] < v28->fields.count )
        {
          careerRituals = System.String$$op_Equality(v28->fields.kind, (System_String_o *)StringLiteral_10389, nullptr);
          if ( (careerRituals & 1) == 0 )
            goto LABEL_32;
          if ( *p_p == nullptr )
            break;
          *(float *)&v30 = Cordon.Domain.Point$$Distance((*p_p)[19], v28->fields.position, nullptr);
          if ( *(float *)&v30 <= v28->fields.radius )
          {
            if ( *p_market != nullptr )
            {
              if ( *p_p == nullptr )
                break;
              careerRituals = Cordon.Domain.GameWorld$$Sight(this, (*p_p)[19], v28->fields.position, v29);
              if ( (careerRituals & 1) == 0 )
                goto LABEL_95;
              v50 = System.Linq.Enumerable$$Range(0, v24, nullptr);
              _9__1 = (System_Func_TSource__bool__o *)v5->fields.__9__1;
              v52 = (System_Collections_Generic_IEnumerable_TSource__o *)v50;
              if ( _9__1 == nullptr )
              {
                _9__1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int, bool>_TypeInfo);
                System.Func<int, bool>$$.ctor(
                  _9__1,
                  v5,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__1()`,
                  0);
                v5->fields.__9__1 = (System_Func_int__bool__o *)_9__1;
                sub_CB6AC8(&v5->fields.__9__1, _9__1);
              }
              careerRituals = System.Linq.Enumerable$$Any<int>(
                                v52,
                                _9__1,
                                (const MethodInfo_13010C4 *)Method$System.Linq.Enumerable.Any<int>());
              if ( (careerRituals & 1) != 0 )
                goto LABEL_95;
            }
            v53 = *p_q;
            if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v30);
            careerRituals = Cordon.Domain.FactionCareerRules$$Guide(v53, nullptr);
            if ( (careerRituals & 1) == 0 )
              goto LABEL_89;
            v56 = System.Linq.Enumerable$$Range(0, v24, nullptr);
            _9__2 = (System_Func_TSource__bool__o *)v5->fields.__9__2;
            v58 = (System_Collections_Generic_IEnumerable_TSource__o *)v56;
            if ( _9__2 == nullptr )
            {
              _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int, bool>_TypeInfo);
              System.Func<int, bool>$$.ctor(
                _9__2,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__2()`,
                0);
              v5->fields.__9__2 = (System_Func_int__bool__o *)_9__2;
              sub_CB6AC8(&v5->fields.__9__2, _9__2);
            }
            careerRituals = System.Linq.Enumerable$$Any<int>(
                              v58,
                              _9__2,
                              (const MethodInfo_13010C4 *)Method$System.Linq.Enumerable.Any<int>());
            if ( (careerRituals & 1) == 0 )
            {
              if ( *p_progress == nullptr )
                break;
              careerRituals = System.String$$op_Equality(
                                (*p_progress)->fields.careerWitness,
                                (System_String_o *)StringLiteral_1,
                                nullptr);
              if ( (careerRituals & 1) != 0 )
              {
                State = this->fields.State;
                if ( State == nullptr )
                  break;
                _9__3 = (System_Func_TSource__bool__o *)v5->fields.__9__3;
                players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
                if ( _9__3 == nullptr )
                {
                  _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__3,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_0.<TickCareerActivity>b__3()`,
                    0);
                  v5->fields.__9__3 = (System_Func_Player__bool__o *)_9__3;
                  sub_CB6AC8(&v5->fields.__9__3, _9__3);
                }
                Player = (Cordon_Domain_Player_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                     players,
                                                     _9__3,
                                                     (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
              }
              else
              {
                if ( *p_progress == nullptr )
                  break;
                Player = Cordon.Domain.GameWorld$$FindPlayer(this, (*p_progress)->fields.careerWitness, v59);
              }
              v79 = Player;
              careerRituals = Cordon.Domain.GameWorld$$GuideCompanion(this, (Cordon_Domain_Player_o *)*p_p, Player, v64);
              if ( (careerRituals & 1) != 0 )
              {
                if ( *p_market != nullptr )
                {
                  if ( v79 == nullptr )
                    break;
                  careerRituals = System.String$$op_Inequality(
                                    v79->fields.faction,
                                    (*p_market)->fields.customer,
                                    nullptr);
                  if ( (careerRituals & 1) != 0 )
                    goto LABEL_95;
                }
                else if ( v79 == nullptr )
                {
                  break;
                }
                if ( Cordon.Domain.Point$$Distance(v79->fields.position, v28->fields.position, nullptr) <= (float)(v28->fields.radius + 4.0) )
                {
                  careerRituals = (__int64)*p_progress;
                  if ( *p_progress == nullptr )
                    break;
                  id = v79->fields.id;
                  *(_QWORD *)(careerRituals + 72) = id;
                  sub_CB6AC8(careerRituals + 72, id);
LABEL_89:
                  v81 = *p_progress;
                  if ( *p_progress == nullptr )
                    break;
                  v82 = v81->fields.counts;
                  if ( v82 == nullptr )
                    break;
                  if ( (unsigned int)v24 >= LODWORD(v82->max_length) )
                    goto LABEL_103;
                  v83 = (Cordon_Domain_Player_o *)*p_p;
                  v84 = *p_market;
                  v82->m_Items[v24] = v28->fields.count;
                  if ( v84 != nullptr )
                    Cordon.Domain.GameWorld$$MarketRecordFinding(
                      this,
                      v83,
                      v81,
                      v28->fields.description,
                      v28->fields.position,
                      v54);
                  else
                    Cordon.Domain.GameWorld$$RecordCareerIntel(this, v83, *p_q, v81, v28, nullptr, v55);
                }
              }
            }
          }
          else
          {
LABEL_32:
            if ( System.String$$op_Equality(v28->fields.kind, (System_String_o *)StringLiteral_7779, nullptr)
              && System.String$$op_Equality(v28->fields.target, (System_String_o *)StringLiteral_7182, nullptr)
              && Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, (Cordon_Domain_Player_o *)*p_p, v31) )
            {
              v32 = (Cordon_Domain_GameWorld___c__DisplayClass1125_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1125_1_TypeInfo`);
              `Cordon.Domain.GameWorld.<>c__DisplayClass1125_1$$.ctor`(v32, nullptr);
              if ( v32 == nullptr )
                break;
              v32->fields.CS___8__locals1 = v5;
              p_CS___8__locals1 = &v32->fields.CS___8__locals1;
              sub_CB6AC8(&v32->fields.CS___8__locals1, v5);
              if ( v32->fields.CS___8__locals1 == nullptr )
                break;
              *(float *)&v35 = Cordon.Domain.GameWorld$$SpecDetection(this, v32->fields.CS___8__locals1->fields.p, v34);
              v36 = *(float *)&v35;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v35);
              v37 = System.Math$$Max_27420736(10.0, v36 * 14.0, nullptr);
              v38 = System.Math$$Min_27420968(22.0, v37, nullptr);
              v39 = this->fields.State;
              v32->fields.range = v38;
              if ( v39 == nullptr )
                break;
              nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v39->fields.nativeZones;
              v41 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v41,
                v32,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1125_1.<TickCareerActivity>b__4()`,
                0);
              careerRituals = (__int64)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                         nativeZones,
                                         v41,
                                         (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<NativeZone>());
              p_q = &v5->fields.q;
              if ( careerRituals != 0 )
              {
                if ( *p_CS___8__locals1 == nullptr )
                  break;
                v42 = (*p_CS___8__locals1)->fields.progress;
                if ( v42 == nullptr )
                  break;
                v43 = careerRituals;
                careerRituals = (__int64)v42->fields.careerEvidence;
                if ( careerRituals == 0 )
                  break;
                v44 = *(_QWORD *)(careerRituals + 16);
                v45 = *(Il2CppObject **)(v43 + 16);
                v46 = Method$System.Collections.Generic.List<string>.Add();
                ++*(_DWORD *)(careerRituals + 28);
                if ( v44 == 0 )
                  break;
                v47 = *(int *)(careerRituals + 24);
                if ( (unsigned int)v47 >= *(_DWORD *)(v44 + 24) )
                {
                  System.Collections.Generic.List<object>$$AddWithResize(
                    (System_Collections_Generic_List_object__o *)careerRituals,
                    v45,
                    *(const MethodInfo_1574508 **)(*(_QWORD *)(v46[4] + 192LL) + 112LL));
                }
                else
                {
                  v48 = v44 + 8 * v47;
                  *(_DWORD *)(careerRituals + 24) = v47 + 1;
                  *(_QWORD *)(v48 + 32) = v45;
                  sub_CB6AC8(v48 + 32, v45);
                }
                v65 = *p_CS___8__locals1;
                if ( *p_CS___8__locals1 == nullptr )
                  break;
                v66 = v65->fields.progress;
                if ( v66 == nullptr )
                  break;
                v67 = v66->fields.counts;
                if ( v67 == nullptr )
                  break;
                if ( (unsigned int)v24 >= LODWORD(v67->max_length) )
                  goto LABEL_103;
                v69 = v65->fields.p;
                market = v65->fields.market;
                ++v67->m_Items[v24];
                if ( market != nullptr )
                {
                  v70 = System.String$$Concat(
                          (System_String_o *)StringLiteral_10949,
                          *(System_String_o **)(v43 + 24),
                          nullptr);
                  Cordon.Domain.GameWorld$$MarketRecordFinding(
                    this,
                    v69,
                    v66,
                    v70,
                    *(Cordon_Domain_Point_o *)(v43 + 48),
                    v71);
                }
                else
                {
                  if ( v69 == nullptr )
                    break;
                  careerRituals = System.String$$op_Equality(
                                    v69->fields.faction,
                                    (System_String_o *)StringLiteral_7256,
                                    nullptr);
                  p_q = &v5->fields.q;
                  if ( (careerRituals & 1) == 0 )
                    goto LABEL_95;
                  v73 = *p_CS___8__locals1;
                  if ( *p_CS___8__locals1 == nullptr )
                    break;
                  v75 = v73->fields.progress;
                  v74 = v73->fields.p;
                  q = v73->fields.q;
                  v77 = Cordon.Domain.GameWorld$$ResearchTarget(this, *(System_String_o **)(v43 + 16), v72);
                  Cordon.Domain.GameWorld$$RecordCareerIntel(this, v74, q, v75, v28, v77, v78);
                }
                p_q = &v5->fields.q;
              }
            }
            else
            {
              careerRituals = System.String$$op_Equality(
                                v28->fields.kind,
                                (System_String_o *)StringLiteral_7779,
                                nullptr);
              if ( (careerRituals & 1) != 0 )
              {
                careerRituals = System.String$$op_Equality(
                                  v28->fields.target,
                                  (System_String_o *)StringLiteral_7174,
                                  nullptr);
                if ( (careerRituals & 1) != 0 )
                  Cordon.Domain.GameWorld$$TickCareerRitual(
                    this,
                    (Cordon_Domain_Player_o *)*p_p,
                    *p_q,
                    *p_progress,
                    v24,
                    v49);
              }
            }
          }
        }
LABEL_95:
        v23 = *p_q;
        ++v24;
      }
      while ( *p_q != nullptr );
    }
LABEL_102:
    sub_CB6D80(careerRituals);
  }
}

