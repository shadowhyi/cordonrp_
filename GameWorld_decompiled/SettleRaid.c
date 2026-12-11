// Function: SettleRaid
// Signature: private void SettleRaid(Npc n, NpcDef d, MutantProfile m, Player killer, Container corpse) { }
// Resolved:  0x010315AC (via va)
// Source:    RVA 0x10315AC, Offset 0x102D5AC, VA 0x10315AC

void Cordon.Domain.GameWorld$$SettleRaid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_MutantProfile_o *m,
        Cordon_Domain_Player_o *killer,
        Cordon_Domain_Container_o *corpse,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass549_0_o *v11; // x22
  __int64 raidClaimants; // x0
  __n128 v13; // q0
  Cordon_Domain_Npc_o *v14; // x20
  Cordon_Domain_RaidEncounter_o **p_raid; // x20
  Cordon_Domain_RaidEncounter_o *v16; // x24
  Cordon_Domain_RaidEncounter_o *raid; // t1
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v19; // x3
  Cordon_Domain_Npc_o *v20; // x8
  long double v21; // q0
  float v22; // s8
  float v23; // s0
  System_Func_RaidContribution__bool__c *v24; // x0
  System_Collections_Generic_IEnumerable_TSource__o *contributors; // x20
  System_Func_TSource__bool__o *v26; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x20
  System_Func_TSource__TResult__o *v28; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x20
  System_Func_TSource__bool__o *v30; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  __n128 v32; // q0
  Cordon_Domain_GameWorld___c_c *v33; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  Cordon_Domain_Container_o *v36; // x28
  System_Func_TSource__TKey__o *_9__549_3; // x26
  Cordon_Domain_GameWorld___c_o *v38; // x27
  System_Func___f__AnonymousType2_RaidContribution__Player___string__o **p__9__549_3; // x0
  System_StringComparer_c *v40; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0
  long double v42; // q0
  System_Collections_Generic_List_RaidContribution__o *v43; // x8
  int32_t size; // w2
  __int64 v45; // x24
  int v46; // w9
  Cordon_Domain_GameWorld___c_c *v47; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v48; // x8
  System_Func_TSource__float__o *_9__549_4; // x20
  Cordon_Domain_GameWorld___c_o *v50; // x26
  System_Func___f__AnonymousType2_RaidContribution__Player___float__o **p__9__549_4; // x0
  const MethodInfo *v52; // x3
  float v53; // s0
  const MethodInfo *v54; // x3
  int v55; // w8
  __int64 v56; // x21
  int32_t v57; // w27
  __int64 v58; // x19
  const MethodInfo *v59; // x3
  int32_t v60; // w20
  long double v61; // q0
  Cordon_Domain_Npc_o *v62; // x20
  int32_t v63; // w0
  const MethodInfo *v64; // x4
  int32_t v65; // w0
  long double v66; // q0
  Cordon_Domain_GameWorld___c_c *v67; // x8
  int32_t v68; // w19
  Cordon_Domain_GameWorld___c_StaticFields *v69; // x9
  System_Func_TSource__TResult__o *_9__549_5; // x20
  Cordon_Domain_GameWorld___c_o *v71; // x26
  System_Func___f__AnonymousType2_RaidContribution__Player___float__o **p__9__549_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v73; // x0
  System_Single_array *v74; // x20
  System_Int32_array *v75; // x29
  const MethodInfo *v76; // x4
  int32_t v77; // w0
  System_Int32_array *v78; // x26
  const MethodInfo *v79; // x3
  const MethodInfo *v80; // x3
  const MethodInfo *v81; // x3
  long double v82; // q0
  int v83; // w8
  __int64 v84; // x23
  int32_t *m_Items; // x25
  __int64 *v86; // x24
  __int64 v87; // x21
  Cordon_Domain_Player_o *v88; // x20
  int32_t v89; // w28
  System_String_o *v90; // x0
  const MethodInfo *v91; // x4
  const MethodInfo *v92; // x4
  int32_t v93; // w3
  Cordon_Domain_Player_o *v94; // x28
  __int64 v95; // x19
  __int64 v96; // x1
  System_String_o *name; // x1
  __int64 v98; // x1
  long double v99; // q0
  __int64 v100; // x8
  float v101; // s13
  double v102; // d8
  double v103; // d0
  double v104; // d0
  __int64 v105; // x8
  double v106; // d1
  __int64 v107; // x1
  __int64 v108; // x1
  const MethodInfo *v109; // x2
  System_String_o *v110; // x20
  long double v111; // q0
  __int64 v112; // x9
  Il2CppObject *v113; // x1
  __int64 v114; // x8
  _QWORD *v115; // x9
  __int64 v116; // x10
  __int64 v117; // x8
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  double expiresAt; // d9
  double v121; // d0
  double v122; // d0
  Cordon_Domain_Bag_o *bag; // x19
  System_String_o *v124; // x0
  const MethodInfo *v125; // x4
  Cordon_Domain_Bag_o *v126; // x19
  float v127; // s0
  const MethodInfo *v128; // x5
  Cordon_Domain_Bag_o *v129; // x19
  System_String_o *v130; // x20
  float v131; // s0
  const MethodInfo *v132; // x5
  Cordon_Domain_Bag_o *v133; // x19
  float v134; // s0
  const MethodInfo *v135; // x5
  Cordon_Domain_WorldState_o *v136; // x8
  Cordon_Domain_WorldState_o *v137; // x8
  System_Collections_Generic_Dictionary_object__object__o *raidTotals; // x20
  Il2CppObject *id; // x21
  Cordon_Domain_RaidTotals_o *v140; // x23
  Il2CppMethodPointer virtualMethodPointer; // x19
  Il2CppMethodPointer v142; // x20
  Il2CppMethodPointer v143; // x19
  Il2CppMethodPointer v144; // x23
  Cordon_Domain_Bag_o *v145; // x8
  int64_t v146; // x19
  System_Collections_Generic_IEnumerable_TSource__o *items; // x20
  System_Func_TSource__long__o *v148; // x21
  int64_t v149; // x0
  int32_t v150; // [xsp+0h] [xbp-E0h]
  Cordon_Domain_MutantProfile_o *v151; // [xsp+8h] [xbp-D8h]
  Cordon_Domain_Npc_o **p_n; // [xsp+10h] [xbp-D0h]
  Cordon_Domain_Player_o *pa; // [xsp+18h] [xbp-C8h]
  Cordon_Domain_GameWorld_o *v155; // [xsp+20h] [xbp-C0h]
  Cordon_Domain_Container_o *v156; // [xsp+28h] [xbp-B8h]
  MethodInfo methoda; // [xsp+38h] [xbp-A8h] BYREF

  if ( (byte_20770AF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, RaidTotals>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, RaidTotals>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<<>f__AnonymousType2<RaidContribution, Player>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<RaidContribution, <>f__AnonymousType2<RaidContribution, Player>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<<>f__AnonymousType2<RaidContribution, Player>, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>()_33218184);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<<>f__AnonymousType2<RaidContribution, Player>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType2<RaidContribution, Player>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<RaidContribution>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<<>f__AnonymousType2<RaidContribution, Player>>());
    sub_CB6B1C(&System.Func<Stack, long>_TypeInfo);
    sub_CB6B1C(&System.Func<RaidContribution, <>f__AnonymousType2<RaidContribution, Player>>_TypeInfo);
    sub_CB6B1C(&System.Func<RaidContribution, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<<>f__AnonymousType2<RaidContribution, Player>, float>_TypeInfo);
    sub_CB6B1C(&System.Func<<>f__AnonymousType2<RaidContribution, Player>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<<>f__AnonymousType2<RaidContribution, Player>, string>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RaidContribution>.Clear());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RaidEncounter_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RaidTotals_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass549_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType2<RaidContribution, Player>.get_player());
    sub_CB6B1C(&Method$<>f__AnonymousType2<RaidContribution, Player>.get_row());
    sub_CB6B1C(&StringLiteral_15824);
    sub_CB6B1C(&StringLiteral_1638);
    sub_CB6B1C(&StringLiteral_8876);
    sub_CB6B1C(&StringLiteral_1615);
    sub_CB6B1C(&StringLiteral_14619);
    sub_CB6B1C(&StringLiteral_8897);
    sub_CB6B1C(&StringLiteral_1186);
    byte_20770AF = 1;
  }
  methoda.methodPointer = nullptr;
  methoda.virtualMethodPointer = nullptr;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass549_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass549_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass549_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_113;
  v11->fields.__4__this = this;
  sub_CB6AC8(&v11->fields.__4__this, this);
  v11->fields.n = n;
  v13 = sub_CB6AC8(&v11->fields.n, n);
  v14 = v11->fields.n;
  p_n = &v11->fields.n;
  if ( v14 == nullptr )
    goto LABEL_113;
  raid = v14->fields.raid;
  p_raid = &v14->fields.raid;
  v16 = raid;
  if ( raid == nullptr )
  {
    v16 = (Cordon_Domain_RaidEncounter_o *)sub_CB6D70(Cordon.Domain.RaidEncounter_TypeInfo);
    Cordon.Domain.RaidEncounter$$.ctor(v16, nullptr);
    *p_raid = v16;
    v13 = sub_CB6AC8(p_raid, v16);
    if ( v16 == nullptr )
      goto LABEL_113;
  }
  merchantClock = this->fields.merchantClock;
  v16->fields.settled = true;
  if ( merchantClock == nullptr )
    goto LABEL_113;
  v155 = this;
  v156 = corpse;
  v151 = m;
  raidClaimants = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                    merchantClock->fields.method_code,
                    merchantClock->fields.method,
                    *(long double *)&v13);
  v20 = v11->fields.n;
  v11->fields.now = raidClaimants;
  if ( v20 == nullptr )
    goto LABEL_113;
  *(float *)&v21 = Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, v20->fields.mutantPressure, v19);
  v22 = *(float *)&v21;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v21);
  v23 = System.Math$$Max_27420736(10.0, v22 * 0.03f, nullptr);
  v24 = System.Func<RaidContribution, bool>_TypeInfo;
  contributors = (System_Collections_Generic_IEnumerable_TSource__o *)v16->fields.contributors;
  v11->fields.minimum = v23;
  v26 = (System_Func_TSource__bool__o *)sub_CB6D70(v24);
  System.Func<object, bool>$$.ctor(
    v26,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__0()`,
    0);
  v27 = System.Linq.Enumerable$$Where<object>(
          contributors,
          v26,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<RaidContribution>());
  v28 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<RaidContribution, <>f__AnonymousType2<RaidContribution, Player>>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v28,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__1()`,
    0);
  v29 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v27,
                                                               v28,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<RaidContribution, <>f__AnonymousType2<RaidContribution, Player>>());
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<<>f__AnonymousType2<RaidContribution, Player>, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__2()`,
    0);
  v31 = System.Linq.Enumerable$$Where<object>(
          v29,
          v30,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<<>f__AnonymousType2<RaidContribution, Player>>());
  v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v34 = v31;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v32 = j_il2cpp_runtime_class_init(*(long double *)&v32);
    v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v33->static_fields;
  v36 = corpse;
  _9__549_3 = (System_Func_TSource__TKey__o *)static_fields->__9__549_3;
  if ( _9__549_3 == nullptr )
  {
    if ( *(&v33->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v32);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v38 = static_fields->__9;
    _9__549_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<<>f__AnonymousType2<RaidContribution, Player>, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__549_3, v38, `Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_3()`, 0);
    p__9__549_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__549_3;
    *p__9__549_3 = (System_Func___f__AnonymousType2_RaidContribution__Player___string__o *)_9__549_3;
    v32 = sub_CB6AC8(p__9__549_3, _9__549_3);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v32 = j_il2cpp_runtime_class_init(*(long double *)&v32);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v40 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v32);
    v40 = System.StringComparer_TypeInfo;
  }
  v41 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                               v34,
                                                               _9__549_3,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v40->static_fields->s_ordinal,
                                                               (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<<>f__AnonymousType2<RaidContribution, Player>, string>());
  raidClaimants = (__int64)System.Linq.Enumerable$$ToArray<object>(
                             v41,
                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType2<RaidContribution, Player>>());
  v43 = v16->fields.contributors;
  if ( v43 == nullptr )
    goto LABEL_113;
  size = v43->fields._size;
  v45 = raidClaimants;
  v46 = v43->fields._version + 1;
  v43->fields._size = 0;
  v43->fields._version = v46;
  if ( size >= 1 )
    System.Array$$Clear((System_Array_o *)v43->fields._items, 0, size, nullptr);
  if ( killer != nullptr )
  {
    if ( v45 == 0 )
      goto LABEL_113;
    if ( *(_QWORD *)(v45 + 24) != 0 )
    {
      v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v42 = j_il2cpp_runtime_class_init(v42);
        v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v48 = v47->static_fields;
      _9__549_4 = (System_Func_TSource__float__o *)v48->__9__549_4;
      if ( _9__549_4 == nullptr )
      {
        if ( *(&v47->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v42);
          v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v50 = v48->__9;
        _9__549_4 = (System_Func_TSource__float__o *)sub_CB6D70(System.Func<<>f__AnonymousType2<RaidContribution, Player>, float>_TypeInfo);
        System.Func<object, float>$$.ctor(
          _9__549_4,
          v50,
          `Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_4()`,
          0);
        p__9__549_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__549_4;
        *p__9__549_4 = (System_Func___f__AnonymousType2_RaidContribution__Player___float__o *)_9__549_4;
        sub_CB6AC8(p__9__549_4, _9__549_4);
      }
      v53 = System.Linq.Enumerable$$Sum<object>_20049000(
              (System_Collections_Generic_IEnumerable_TSource__o *)v45,
              _9__549_4,
              (const MethodInfo_131EC68 *)Method$System.Linq.Enumerable.Sum<<>f__AnonymousType2<RaidContribution, Player>>());
      if ( *p_n == nullptr )
        goto LABEL_113;
      if ( v53 >= (float)(Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, (*p_n)->fields.mutantPressure, v52) * 0.5) )
      {
        v55 = *(_DWORD *)(v45 + 24);
        if ( v55 >= 1 )
        {
          v56 = 0;
          v57 = 0;
          while ( 1 )
          {
            if ( (unsigned int)v56 >= v55 )
LABEL_114:
              sub_CB6D88(raidClaimants);
            v58 = *(_QWORD *)(v45 + 32 + 8 * v56);
            if ( v58 == 0 )
              break;
            Cordon.Domain.GameWorld$$CreditPersonalHunt(
              this,
              *(Cordon_Domain_Player_o **)(v58 + 24),
              v11->fields.n,
              v54);
            v60 = Cordon.Domain.GameWorld$$PersonalHuntPressure(
                    this,
                    *(Cordon_Domain_Player_o **)(v58 + 24),
                    v11->fields.now,
                    v59);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v61);
            raidClaimants = System.Math$$Max_27420712(v57, v60, nullptr);
            v55 = *(_DWORD *)(v45 + 24);
            ++v56;
            v57 = raidClaimants;
            if ( (int)v56 >= v55 )
              goto LABEL_46;
          }
LABEL_113:
          sub_CB6D80(raidClaimants);
        }
        v57 = 0;
LABEL_46:
        v62 = *p_n;
        v63 = Cordon.Domain.RaidRules$$Experience(m, nullptr);
        v65 = Cordon.Domain.GameWorld$$AdaptiveMutantReward(this, v62, v63, v57, v64);
        v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v68 = v65;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v66 = j_il2cpp_runtime_class_init(v66);
          v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v69 = v67->static_fields;
        _9__549_5 = (System_Func_TSource__TResult__o *)v69->__9__549_5;
        if ( _9__549_5 == nullptr )
        {
          if ( *(&v67->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v66);
            v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v71 = v69->__9;
          _9__549_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<<>f__AnonymousType2<RaidContribution, Player>, float>_TypeInfo);
          System.Func<object, float>$$.ctor(
            _9__549_5,
            v71,
            `Method$Cordon.Domain.GameWorld.<>c.<SettleRaid>b__549_5()`,
            0);
          p__9__549_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__549_5;
          *p__9__549_5 = (System_Func___f__AnonymousType2_RaidContribution__Player___float__o *)_9__549_5;
          sub_CB6AC8(p__9__549_5, _9__549_5);
        }
        v73 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, float>(
                                                                     (System_Collections_Generic_IEnumerable_TSource__o *)v45,
                                                                     _9__549_5,
                                                                     (const MethodInfo_1317FD4 *)Method$System.Linq.Enumerable.Select<<>f__AnonymousType2<RaidContribution, Player>, float>());
        v74 = System.Linq.Enumerable$$ToArray<float>(
                v73,
                (const MethodInfo_13207D0 *)Method$System.Linq.Enumerable.ToArray<float>());
        v150 = v68;
        v75 = Cordon.Domain.RaidRules$$Shares(v74, v68, nullptr);
        v77 = Cordon.Domain.GameWorld$$AdaptiveMutantReward(this, *p_n, 15, v57, v76);
        v78 = Cordon.Domain.RaidRules$$Shares(v74, v77, nullptr);
        Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_8876, 1, v79);
        Cordon.Domain.GameWorld$$CreditHuntKill(this, *p_n, killer, v80);
        Cordon.Domain.GameWorld$$ReputationMutant(this, killer, d, v81);
        v83 = *(_DWORD *)(v45 + 24);
        pa = (Cordon_Domain_Player_o *)v45;
        if ( v83 >= 1 )
        {
          v84 = 0;
          m_Items = v75->m_Items;
          v86 = (__int64 *)(v45 + 32);
          do
          {
            if ( (unsigned int)v84 >= v83 )
              goto LABEL_114;
            v87 = *v86;
            if ( *v86 == 0 || v75 == nullptr )
              goto LABEL_113;
            if ( (unsigned int)v84 >= LODWORD(v75->max_length) )
              goto LABEL_114;
            if ( d == nullptr )
              goto LABEL_113;
            v88 = *(Cordon_Domain_Player_o **)(v87 + 24);
            v89 = *m_Items;
            v90 = System.String$$Concat((System_String_o *)StringLiteral_15824, d->fields.name, nullptr);
            Cordon.Domain.GameWorld$$AwardXp((Cordon_Domain_GameWorld_o *)v90, v88, v89, v90, v91);
            if ( v78 == nullptr )
              goto LABEL_113;
            if ( (unsigned int)v84 >= LODWORD(v78->max_length) )
              goto LABEL_114;
            v93 = v78->m_Items[v84];
            if ( v93 >= 1 )
              Cordon.Domain.GameWorld$$AwardFactionSpecialization(
                v155,
                *(Cordon_Domain_Player_o **)(v87 + 24),
                (System_String_o *)StringLiteral_8876,
                v93,
                v92);
            v94 = *(Cordon_Domain_Player_o **)(v87 + 24);
            raidClaimants = sub_CB6BC4(`string[]_TypeInfo`, 7);
            if ( raidClaimants == 0 )
              goto LABEL_113;
            v95 = raidClaimants;
            if ( *(_DWORD *)(raidClaimants + 24) == 0 )
              goto LABEL_114;
            v96 = StringLiteral_14619;
            *(_QWORD *)(raidClaimants + 32) = StringLiteral_14619;
            sub_CB6AC8(raidClaimants + 32, v96);
            if ( (*(_DWORD *)(v95 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_114;
            name = d->fields.name;
            *(_QWORD *)(v95 + 40) = name;
            sub_CB6AC8(v95 + 40, name);
            if ( *(_DWORD *)(v95 + 24) <= 2u )
              goto LABEL_114;
            v98 = StringLiteral_1638;
            *(_QWORD *)(v95 + 48) = StringLiteral_1638;
            *(__n128 *)&v99 = sub_CB6AC8(v95 + 48, v98);
            v100 = *(_QWORD *)(v87 + 16);
            if ( v100 == 0 )
              goto LABEL_113;
            v101 = *(float *)(v100 + 24);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v99);
            v102 = v101;
            v103 = modf(v101, (double *)&methoda.invoker_method);
            if ( v101 >= 0.0 )
            {
              if ( v103 != 0.5 )
              {
                v104 = floor(v102 + 0.5);
                goto LABEL_80;
              }
              v104 = *(double *)&methoda.invoker_method;
              v105 = (__int64)*(double *)&methoda.invoker_method;
              v106 = *(double *)&methoda.invoker_method + 1.0;
            }
            else
            {
              if ( v103 != -0.5 )
              {
                v104 = ceil(v102 + -0.5);
                goto LABEL_80;
              }
              v104 = *(double *)&methoda.invoker_method;
              v105 = (__int64)*(double *)&methoda.invoker_method;
              v106 = *(double *)&methoda.invoker_method + -1.0;
            }
            if ( (v105 & 1) != 0 )
              v104 = v106;
LABEL_80:
            *(double *)&methoda.methodPointer = v104;
            raidClaimants = (__int64)System.Double$$ToString(v104, &methoda);
            if ( (*(_DWORD *)(v95 + 24) & 0xFFFFFFFC) == 0 )
              goto LABEL_114;
            *(_QWORD *)(v95 + 56) = raidClaimants;
            sub_CB6AC8(v95 + 56, raidClaimants);
            if ( *(_DWORD *)(v95 + 24) <= 4u )
              goto LABEL_114;
            v107 = StringLiteral_1615;
            *(_QWORD *)(v95 + 64) = StringLiteral_1615;
            sub_CB6AC8(v95 + 64, v107);
            if ( (unsigned int)v84 >= LODWORD(v75->max_length) )
              goto LABEL_114;
            raidClaimants = (__int64)System.Int32$$ToString((int32_t)m_Items, nullptr);
            if ( *(_DWORD *)(v95 + 24) <= 5u )
              goto LABEL_114;
            *(_QWORD *)(v95 + 72) = raidClaimants;
            sub_CB6AC8(v95 + 72, raidClaimants);
            if ( *(_DWORD *)(v95 + 24) <= 6u )
              goto LABEL_114;
            v108 = StringLiteral_1186;
            *(_QWORD *)(v95 + 80) = StringLiteral_1186;
            sub_CB6AC8(v95 + 80, v108);
            v110 = System.String$$Concat_26014064((System_String_array *)v95, nullptr);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v111);
            Cordon.Domain.GameWorld$$Log(v94, v110, v109);
            v36 = v156;
            if ( v156 == nullptr )
              goto LABEL_113;
            v112 = *(_QWORD *)(v87 + 24);
            if ( v112 == 0 )
              goto LABEL_113;
            raidClaimants = (__int64)v156->fields.raidClaimants;
            if ( raidClaimants == 0 )
              goto LABEL_113;
            v113 = *(Il2CppObject **)(v112 + 16);
            v114 = *(_QWORD *)(raidClaimants + 16);
            v115 = Method$System.Collections.Generic.List<string>.Add();
            ++*(_DWORD *)(raidClaimants + 28);
            if ( v114 == 0 )
              goto LABEL_113;
            v116 = *(int *)(raidClaimants + 24);
            if ( (unsigned int)v116 >= *(_DWORD *)(v114 + 24) )
            {
              System.Collections.Generic.List<object>$$AddWithResize(
                (System_Collections_Generic_List_object__o *)raidClaimants,
                v113,
                *(const MethodInfo_1574508 **)(*(_QWORD *)(v115[4] + 192LL) + 112LL));
            }
            else
            {
              v117 = v114 + 8 * v116;
              *(_DWORD *)(raidClaimants + 24) = v116 + 1;
              *(_QWORD *)(v117 + 32) = v113;
              *(__n128 *)&v82 = sub_CB6AC8(v117 + 32, v113);
            }
            ++v84;
            ++v86;
            ++m_Items;
            v83 = (int)pa->fields.name;
          }
          while ( (int)v84 < v83 );
        }
        State = v155->fields.State;
        if ( State == nullptr || v36 == nullptr )
          goto LABEL_113;
        time = State->fields.time;
        expiresAt = v36->fields.expiresAt;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v82);
        v121 = System.Math$$Max_27420684(0.0, (expiresAt - time) * 0.75, nullptr);
        v122 = System.Math$$Min_27420916(60.0, v121, nullptr);
        bag = v36->fields.bag;
        v36->fields.raidExclusiveUntil = time + v122;
        v124 = Cordon.Domain.RaidRules$$Primary(v151, nullptr);
        Cordon.Domain.GameWorld$$RaidItem(v155, bag, v124, 1, v125);
        v126 = v36->fields.bag;
        v127 = Cordon.Domain.RaidRules$$Samples(v151, nullptr);
        Cordon.Domain.GameWorld$$RaidRoll(v155, v126, (System_String_o *)StringLiteral_8897, 1, v127, v57, v128);
        v129 = v36->fields.bag;
        v130 = Cordon.Domain.RaidRules$$Rare(v151, nullptr);
        v131 = Cordon.Domain.RaidRules$$RareChance(v151, nullptr);
        Cordon.Domain.GameWorld$$RaidRoll(v155, v129, v130, 1, v131, v57, v132);
        v133 = v36->fields.bag;
        v134 = Cordon.Domain.RaidRules$$BonusChance(v151, nullptr);
        Cordon.Domain.GameWorld$$RaidRoll(v155, v133, (System_String_o *)StringLiteral_8897, 2, v134, v57, v135);
        v136 = v155->fields.State;
        if ( v136 == nullptr )
          goto LABEL_113;
        if ( v151 == nullptr )
          goto LABEL_113;
        raidClaimants = (__int64)v136->fields.raidTotals;
        if ( raidClaimants == 0 )
          goto LABEL_113;
        raidClaimants = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                          (System_Collections_Generic_Dictionary_object__object__o *)raidClaimants,
                          (Il2CppObject *)v151->fields.id,
                          (Il2CppObject **)&methoda.virtualMethodPointer,
                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, RaidTotals>.TryGetValue());
        if ( (raidClaimants & 1) == 0 )
        {
          v137 = v155->fields.State;
          if ( v137 == nullptr )
            goto LABEL_113;
          raidTotals = (System_Collections_Generic_Dictionary_object__object__o *)v137->fields.raidTotals;
          id = (Il2CppObject *)v151->fields.id;
          v140 = (Cordon_Domain_RaidTotals_o *)sub_CB6D70(Cordon.Domain.RaidTotals_TypeInfo);
          Cordon.Domain.RaidTotals$$.ctor(v140, nullptr);
          methoda.virtualMethodPointer = (Il2CppMethodPointer)v140;
          if ( raidTotals == nullptr )
            goto LABEL_113;
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            raidTotals,
            id,
            (Il2CppObject *)v140,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, RaidTotals>.set_Item());
        }
        virtualMethodPointer = methoda.virtualMethodPointer;
        if ( methoda.virtualMethodPointer == nullptr )
          goto LABEL_113;
        raidClaimants = Cordon.Domain.RaidRules$$Add(*((_QWORD *)methoda.virtualMethodPointer + 2), 1, nullptr);
        v142 = methoda.virtualMethodPointer;
        *((_QWORD *)virtualMethodPointer + 2) = raidClaimants;
        if ( v142 == nullptr )
          goto LABEL_113;
        raidClaimants = Cordon.Domain.RaidRules$$Add(*((_QWORD *)v142 + 3), SLODWORD(pa->fields.name), nullptr);
        v143 = methoda.virtualMethodPointer;
        *((_QWORD *)v142 + 3) = raidClaimants;
        if ( v143 == nullptr )
          goto LABEL_113;
        raidClaimants = Cordon.Domain.RaidRules$$Add(*((_QWORD *)v143 + 4), v150, nullptr);
        v144 = methoda.virtualMethodPointer;
        *((_QWORD *)v143 + 4) = raidClaimants;
        if ( v144 == nullptr )
          goto LABEL_113;
        v145 = v36->fields.bag;
        if ( v145 == nullptr )
          goto LABEL_113;
        v146 = *((_QWORD *)v144 + 5);
        items = (System_Collections_Generic_IEnumerable_TSource__o *)v145->fields.items;
        v148 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<Stack, long>_TypeInfo);
        System.Func<object, long>$$.ctor(
          v148,
          v11,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass549_0.<SettleRaid>b__6()`,
          0);
        v149 = System.Linq.Enumerable$$Sum<object>_20048928(
                 items,
                 v148,
                 (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<Stack>()_33218184);
        *((_QWORD *)v144 + 5) = Cordon.Domain.RaidRules$$Add(v146, v149, nullptr);
      }
    }
  }
}

