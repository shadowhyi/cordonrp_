// Function: MilitaryView
// Signature: private MilitaryServiceView MilitaryView(Player p) { }
// Resolved:  0x0109C6E8 (via va)
// Source:    RVA 0x109C6E8, Offset 0x10986E8, VA 0x109C6E8

Cordon_Domain_MilitaryServiceView_o *Cordon.Domain.GameWorld$$MilitaryView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1352_0_o *v5; // x20
  System_Object_array *v6; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v8; // x1
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  bool v11; // w23
  const MethodInfo *v12; // x2
  bool v13; // w0
  Cordon_Domain_Player_o *v14; // x1
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  bool v17; // w22
  long double v18; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v21; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x24
  long double v24; // q0
  Cordon_Domain_GameWorld___c_c *v25; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1352_1; // x25
  Cordon_Domain_GameWorld___c_o *v28; // x26
  System_Func_Player__RecruitCandidate__o **p__9__1352_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  Il2CppClass *klass; // x24
  __int64 v32; // x23
  _QWORD *v33; // x24
  __int64 v34; // x8
  __int64 v35; // x0
  Cordon_Domain_WorldState_o *v36; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  int v38; // w27
  System_Collections_Generic_IEnumerable_TSource__o *checks; // x25
  System_Func_TSource__bool__o *v40; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x23
  System_Func_TSource__TResult__o *v42; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v43; // x0
  System_Object_array *v44; // x25
  Cordon_Domain_WorldState_o *v45; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x23
  System_Func_TSource__bool__o *v48; // x26
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v50; // x2
  Cordon_Domain_FactionBase_o *v51; // x0
  Cordon_Domain_FactionBase_o **p_b; // x26
  const MethodInfo *v53; // x2
  _BOOL4 leader; // w8
  const MethodInfo *v55; // x2
  Cordon_Domain_WorldState_o *v56; // x8
  Cordon_Domain_MilitaryServiceState_o *v57; // x8
  System_Collections_Generic_List_MilitaryOrder__o *orders; // x9
  bool v59; // w8
  _BOOL4 v60; // w9
  int v61; // w28
  int namespaze; // w8
  Cordon_Domain_WorldState_o *v63; // x8
  Cordon_Domain_MilitaryServiceState_o *v64; // x8
  int32_t paid; // w9
  int32_t supplyIssued; // w11
  Cordon_Domain_BaseDecorationView_o *checkpoint; // x10
  System_String_o *id; // x0
  Cordon_Domain_Point_o position; // x8
  Cordon_Domain_WorldState_o *v70; // x8
  Cordon_Domain_MilitaryServiceState_o *v71; // x8
  Cordon_Domain_BaseDecorationView_o *v72; // x8
  Cordon_Domain_WorldState_o *v73; // x8
  Cordon_Domain_MilitaryServiceState_o *v74; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v75; // x21
  System_Func_TSource__bool__o *v76; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v77; // x21
  System_Func_TSource__TResult__o *v78; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v79; // x0
  System_Object_array *v80; // x0
  Cordon_Domain_WorldState_o *v81; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v82; // x19
  System_Func_TSource__bool__o *v83; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v84; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v85; // x19
  long double v86; // q0
  Cordon_Domain_GameWorld___c_c *v87; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v88; // x9
  System_Func_TSource__TResult__o *_9__1352_8; // x20
  Cordon_Domain_GameWorld___c_o *v90; // x21
  System_Func_Player__RecruitCandidate__o **p__9__1352_8; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v92; // x0
  System_Object_array *v93; // x0

  if ( (byte_2077300 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<RecruitCandidate>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<MilitaryCheck, MilitaryCheckView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<MilitaryOrder, MilitaryOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, RecruitCandidate>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<MilitaryCheckView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<MilitaryOrderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<RecruitCandidate>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MilitaryCheck>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<MilitaryOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<MilitaryCheck, MilitaryCheckView>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, RecruitCandidate>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, MilitaryOrderView>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryCheck, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.get_Count());
    sub_CB6B1C(&Cordon.Domain.MilitaryServiceView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MilitaryView>b__1352_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MilitaryView>b__1352_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1352_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8781);
    byte_2077300 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1352_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1352_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1352_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_80;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v9 = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v8);
  if ( !v9 )
    return nullptr;
  v11 = Cordon.Domain.GameWorld$$MilitaryMember((Cordon_Domain_GameWorld_o *)v9, v5->fields.p, v10);
  v13 = Cordon.Domain.GameWorld$$MilitaryCommander(this, v5->fields.p, v12);
  v14 = v5->fields.p;
  v5->fields.leader = v13;
  v17 = Cordon.Domain.GameWorld$$MilitaryCheckpointDuty(this, v14, v15);
  if ( v11
    || ((unsigned __int8)(v6 = (System_Object_array *)Cordon.Domain.GameWorld$$MilitaryGround(this, *p_p, v16)) & 1) == 0 )
  {
    v33 = Method$System.Array.Empty<RecruitCandidate>();
    v34 = *((_QWORD *)Method$System.Array.Empty<RecruitCandidate>() + 7);
    if ( v34 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<RecruitCandidate>());
      v34 = v33[7];
    }
    v35 = *(_QWORD *)(v34 + 16);
    if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
      v35 = sub_CEE008(v18);
    if ( *(_DWORD *)(v35 + 228) == 0 )
      *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
    v6 = *(System_Object_array **)(v33[7] + 16LL);
    if ( (*(_WORD *)((_BYTE *)&v6->m_Items[34] + 5) & 1) == 0 )
      v6 = (System_Object_array *)sub_CEE008(v18);
    klass = v6->m_Items[19]->klass;
  }
  else
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_80;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v21,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__0()`,
      0);
    v22 = System.Linq.Enumerable$$Where<object>(
            players,
            v21,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v23 = System.Linq.Enumerable$$Take<object>(
            v22,
            8,
            (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Player>());
    v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v24 = j_il2cpp_runtime_class_init(v24);
      v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v25->static_fields;
    _9__1352_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1352_1;
    if ( _9__1352_1 == nullptr )
    {
      if ( *(&v25->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v24);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v28 = static_fields->__9;
      _9__1352_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, RecruitCandidate>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1352_1,
        v28,
        `Method$Cordon.Domain.GameWorld.<>c.<MilitaryView>b__1352_1()`,
        0);
      p__9__1352_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1352_1;
      *p__9__1352_1 = (System_Func_Player__RecruitCandidate__o *)_9__1352_1;
      sub_CB6AC8(p__9__1352_1, _9__1352_1);
    }
    v30 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v23,
                                                                 _9__1352_1,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, RecruitCandidate>());
    v6 = System.Linq.Enumerable$$ToArray<object>(
           v30,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<RecruitCandidate>());
    klass = (Il2CppClass *)v6;
  }
  v36 = this->fields.State;
  if ( v36 == nullptr )
    goto LABEL_80;
  militaryService = v36->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_80;
  v38 = v11;
  checks = (System_Collections_Generic_IEnumerable_TSource__o *)militaryService->fields.checks;
  v40 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryCheck, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v40,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__2()`,
    0);
  v41 = System.Linq.Enumerable$$Where<object>(
          checks,
          v40,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MilitaryCheck>());
  v42 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<MilitaryCheck, MilitaryCheckView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v42,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__3()`,
    0);
  v43 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v41,
                                                               v42,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<MilitaryCheck, MilitaryCheckView>());
  v6 = System.Linq.Enumerable$$ToArray<object>(
         v43,
         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<MilitaryCheckView>());
  v44 = v6;
  if ( v38 == 0 )
  {
    if ( klass == nullptr )
      goto LABEL_80;
    if ( klass->_1.namespaze == nullptr )
    {
      if ( v6 == nullptr )
        goto LABEL_80;
      if ( v6->max_length == 0 )
      {
        v45 = this->fields.State;
        if ( v45 == nullptr )
          goto LABEL_80;
        merchantEconomy = v45->fields.merchantEconomy;
        if ( merchantEconomy == nullptr )
          goto LABEL_80;
        jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
        v48 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v48,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__4()`,
          0);
        v6 = (System_Object_array *)System.Linq.Enumerable$$Any<object>_19928772(
                                      jobs,
                                      v48,
                                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
        v32 = 0;
        if ( ((unsigned __int8)v6 & 1) == 0 )
          return (Cordon_Domain_MilitaryServiceView_o *)v32;
      }
    }
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_80;
  v5->fields.now = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                     merchantClock->fields.method_code,
                     merchantClock->fields.method);
  v51 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, v50);
  v5->fields.b = v51;
  p_b = &v5->fields.b;
  sub_CB6AC8(&v5->fields.b, v51);
  v32 = sub_CB6D70(Cordon.Domain.MilitaryServiceView_TypeInfo);
  Cordon.Domain.MilitaryServiceView$$.ctor((Cordon_Domain_MilitaryServiceView_o *)v32, nullptr);
  if ( v32 == 0 )
    goto LABEL_80;
  leader = v5->fields.leader;
  *(_BYTE *)(v32 + 16) = v38;
  if ( leader )
  {
    v6 = (System_Object_array *)Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v53);
    if ( ((unsigned __int8)v6 & 1) == 0 )
      goto LABEL_43;
    v56 = this->fields.State;
    if ( v56 == nullptr )
      goto LABEL_80;
    v57 = v56->fields.militaryService;
    if ( v57 == nullptr )
      goto LABEL_80;
    orders = v57->fields.orders;
    if ( orders == nullptr )
      goto LABEL_80;
    if ( orders->fields._size <= 3 )
      v59 = v5->fields.now / 86400 > v57->fields.day || v57->fields.issued < 6;
    else
LABEL_43:
      v59 = false;
    v60 = v5->fields.leader;
    *(_BYTE *)(v32 + 17) = v59;
    v6 = (System_Object_array *)(v60 && (__int64)Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v55));
  }
  else
  {
    v6 = nullptr;
    *(_BYTE *)(v32 + 17) = 0;
  }
  v61 = v17;
  *(_BYTE *)(v32 + 18) = (unsigned __int8)v6 & 1;
  *(_BYTE *)(v32 + 19) = v17;
  if ( klass == nullptr )
    goto LABEL_80;
  namespaze = (int)klass->_1.namespaze;
  *(_QWORD *)(v32 + 80) = klass;
  *(_BYTE *)(v32 + 20) = namespaze != 0;
  sub_CB6AC8(v32 + 80, klass);
  *(_QWORD *)(v32 + 64) = v44;
  sub_CB6AC8(v32 + 64, v44);
  *(_DWORD *)(v32 + 28) = 6;
  *(_DWORD *)(v32 + 36) = 800;
  if ( v38 == 0 )
    return (Cordon_Domain_MilitaryServiceView_o *)v32;
  v63 = this->fields.State;
  if ( v63 == nullptr )
    goto LABEL_80;
  v64 = v63->fields.militaryService;
  if ( v64 == nullptr )
    goto LABEL_80;
  if ( v5->fields.now / 86400 <= v64->fields.day )
  {
    supplyIssued = v64->fields.supplyIssued;
    paid = v64->fields.paid;
    *(_DWORD *)(v32 + 24) = v64->fields.issued;
    *(_DWORD *)(v32 + 40) = supplyIssued;
  }
  else
  {
    paid = 0;
    *(_DWORD *)(v32 + 24) = 0;
    *(_DWORD *)(v32 + 40) = 0;
  }
  checkpoint = v64->fields.checkpoint;
  *(_DWORD *)(v32 + 32) = paid;
  if ( checkpoint != nullptr )
  {
    if ( *p_b != nullptr )
      id = (*p_b)->fields.id;
    else
      id = nullptr;
    v6 = (System_Object_array *)System.String$$op_Equality(id, v64->fields.checkpointBase, nullptr);
    position = 0;
    *(_BYTE *)(v32 + 21) = (unsigned __int8)v6 & 1;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      v70 = this->fields.State;
      if ( v70 == nullptr )
        goto LABEL_80;
      v71 = v70->fields.militaryService;
      if ( v71 == nullptr )
        goto LABEL_80;
      v72 = v71->fields.checkpoint;
      if ( v72 == nullptr )
        goto LABEL_80;
      position = v72->fields.position;
    }
  }
  else
  {
    position = 0;
    *(_BYTE *)(v32 + 21) = 0;
  }
  *(Cordon_Domain_Point_o *)(v32 + 44) = position;
  v73 = this->fields.State;
  if ( v73 == nullptr )
    goto LABEL_80;
  v74 = v73->fields.militaryService;
  if ( v74 == nullptr )
    goto LABEL_80;
  v75 = (System_Collections_Generic_IEnumerable_TSource__o *)v74->fields.orders;
  v76 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v76,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__5()`,
    0);
  v77 = System.Linq.Enumerable$$Where<object>(
          v75,
          v76,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<MilitaryOrder>());
  v78 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<MilitaryOrder, MilitaryOrderView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v78,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__6()`,
    0);
  v79 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v77,
                                                               v78,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<MilitaryOrder, MilitaryOrderView>());
  v80 = System.Linq.Enumerable$$ToArray<object>(
          v79,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<MilitaryOrderView>());
  *(_QWORD *)(v32 + 56) = v80;
  sub_CB6AC8(v32 + 56, v80);
  if ( v61 == 0 )
    return (Cordon_Domain_MilitaryServiceView_o *)v32;
  v81 = this->fields.State;
  if ( v81 == nullptr )
LABEL_80:
    sub_CB6D80(v6);
  v82 = (System_Collections_Generic_IEnumerable_TSource__o *)v81->fields.players;
  v83 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v83,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1352_0.<MilitaryView>b__7()`,
    0);
  v84 = System.Linq.Enumerable$$Where<object>(
          v82,
          v83,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v85 = System.Linq.Enumerable$$Take<object>(
          v84,
          8,
          (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Player>());
  v87 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v86 = j_il2cpp_runtime_class_init(v86);
    v87 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v88 = v87->static_fields;
  _9__1352_8 = (System_Func_TSource__TResult__o *)v88->__9__1352_8;
  if ( _9__1352_8 == nullptr )
  {
    if ( *(&v87->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v86);
      v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v90 = v88->__9;
    _9__1352_8 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, RecruitCandidate>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1352_8,
      v90,
      `Method$Cordon.Domain.GameWorld.<>c.<MilitaryView>b__1352_8()`,
      0);
    p__9__1352_8 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1352_8;
    *p__9__1352_8 = (System_Func_Player__RecruitCandidate__o *)_9__1352_8;
    sub_CB6AC8(p__9__1352_8, _9__1352_8);
  }
  v92 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v85,
                                                               _9__1352_8,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, RecruitCandidate>());
  v93 = System.Linq.Enumerable$$ToArray<object>(
          v92,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<RecruitCandidate>());
  *(_QWORD *)(v32 + 72) = v93;
  sub_CB6AC8(v32 + 72, v93);
  return (Cordon_Domain_MilitaryServiceView_o *)v32;
}

