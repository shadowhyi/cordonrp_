// Function: ScienceSnapshot
// Signature: private ScienceView ScienceSnapshot(Player p) { }
// Resolved:  0x0109E530 (via va)
// Source:    RVA 0x109E530, Offset 0x109A530, VA 0x109E530

Cordon_Domain_ScienceView_o *Cordon.Domain.GameWorld$$ScienceSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *v5; // x25
  void *v6; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *v9; // x1
  Cordon_Domain_ScienceState_o *science; // x26
  char v11; // w21
  System_Collections_Generic_List_ScienceRecord__o *map; // x8
  System_Collections_Generic_List_SciencePassport__o *passports; // x8
  System_Func_long__o *merchantClock; // x8
  __int64 v15; // x0
  Cordon_Domain_ScienceView_c *v16; // x8
  Cordon_Domain_ScienceView_o *v17; // x23
  int v18; // w29
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x21
  System_Func_TSource__TResult__o *v20; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  System_Object_array *v22; // x0
  __n128 v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__1502_7; // x24
  Cordon_Domain_GameWorld___c_o *v28; // x25
  System_Func_SciencePassport__SciencePassport__o **p__9__1502_7; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  System_Object_array *v31; // x0
  Cordon_Domain_ScienceView_o **p_v; // x21
  const MethodInfo *v33; // x2
  Cordon_Domain_ScienceView_o *v; // x23
  Cordon_Domain_ScienceView_o *v35; // x25
  bool v36; // w0
  Cordon_Domain_Player_o *v37; // x1
  Cordon_Domain_ScienceView_o *v38; // x23
  const MethodInfo *v39; // x2
  const MethodInfo *v40; // x3
  float v41; // s0
  Cordon_Domain_Player_o *v42; // x1
  Cordon_Domain_ScienceView_o *v43; // x25
  const MethodInfo *v44; // x2
  Cordon_Domain_Player_o *v45; // x1
  Cordon_Domain_ScienceView_o *v46; // x23
  Cordon_Domain_ScienceView_o *v47; // x23
  _BOOL8 v48; // x0
  Cordon_Domain_Player_o *v49; // x1
  Cordon_Domain_ScienceView_o *v50; // x24
  const MethodInfo *v51; // x3
  const MethodInfo *v52; // x3
  Cordon_Domain_Player_o *v53; // x1
  Cordon_Domain_ScienceView_o *v54; // x23
  const MethodInfo *v55; // x3
  Cordon_Domain_Player_o *v56; // x1
  Cordon_Domain_ScienceView_o *v57; // x24
  const MethodInfo *v58; // x3
  Cordon_Domain_Player_o *v59; // x1
  Cordon_Domain_ScienceView_o *v60; // x23
  const MethodInfo *v61; // x3
  Cordon_Domain_Player_o *v62; // x1
  Cordon_Domain_ScienceView_o *v63; // x25
  const MethodInfo *v64; // x2
  Cordon_Domain_ScienceDraft_o *draft; // x8
  Cordon_Domain_ScienceView_o *v66; // x23
  Cordon_Domain_ScienceRecord_o *record; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v69; // x9
  Cordon_Domain_ScienceDraft_o *v70; // x8
  __int64 *p_fields; // x8
  __int64 v72; // x1
  const MethodInfo *v73; // x2
  Cordon_Domain_ScienceView_o *v74; // x25
  int64_t now; // x1
  Cordon_Domain_ScienceView_o *v76; // x23
  Cordon_Domain_ScienceExpedition_o *expedition; // x0
  Cordon_Domain_ScienceExpedition_o *v78; // x1
  __int64 v79; // x8
  int v80; // w8
  __int64 *v81; // x8
  __int64 v82; // x1
  Cordon_Domain_ScienceView_o *v83; // x23
  System_Collections_Generic_IEnumerable_TSource__o *surveyed; // x24
  System_Func_TSource__TResult__o *v85; // x25
  System_Collections_Generic_IEnumerable_TResult__o *v86; // x0
  long double v87; // q0
  Cordon_Domain_GameWorld___c_c *v88; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v89; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v90; // x9
  System_Func_TSource__TKey__o *_9__1502_1; // x25
  Cordon_Domain_GameWorld___c_o *v92; // x26
  System_Func_ScienceMarker__int__o **p__9__1502_1; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v94; // x0
  long double v95; // q0
  Cordon_Domain_GameWorld___c_c *v96; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v97; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v98; // x9
  System_Func_TSource__TKey__o *_9__1502_2; // x25
  Cordon_Domain_GameWorld___c_o *v100; // x26
  System_Func_ScienceMarker__long__o **p__9__1502_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v102; // x0
  __n128 v103; // q0
  Cordon_Domain_GameWorld___c_c *v104; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v105; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v106; // x9
  System_Func_TSource__TKey__o *_9__1502_3; // x25
  Cordon_Domain_GameWorld___c_o *v108; // x26
  System_Func_ScienceMarker__string__o **p__9__1502_3; // x0
  System_StringComparer_c *v110; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *v111; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v112; // x0
  System_Object_array *v113; // x0
  const MethodInfo *v114; // x2
  __n128 v115; // q0
  Cordon_Domain_ScienceView_o *v116; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1502_1_o *v117; // x22
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o **p_CS___8__locals1; // x23
  const MethodInfo *v119; // x2
  float v120; // s0
  Cordon_Domain_WorldState_o *v121; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x24
  System_Func_TSource__bool__o *v123; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v124; // x0
  long double v125; // q0
  Cordon_Domain_GameWorld___c_c *v126; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v127; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v128; // x9
  System_Func_TSource__TResult__o *_9__1502_9; // x25
  Cordon_Domain_GameWorld___c_o *v130; // x26
  System_Func_NativeZone__string__o **p__9__1502_9; // x0
  Cordon_Domain_WorldState_o *v132; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v133; // x24
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x25
  System_Func_TSource__bool__o *v135; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v136; // x0
  long double v137; // q0
  Cordon_Domain_GameWorld___c_c *v138; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v139; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v140; // x9
  System_Func_TSource__TResult__o *_9__1502_11; // x26
  Cordon_Domain_GameWorld___c_o *v142; // x27
  System_Func_Anomaly__string__o **p__9__1502_11; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v144; // x0
  Cordon_Domain_ScienceView_o *v145; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v146; // x24
  System_Func_TSource__TResult__o *v147; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v148; // x19
  System_Func_TSource__bool__o *v149; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v150; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *CS___8__locals1; // x19
  System_Collections_Generic_IEnumerable_TSource__o *v152; // x24
  System_Func_TSource__TKey__o *v153; // x25
  System_Linq_IOrderedEnumerable_TSource__o *v154; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *v155; // x19
  System_Linq_IOrderedEnumerable_TSource__o *v156; // x24
  System_Func_TSource__TKey__o *v157; // x25
  System_Linq_IOrderedEnumerable_TSource__o *v158; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *v159; // x19
  System_Linq_IOrderedEnumerable_TSource__o *v160; // x22
  System_Func_TSource__TKey__o *v161; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v162; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v163; // x0
  long double v164; // q0
  Cordon_Domain_GameWorld___c_c *v165; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v166; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v167; // x9
  System_Func_TSource__TResult__o *_9__1502_16; // x22
  Cordon_Domain_GameWorld___c_o *v169; // x24
  System_Func_ScienceRecord__ScienceRecord__o **p__9__1502_16; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v171; // x0
  Cordon_Domain_GameWorld_c *v172; // x0
  System_Collections_Generic_IEnumerable_TSource__o *ScienceRecipes; // x19
  System_Func_TSource__bool__o *v174; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v175; // x19
  System_Func_TSource__TResult__o *v176; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v177; // x0
  System_Object_array *v178; // x0
  Cordon_Domain_ScienceRecord_o *v180; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *v181; // [xsp+8h] [xbp-68h]

  if ( (byte_207736B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<ScienceRecord, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ScienceMarker, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Anomaly, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NativeZone, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<SciencePassport, SciencePassport>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<GameWorld.ScienceRecipe, ScienceRecipeView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceMarker>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<ScienceMarker, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<ScienceRecord, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ScienceMarker, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ScienceRecord, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ScienceMarker>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<SciencePassport>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ScienceRecipeView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<GameWorld.ScienceRecipe>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ScienceRecord>());
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceMarker, string>_TypeInfo);
    sub_CB6B1C(&System.Func<string, ScienceRecord>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, string>_TypeInfo);
    sub_CB6B1C(&System.Func<SciencePassport, SciencePassport>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceMarker, int>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, ScienceRecord>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceMarker, long>_TypeInfo);
    sub_CB6B1C(&System.Func<GameWorld.ScienceRecipe, ScienceRecipeView>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, ScienceMarker>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ResearchTarget());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ScienceView_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_16()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1502_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1502_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_13506);
    sub_CB6B1C(&StringLiteral_10106);
    sub_CB6B1C(&StringLiteral_6795);
    sub_CB6B1C(&StringLiteral_12943);
    sub_CB6B1C(&StringLiteral_6743);
    sub_CB6B1C(&StringLiteral_9546);
    sub_CB6B1C(&StringLiteral_11877);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9535);
    byte_207736B = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1502_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1502_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1502_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_125;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v9 = v5->fields.p;
  if ( v9 == nullptr )
    goto LABEL_125;
  science = v9->fields.science;
  v6 = (void *)Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v6, v9, v8);
  v11 = (char)v6;
  if ( ((unsigned __int8)v6 & 1) == 0 )
  {
    if ( science == nullptr )
      goto LABEL_125;
    map = science->fields.map;
    if ( map == nullptr )
      goto LABEL_125;
    if ( map->fields._size == 0 )
    {
      passports = science->fields.passports;
      if ( passports == nullptr )
        goto LABEL_125;
      if ( passports->fields._size == 0 )
        return nullptr;
    }
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_125;
  v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v16 = Cordon.Domain.ScienceView_TypeInfo;
  v5->fields.now = v15;
  v17 = (Cordon_Domain_ScienceView_o *)sub_CB6D70(v16);
  Cordon.Domain.ScienceView$$.ctor(v17, nullptr);
  if ( v17 == nullptr )
    goto LABEL_125;
  v18 = v11 & 1;
  v17->fields.member = v11 & 1;
  if ( science == nullptr )
    goto LABEL_125;
  v19 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.map;
  v20 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, ScienceMarker>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v20,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__6()`,
    0);
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v19,
                                                               v20,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceMarker>());
  v22 = System.Linq.Enumerable$$ToArray<object>(
          v21,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceMarker>());
  v17->fields.map = (Cordon_Domain_ScienceMarker_array *)v22;
  v23 = sub_CB6AC8(&v17->fields.map, v22);
  v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v25 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.passports;
  v181 = v5;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v23 = j_il2cpp_runtime_class_init(*(long double *)&v23);
    v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v24->static_fields;
  _9__1502_7 = (System_Func_TSource__TResult__o *)static_fields->__9__1502_7;
  if ( _9__1502_7 == nullptr )
  {
    if ( *(&v24->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v23);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v28 = static_fields->__9;
    _9__1502_7 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<SciencePassport, SciencePassport>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1502_7,
      v28,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_7()`,
      0);
    p__9__1502_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_7;
    *p__9__1502_7 = (System_Func_SciencePassport__SciencePassport__o *)_9__1502_7;
    sub_CB6AC8(p__9__1502_7, _9__1502_7);
  }
  v30 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v25,
                                                               _9__1502_7,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<SciencePassport, SciencePassport>());
  v31 = System.Linq.Enumerable$$ToArray<object>(
          v30,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<SciencePassport>());
  v17->fields.passports = (Cordon_Domain_SciencePassport_array *)v31;
  sub_CB6AC8(&v17->fields.passports, v31);
  v181->fields.v = v17;
  p_v = &v181->fields.v;
  sub_CB6AC8(&v181->fields.v, v17);
  v = v181->fields.v;
  if ( v18 == 0 )
    return v;
  v6 = Cordon.Domain.GameWorld$$ScienceTerminalReason(this, *p_p, v33);
  if ( v == nullptr )
    goto LABEL_125;
  v->fields.terminalReason = (System_String_o *)v6;
  sub_CB6AC8(&v->fields.terminalReason, v6);
  v35 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  v36 = System.String$$op_Equality(v35->fields.terminalReason, (System_String_o *)StringLiteral_1, nullptr);
  v37 = *p_p;
  v38 = *p_v;
  v35->fields.terminal = v36;
  v41 = Cordon.Domain.GameWorld$$ScienceScanRange(this, v37, v39);
  if ( v38 == nullptr )
    goto LABEL_125;
  v42 = *p_p;
  v43 = *p_v;
  v38->fields.scanRange = v41;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v6,
         v42,
         (System_String_o *)StringLiteral_10106,
         v40);
  if ( v43 == nullptr )
    goto LABEL_125;
  v45 = *p_p;
  v46 = *p_v;
  v43->fields.calibrationKit = v6 != nullptr;
  v6 = Cordon.Domain.GameWorld$$ScienceExpeditionReason(this, v45, v44);
  if ( v46 == nullptr )
    goto LABEL_125;
  v46->fields.expeditionReason = (System_String_o *)v6;
  sub_CB6AC8(&v46->fields.expeditionReason, v6);
  v47 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  v48 = System.String$$op_Equality(v47->fields.expeditionReason, (System_String_o *)StringLiteral_1, nullptr);
  v49 = *p_p;
  v50 = *p_v;
  v47->fields.canExpedition = v48;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v48,
         v49,
         (System_String_o *)StringLiteral_6743,
         v51);
  if ( v50 == nullptr )
    goto LABEL_125;
  v53 = *p_p;
  v54 = *p_v;
  v50->fields.scanner = v6 != nullptr;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v6,
         v53,
         (System_String_o *)StringLiteral_9546,
         v52);
  if ( v54 == nullptr )
    goto LABEL_125;
  v56 = *p_p;
  v57 = *p_v;
  v54->fields.probe = v6 != nullptr;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v6,
         v56,
         (System_String_o *)StringLiteral_9534,
         v55);
  if ( v57 == nullptr )
    goto LABEL_125;
  v59 = *p_p;
  v60 = *p_v;
  v57->fields.analyzer = v6 != nullptr;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v6,
         v59,
         (System_String_o *)StringLiteral_6795,
         v58);
  if ( v60 == nullptr )
    goto LABEL_125;
  v62 = *p_p;
  v63 = *p_v;
  v60->fields.container = v6 != nullptr;
  v6 = Cordon.Domain.GameWorld$$ScienceTool(
         (Cordon_Domain_GameWorld_o *)v6,
         v62,
         (System_String_o *)StringLiteral_9535,
         v61);
  if ( v63 == nullptr )
    goto LABEL_125;
  draft = science->fields.draft;
  v66 = *p_v;
  v63->fields.beacon = v6 != nullptr;
  if ( draft != nullptr )
  {
    record = draft->fields.record;
    if ( record == nullptr )
      goto LABEL_125;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_125;
    if ( record->fields.epoch != State->fields.scienceEpoch )
      goto LABEL_40;
    v6 = (void *)Cordon.Domain.GameWorld$$ScienceSiteCurrent(this, record, v64);
    if ( ((unsigned __int8)v6 & 1) == 0 )
      goto LABEL_40;
    v69 = this->fields.State;
    if ( v69 == nullptr )
      goto LABEL_125;
    v70 = science->fields.draft;
    if ( v70 == nullptr )
      goto LABEL_125;
    if ( v69->fields.time - v70->fields.at <= 180.0 )
    {
      v180 = v70->fields.record;
      if ( v180 == nullptr )
        goto LABEL_125;
      p_fields = (__int64 *)&v180->fields;
      if ( v66 == nullptr )
        goto LABEL_125;
    }
    else
    {
LABEL_40:
      p_fields = &StringLiteral_1;
      if ( v66 == nullptr )
        goto LABEL_125;
    }
  }
  else
  {
    p_fields = &StringLiteral_1;
    if ( v66 == nullptr )
      goto LABEL_125;
  }
  v72 = *p_fields;
  v66->fields.pending = (System_String_o *)*p_fields;
  sub_CB6AC8(&v66->fields.pending, v72);
  v74 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  now = v181->fields.now;
  v74->fields.reward = 350;
  v6 = (void *)Cordon.Domain.GameWorld$$ScienceBudget(this, now, v73);
  v76 = v181->fields.v;
  v74->fields.budget = (int)v6;
  if ( v76 == nullptr )
    goto LABEL_125;
  expedition = science->fields.expedition;
  v76->fields.cooldown = science->fields.nextExpeditionUtc;
  if ( expedition != nullptr && (expedition->fields.surveyed || expedition->fields.expiresUtc > v181->fields.now) )
    v78 = Cordon.Domain.ScienceExpedition$$Copy(expedition, nullptr);
  else
    v78 = nullptr;
  v76->fields.expedition = v78;
  sub_CB6AC8(&v76->fields.expedition, v78);
  v6 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  v79 = *((_QWORD *)v6 + 10);
  if ( v79 != 0 && *(_BYTE *)(v79 + 48) != 0 )
  {
    if ( *((_BYTE *)v6 + 17) != 0 )
    {
      v80 = *((_DWORD *)v6 + 6);
      if ( *((_DWORD *)v6 + 7) >= v80 )
      {
        if ( *p_p == nullptr )
          goto LABEL_125;
        v81 = (*p_p)->fields.money <= 10000000 - v80 ? &StringLiteral_1 : (__int64 *)&StringLiteral_13506;
      }
      else
      {
        v81 = (__int64 *)&StringLiteral_12943;
      }
    }
    else
    {
      v81 = (__int64 *)((char *)v6 + 96);
    }
  }
  else
  {
    v81 = (__int64 *)&StringLiteral_11877;
  }
  v82 = *v81;
  *((_QWORD *)v6 + 14) = *v81;
  sub_CB6AC8((char *)v6 + 112, v82);
  v83 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  surveyed = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.surveyed;
  v83->fields.writeSelectionVersion = 1;
  v85 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, ScienceMarker>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v85,
    v181,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__0()`,
    0);
  v86 = System.Linq.Enumerable$$Select<object, object>(
          surveyed,
          v85,
          (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceMarker>());
  v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v89 = (System_Collections_Generic_IEnumerable_TSource__o *)v86;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v87 = j_il2cpp_runtime_class_init(v87);
    v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v90 = v88->static_fields;
  _9__1502_1 = (System_Func_TSource__TKey__o *)v90->__9__1502_1;
  if ( _9__1502_1 == nullptr )
  {
    if ( *(&v88->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v87);
      v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v92 = v90->__9;
    _9__1502_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceMarker, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__1502_1,
      v92,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_1()`,
      0);
    p__9__1502_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_1;
    *p__9__1502_1 = (System_Func_ScienceMarker__int__o *)_9__1502_1;
    sub_CB6AC8(p__9__1502_1, _9__1502_1);
  }
  v94 = System.Linq.Enumerable$$OrderBy<object, int>(
          v89,
          _9__1502_1,
          (const MethodInfo_1312A54 *)Method$System.Linq.Enumerable.OrderBy<ScienceMarker, int>());
  v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v97 = v94;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v95 = j_il2cpp_runtime_class_init(v95);
    v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v98 = v96->static_fields;
  _9__1502_2 = (System_Func_TSource__TKey__o *)v98->__9__1502_2;
  if ( _9__1502_2 == nullptr )
  {
    if ( *(&v96->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v95);
      v98 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v100 = v98->__9;
    _9__1502_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceMarker, long>_TypeInfo);
    System.Func<object, long>$$.ctor(
      _9__1502_2,
      v100,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_2()`,
      0);
    p__9__1502_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_2;
    *p__9__1502_2 = (System_Func_ScienceMarker__long__o *)_9__1502_2;
    sub_CB6AC8(p__9__1502_2, _9__1502_2);
  }
  v102 = System.Linq.Enumerable$$ThenByDescending<object, long>(
           v97,
           _9__1502_2,
           (const MethodInfo_1320170 *)Method$System.Linq.Enumerable.ThenByDescending<ScienceMarker, long>());
  v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v105 = v102;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v103 = j_il2cpp_runtime_class_init(*(long double *)&v103);
    v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v106 = v104->static_fields;
  _9__1502_3 = (System_Func_TSource__TKey__o *)v106->__9__1502_3;
  if ( _9__1502_3 == nullptr )
  {
    if ( *(&v104->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v103);
      v106 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v108 = v106->__9;
    _9__1502_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceMarker, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1502_3,
      v108,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_3()`,
      0);
    p__9__1502_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_3;
    *p__9__1502_3 = (System_Func_ScienceMarker__string__o *)_9__1502_3;
    v103 = sub_CB6AC8(p__9__1502_3, _9__1502_3);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v103 = j_il2cpp_runtime_class_init(*(long double *)&v103);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v110 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v103);
    v110 = System.StringComparer_TypeInfo;
  }
  v111 = v181;
  v112 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                v105,
                                                                _9__1502_3,
                                                                (System_Collections_Generic_IComparer_TKey__o *)v110->static_fields->s_ordinal,
                                                                (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<ScienceMarker, string>());
  v113 = System.Linq.Enumerable$$ToArray<object>(
           v112,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceMarker>());
  v83->fields.surveyed = (Cordon_Domain_ScienceMarker_array *)v113;
  v115 = sub_CB6AC8(&v83->fields.surveyed, v113);
  v116 = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  if ( !v116->fields.scanner )
    goto LABEL_111;
  if ( !v116->fields.probe )
    goto LABEL_111;
  v6 = (void *)Cordon.Domain.GameWorld$$Present(this, *p_p, v114);
  if ( ((unsigned __int8)v6 & 1) == 0 )
    goto LABEL_111;
  v117 = (Cordon_Domain_GameWorld___c__DisplayClass1502_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1502_1_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1502_1$$.ctor`(v117, nullptr);
  if ( v117 == nullptr )
    goto LABEL_125;
  v117->fields.CS___8__locals1 = v181;
  p_CS___8__locals1 = &v117->fields.CS___8__locals1;
  sub_CB6AC8(&v117->fields.CS___8__locals1, v181);
  if ( v117->fields.CS___8__locals1 == nullptr )
    goto LABEL_125;
  v120 = Cordon.Domain.GameWorld$$ScienceScanRange(this, v117->fields.CS___8__locals1->fields.p, v119);
  v121 = this->fields.State;
  v117->fields.range = v120;
  if ( v121 == nullptr )
    goto LABEL_125;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v121->fields.nativeZones;
  v123 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v123,
    v117,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__8()`,
    0);
  v124 = System.Linq.Enumerable$$Where<object>(
           nativeZones,
           v123,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
  v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v127 = v124;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v125 = j_il2cpp_runtime_class_init(v125);
    v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v128 = v126->static_fields;
  _9__1502_9 = (System_Func_TSource__TResult__o *)v128->__9__1502_9;
  if ( _9__1502_9 == nullptr )
  {
    if ( *(&v126->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v125);
      v128 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v130 = v128->__9;
    _9__1502_9 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NativeZone, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1502_9,
      v130,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_9()`,
      0);
    p__9__1502_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_9;
    *p__9__1502_9 = (System_Func_NativeZone__string__o *)_9__1502_9;
    sub_CB6AC8(p__9__1502_9, _9__1502_9);
  }
  v6 = System.Linq.Enumerable$$Select<object, object>(
         v127,
         _9__1502_9,
         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NativeZone, string>());
  v132 = this->fields.State;
  if ( v132 == nullptr )
    goto LABEL_125;
  v133 = (System_Collections_Generic_IEnumerable_TSource__o *)v6;
  anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v132->fields.anomalies;
  v135 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v135,
    v117,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__10()`,
    0);
  v136 = System.Linq.Enumerable$$Where<object>(
           anomalies,
           v135,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
  v138 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v139 = v136;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v137 = j_il2cpp_runtime_class_init(v137);
    v138 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v140 = v138->static_fields;
  _9__1502_11 = (System_Func_TSource__TResult__o *)v140->__9__1502_11;
  if ( _9__1502_11 == nullptr )
  {
    if ( *(&v138->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v137);
      v140 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v142 = v140->__9;
    _9__1502_11 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Anomaly, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1502_11,
      v142,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_11()`,
      0);
    p__9__1502_11 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_11;
    *p__9__1502_11 = (System_Func_Anomaly__string__o *)_9__1502_11;
    sub_CB6AC8(p__9__1502_11, _9__1502_11);
    v111 = v181;
  }
  v144 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v139,
                                                                _9__1502_11,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Anomaly, string>());
  v6 = System.Linq.Enumerable$$Concat<object>(
         v133,
         v144,
         (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  if ( *p_CS___8__locals1 == nullptr )
    goto LABEL_125;
  v145 = (*p_CS___8__locals1)->fields.v;
  v146 = System.Linq.Enumerable$$Distinct<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v6,
           (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  v147 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, ScienceRecord>_TypeInfo);
  System.Func<object, object>$$.ctor(v147, this, Method$Cordon.Domain.GameWorld.ResearchTarget(), 0);
  v148 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v146,
                                                                v147,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, ScienceRecord>());
  v149 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v149,
    v117,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_1.<ScienceSnapshot>b__12()`,
    0);
  v150 = System.Linq.Enumerable$$Where<object>(
           v148,
           v149,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ScienceRecord>());
  CS___8__locals1 = v117->fields.CS___8__locals1;
  v152 = v150;
  v153 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v153,
    CS___8__locals1,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__13()`,
    0);
  v154 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
           v152,
           v153,
           (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<ScienceRecord, bool>());
  v155 = v117->fields.CS___8__locals1;
  v156 = v154;
  v157 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v157,
    v155,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__14()`,
    0);
  v158 = System.Linq.Enumerable$$ThenByDescending<object, bool>(
           v156,
           v157,
           (const MethodInfo_131FFD8 *)Method$System.Linq.Enumerable.ThenByDescending<ScienceRecord, bool>());
  v159 = v117->fields.CS___8__locals1;
  v160 = v158;
  v161 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, float>_TypeInfo);
  System.Func<object, float>$$.ctor(
    v161,
    v159,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__15()`,
    0);
  v162 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, float>(
                                                                v160,
                                                                v161,
                                                                (const MethodInfo_131FBB8 *)Method$System.Linq.Enumerable.ThenBy<ScienceRecord, float>());
  v163 = System.Linq.Enumerable$$Take<object>(
           v162,
           6,
           (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<ScienceRecord>());
  v165 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v166 = v163;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v164 = j_il2cpp_runtime_class_init(v164);
    v165 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v167 = v165->static_fields;
  _9__1502_16 = (System_Func_TSource__TResult__o *)v167->__9__1502_16;
  if ( _9__1502_16 == nullptr )
  {
    if ( *(&v165->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v164);
      v167 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v169 = v167->__9;
    _9__1502_16 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, ScienceRecord>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1502_16,
      v169,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceSnapshot>b__1502_16()`,
      0);
    p__9__1502_16 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1502_16;
    *p__9__1502_16 = (System_Func_ScienceRecord__ScienceRecord__o *)_9__1502_16;
    sub_CB6AC8(p__9__1502_16, _9__1502_16);
  }
  v171 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v166,
                                                                _9__1502_16,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceRecord>());
  v6 = System.Linq.Enumerable$$ToArray<object>(
         v171,
         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceRecord>());
  if ( v145 == nullptr )
LABEL_125:
    sub_CB6D80(v6);
  v145->fields.targets = (Cordon_Domain_ScienceRecord_array *)v6;
  v115 = sub_CB6AC8(&v145->fields.targets, v6);
LABEL_111:
  v = *p_v;
  if ( *p_v == nullptr )
    goto LABEL_125;
  if ( v->fields.terminal )
  {
    v172 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v115);
      v172 = Cordon.Domain.GameWorld_TypeInfo;
    }
    ScienceRecipes = (System_Collections_Generic_IEnumerable_TSource__o *)v172->static_fields->ScienceRecipes;
    v174 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v174,
      v111,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__4()`,
      0);
    v175 = System.Linq.Enumerable$$Where<object>(
             ScienceRecipes,
             v174,
             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<GameWorld.ScienceRecipe>());
    v176 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<GameWorld.ScienceRecipe, ScienceRecipeView>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v176,
      v111,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1502_0.<ScienceSnapshot>b__5()`,
      0);
    v177 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                  v175,
                                                                  v176,
                                                                  (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<GameWorld.ScienceRecipe, ScienceRecipeView>());
    v178 = System.Linq.Enumerable$$ToArray<object>(
             v177,
             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceRecipeView>());
    v->fields.recipes = (Cordon_Domain_ScienceRecipeView_array *)v178;
    sub_CB6AC8(&v->fields.recipes, v178);
    return v111->fields.v;
  }
  return v;
}

