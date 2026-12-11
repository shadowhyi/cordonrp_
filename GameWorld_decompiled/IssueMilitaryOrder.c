// Function: IssueMilitaryOrder
// Signature: private Result IssueMilitaryOrder(Player p, Command c) { }
// Resolved:  0x00FD5A04 (via va)
// Source:    RVA 0xFD5A04, Offset 0xFD1A04, VA 0xFD5A04

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$IssueMilitaryOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1335_0_o *v7; // x25
  __int64 treasuries; // x0
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  Cordon_Domain_FactionBase_o *v14; // x0
  const MethodInfo *v15; // x1
  Cordon_Domain_FactionBase_o *v16; // x22
  System_Func_long__o *merchantClock; // x8
  long double v18; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_MilitaryOrder__o *orders; // x8
  Cordon_Domain_WorldState_o *v22; // x8
  __int64 *v23; // x8
  __int64 *v24; // x9
  System_String_o *v25; // x0
  System_String_o *v26; // x1
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_MilitaryServiceState_o *v29; // x8
  System_String_o *v30; // x1
  System_String_o **p_assigned; // x24
  int32_t *p_squad; // x26
  const MethodInfo *v33; // x2
  System_String_o *v34; // x1
  System_String_o *v35; // x0
  Cordon_Domain_WorldState_o *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x26
  System_Func_TSource__bool__o *v38; // x27
  __int64 v39; // x1
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v41; // x2
  Cordon_Domain_WorldState_o *v42; // x8
  Cordon_Domain_MilitaryServiceState_o *v43; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x26
  System_Func_TSource__bool__o *v45; // x27
  long double v46; // q0
  Cordon_Domain_MilitaryServiceRules_c *v47; // x0
  System_Collections_Generic_IEnumerable_TSource__o *Supply; // x26
  System_Func_TSource__bool__o *v49; // x27
  long double v50; // q0
  float *p_position; // x8
  float *p_z; // x9
  float v53; // s8
  float v54; // s9
  System_String_o *option; // x26
  int v56; // w29
  Cordon_Domain_GameWorld___c__DisplayClass1335_1_o *v57; // x26
  System_Func_Point__float__float__BaseDecorationView__o *PreviewMilitarySite; // x8
  Cordon_Domain_Point_o **p_fields; // x27
  Cordon_Domain_Point_o *candidate; // x8
  const MethodInfo *v61; // x1
  long double v62; // q0
  float x; // s10
  System_Func_TSource__bool__o *v64; // x28
  __int64 v65; // x26
  Cordon_Domain_WorldState_o *v66; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v67; // x26
  int32_t v68; // w0
  Cordon_Domain_WorldState_o *v69; // x8
  Cordon_Domain_MilitaryServiceState_o *v70; // x8
  System_Collections_Generic_List_MilitaryOrder__o *v71; // x26
  Cordon_Domain_MilitaryOrder_o *v72; // x27
  const MethodInfo *v73; // x1
  System_String_o *v74; // x1
  System_String_o *id; // x1
  System_String_o *v76; // x1
  System_String_o *v77; // x1
  int32_t count; // w9
  System_Object_array *v79; // x0
  long double v80; // q0
  System_Func_long__o *v81; // x8
  Cordon_Domain_WorldState_o *v82; // x8
  Cordon_Domain_MilitaryServiceState_o *v83; // x8
  System_String_o *v84; // x0
  Cordon_Domain_WorldState_o *v85; // x8
  Cordon_Domain_MilitaryServiceState_o *v86; // x8
  System_String_o *v87; // x0
  const MethodInfo *v88; // x3
  int v89; // [xsp+4h] [xbp-8Ch]
  System_Collections_Generic_List_object__o *source; // [xsp+8h] [xbp-88h]
  int32_t *v91; // [xsp+18h] [xbp-78h]
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v93; // 0:s0.4,4:s1.4

  if ( (byte_20772F1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MilitaryOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<BaseDecorationView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<BaseDecorationView>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<BaseDecorationView>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<BaseDecorationView>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MilitaryOrder_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MilitaryServiceRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1335_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_1.<IssueMilitaryOrder>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1335_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9469);
    sub_CB6B1C(&StringLiteral_12367);
    sub_CB6B1C(&StringLiteral_10959);
    sub_CB6B1C(&StringLiteral_11466);
    sub_CB6B1C(&StringLiteral_12505);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_15354);
    sub_CB6B1C(&StringLiteral_8728);
    sub_CB6B1C(&StringLiteral_14288);
    sub_CB6B1C(&StringLiteral_12765);
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_424);
    sub_CB6B1C(&StringLiteral_11032);
    sub_CB6B1C(&StringLiteral_13047);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_14285);
    sub_CB6B1C(&StringLiteral_13203);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9797);
    sub_CB6B1C(&StringLiteral_9801);
    byte_20772F1 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1335_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1335_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1335_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_100;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  if ( !Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v9)
    || !Cordon.Domain.GameWorld$$MilitaryCommander(this, p, v10)
    || !Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v11)
    || !Cordon.Domain.GameWorld$$MilitaryGround(this, p, v12) )
  {
    v23 = &StringLiteral_6868;
    v24 = &StringLiteral_14288;
    goto LABEL_27;
  }
  v14 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, v13);
  if ( v14 == nullptr || this->fields.PreviewMilitarySite == nullptr )
  {
    v23 = &StringLiteral_6928;
    v24 = &StringLiteral_13203;
    goto LABEL_27;
  }
  v16 = v14;
  Cordon.Domain.GameWorld$$MilitaryDay(this, v15);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_100;
  treasuries = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                 merchantClock->fields.method_code,
                 merchantClock->fields.method);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_100;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_100;
  if ( treasuries / 86400 < militaryService->fields.day || militaryService->fields.issued > 5 )
    goto LABEL_30;
  orders = militaryService->fields.orders;
  if ( orders == nullptr )
    goto LABEL_100;
  if ( orders->fields._size >= 4 )
  {
LABEL_30:
    v23 = &StringLiteral_8595;
    v24 = &StringLiteral_12505;
    goto LABEL_27;
  }
  treasuries = (__int64)Cordon.Domain.MilitaryServiceRules_TypeInfo;
  if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  if ( c == nullptr )
    goto LABEL_100;
  treasuries = System.Linq.Enumerable$$Contains<object>(
                 (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.MilitaryServiceRules_TypeInfo->static_fields->Kinds,
                 (Il2CppObject *)c->fields.option,
                 (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
  if ( (treasuries & 1) == 0 || c->fields.count > 0x3E8u )
    goto LABEL_25;
  v22 = this->fields.State;
  if ( v22 == nullptr )
    goto LABEL_100;
  treasuries = (__int64)v22->fields.treasuries;
  if ( treasuries == 0 )
    goto LABEL_100;
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
         (Il2CppObject *)StringLiteral_8781,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < c->fields.count )
  {
LABEL_25:
    v23 = &StringLiteral_9062;
    v24 = &StringLiteral_11466;
    goto LABEL_27;
  }
  treasuries = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9897, nullptr);
  if ( (treasuries & 1) != 0 )
  {
    v28 = this->fields.State;
    if ( v28 == nullptr )
      goto LABEL_100;
    v29 = v28->fields.militaryService;
    if ( v29 == nullptr )
      goto LABEL_100;
    if ( v29->fields.supplyIssued >= 1 )
    {
      v25 = (System_String_o *)StringLiteral_9897;
      v26 = (System_String_o *)StringLiteral_10959;
      return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
    }
  }
  v30 = c->fields.target != nullptr ? c->fields.target : (System_String_o *)StringLiteral_1;
  v7->fields.assigned = v30;
  p_assigned = &v7->fields.assigned;
  v7->fields.squad = 0;
  p_squad = &v7->fields.squad;
  sub_CB6AC8(&v7->fields.assigned, v30);
  treasuries = (__int64)v7->fields.assigned;
  if ( treasuries == 0 )
    goto LABEL_100;
  treasuries = System.String$$StartsWith_26007228(
                 (System_String_o *)treasuries,
                 (System_String_o *)StringLiteral_9801,
                 4,
                 nullptr);
  v34 = *p_assigned;
  if ( (treasuries & 1) != 0 )
  {
    if ( v34 == nullptr )
      goto LABEL_100;
    v35 = System.String$$Substring(*p_assigned, 6, nullptr);
    treasuries = System.Int32$$TryParse(v35, &v7->fields.squad, nullptr);
    if ( (treasuries & 1) == 0 || (unsigned int)(*p_squad - 4) < 0xFFFFFFFD )
      goto LABEL_52;
    v36 = this->fields.State;
    if ( v36 == nullptr )
      goto LABEL_100;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.players;
    v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v38,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__0()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            players,
            v38,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
    {
LABEL_52:
      v23 = &StringLiteral_9797;
      v24 = &StringLiteral_13047;
      goto LABEL_27;
    }
    v39 = StringLiteral_1;
    p_squad = &v7->fields.squad;
    *p_assigned = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(p_assigned, v39);
  }
  else
  {
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, v34, v33);
    treasuries = Cordon.Domain.GameWorld$$MilitaryMember((Cordon_Domain_GameWorld_o *)Player, Player, v41);
    if ( (treasuries & 1) == 0 )
    {
      v23 = &StringLiteral_8728;
      v24 = &StringLiteral_12765;
      goto LABEL_27;
    }
  }
  v42 = this->fields.State;
  v91 = p_squad;
  if ( v42 == nullptr || (v43 = v42->fields.militaryService) == nullptr )
LABEL_100:
    sub_CB6D80(treasuries);
  v44 = (System_Collections_Generic_IEnumerable_TSource__o *)v43->fields.orders;
  v45 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v45,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v44,
         v45,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MilitaryOrder>()) )
  {
    v23 = &StringLiteral_8595;
    v24 = &StringLiteral_15354;
    goto LABEL_27;
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9897, nullptr) )
  {
    v47 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
    if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v46);
      v47 = Cordon.Domain.MilitaryServiceRules_TypeInfo;
    }
    Supply = (System_Collections_Generic_IEnumerable_TSource__o *)v47->static_fields->Supply;
    v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      v49,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_0.<IssueMilitaryOrder>b__2()`,
      0);
    if ( System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
           Supply,
           v49,
           (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()) )
    {
      v24 = &StringLiteral_12367;
      v23 = &StringLiteral_9897;
      goto LABEL_27;
    }
  }
  source = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<BaseDecorationView>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    source,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<BaseDecorationView>..ctor());
  v89 = 0;
  p_position = (float *)&v16->fields.position;
  p_z = &v16->fields.position.fields.z;
  while ( 1 )
  {
    v53 = *p_position;
    v54 = *p_z;
    option = c->fields.option;
    if ( *(&Cordon.Domain.MilitaryServiceRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v50);
    treasuries = Cordon.Domain.MilitaryServiceRules$$Points(option, nullptr);
    if ( v89 >= (int)treasuries )
    {
      v66 = this->fields.State;
      if ( v66 != nullptr )
      {
        v67 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v66->fields.treasuries;
        if ( v67 != nullptr )
        {
          v68 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)v66->fields.treasuries,
                  (Il2CppObject *)StringLiteral_8781,
                  (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
          System.Collections.Generic.Dictionary<object, int>$$set_Item(
            v67,
            (Il2CppObject *)StringLiteral_8781,
            v68 - c->fields.count,
            (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
          v69 = this->fields.State;
          if ( v69 != nullptr )
          {
            v70 = v69->fields.militaryService;
            if ( v70 != nullptr )
            {
              v71 = v70->fields.orders;
              v72 = (Cordon_Domain_MilitaryOrder_o *)sub_CB6D70(Cordon.Domain.MilitaryOrder_TypeInfo);
              Cordon.Domain.MilitaryOrder$$.ctor(v72, nullptr);
              treasuries = (__int64)Cordon.Domain.GameWorld$$NextId(this, v73);
              if ( v72 != nullptr )
              {
                v72->fields.id = (System_String_o *)treasuries;
                sub_CB6AC8(&v72->fields, treasuries);
                v74 = c->fields.option;
                v72->fields.kind = v74;
                sub_CB6AC8(&v72->fields.kind, v74);
                id = v16->fields.id;
                v72->fields.baseId = id;
                sub_CB6AC8(&v72->fields.baseId, id);
                if ( p != nullptr )
                {
                  v76 = p->fields.id;
                  v72->fields.issuer = v76;
                  sub_CB6AC8(&v72->fields.issuer, v76);
                  v77 = *p_assigned;
                  v72->fields.assigned = *p_assigned;
                  sub_CB6AC8(&v72->fields.assigned, v77);
                  count = c->fields.count;
                  v72->fields.squad = *v91;
                  v72->fields.reward = count;
                  if ( source != nullptr )
                  {
                    v79 = System.Collections.Generic.List<object>$$ToArray(
                            source,
                            (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<BaseDecorationView>.ToArray());
                    v72->fields.route = (Cordon_Domain_BaseDecorationView_array *)v79;
                    *(__n128 *)&v80 = sub_CB6AC8(&v72->fields.route, v79);
                    v81 = this->fields.merchantClock;
                    if ( v81 != nullptr )
                    {
                      treasuries = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v81->fields.invoke_impl)(
                                     v81->fields.method_code,
                                     v81->fields.method,
                                     v80);
                      v72->fields.expiresUtc = treasuries + 900;
                      if ( v71 != nullptr )
                      {
                        treasuries = sub_BBEE88(v71, v72, Method$System.Collections.Generic.List<MilitaryOrder>.Add());
                        v82 = this->fields.State;
                        if ( v82 != nullptr )
                        {
                          v83 = v82->fields.militaryService;
                          if ( v83 != nullptr )
                          {
                            v84 = c->fields.option;
                            ++v83->fields.issued;
                            treasuries = System.String$$op_Equality(v84, (System_String_o *)StringLiteral_9897, nullptr);
                            if ( (treasuries & 1) == 0 )
                            {
LABEL_99:
                              v87 = System.String$$Concat_26013608(
                                      p->fields.name,
                                      (System_String_o *)StringLiteral_424,
                                      c->fields.option,
                                      nullptr);
                              Cordon.Domain.GameWorld$$FactionHistory(
                                this,
                                (System_String_o *)StringLiteral_8781,
                                v87,
                                v88);
                              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14285, nullptr);
                            }
                            v85 = this->fields.State;
                            if ( v85 != nullptr )
                            {
                              v86 = v85->fields.militaryService;
                              if ( v86 != nullptr )
                              {
                                ++v86->fields.supplyIssued;
                                goto LABEL_99;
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
      goto LABEL_100;
    }
    v56 = 12;
    while ( 1 )
    {
      v57 = (Cordon_Domain_GameWorld___c__DisplayClass1335_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1335_1_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1335_1$$.ctor`(v57, nullptr);
      PreviewMilitarySite = this->fields.PreviewMilitarySite;
      if ( PreviewMilitarySite == nullptr )
        goto LABEL_100;
      treasuries = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float, float))PreviewMilitarySite->fields.invoke_impl)(
                     PreviewMilitarySite->fields.method_code,
                     PreviewMilitarySite->fields.method,
                     v53,
                     v54,
                     70.0,
                     230.0);
      if ( v57 == nullptr )
        goto LABEL_100;
      v57->fields.candidate = (Cordon_Domain_BaseDecorationView_o *)treasuries;
      p_fields = (Cordon_Domain_Point_o **)&v57->fields;
      sub_CB6AC8(&v57->fields, treasuries);
      candidate = (Cordon_Domain_Point_o *)v57->fields.candidate;
      if ( candidate != nullptr )
      {
        a.fields.x = v53;
        a.fields.z = v54;
        if ( Cordon.Domain.Point$$Distance(a, candidate[2], nullptr) >= 70.0 )
        {
          if ( *p_fields == nullptr )
            goto LABEL_100;
          v93.fields.x = v53;
          v93.fields.z = v54;
          if ( Cordon.Domain.Point$$Distance(v93, (*p_fields)[2], nullptr) <= 230.0 )
          {
            if ( *p_fields == nullptr )
              goto LABEL_100;
            treasuries = Cordon.Domain.GameWorld$$MilitarySiteValid(this, (*p_fields)[2], v61);
            if ( (treasuries & 1) != 0 )
            {
              if ( *p_fields == nullptr )
                goto LABEL_100;
              x = (*p_fields)[3].fields.x;
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v62);
              if ( (unsigned __int8)(LODWORD(x) >> 23) != 255 )
              {
                v64 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v64,
                  v57,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1335_1.<IssueMilitaryOrder>b__3()`,
                  0);
                if ( !System.Linq.Enumerable$$Any<object>_19928772(
                        (System_Collections_Generic_IEnumerable_TSource__o *)source,
                        v64,
                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>()) )
                  break;
              }
            }
          }
        }
      }
      if ( --v56 == 0 )
        goto LABEL_83;
    }
    treasuries = (__int64)*p_fields;
    if ( *p_fields == nullptr )
      goto LABEL_100;
    treasuries = (__int64)Cordon.Domain.BaseDecorationView$$Copy(
                            (Cordon_Domain_BaseDecorationView_o *)treasuries,
                            nullptr);
    if ( treasuries == 0 )
      break;
    if ( source == nullptr )
      goto LABEL_100;
    v65 = treasuries;
    sub_BBEE88(source, treasuries, Method$System.Collections.Generic.List<BaseDecorationView>.Add());
    p_position = (float *)(v65 + 16);
    p_z = (float *)(v65 + 20);
    ++v89;
  }
LABEL_83:
  v23 = &StringLiteral_9469;
  v24 = &StringLiteral_11032;
LABEL_27:
  v25 = (System_String_o *)*v23;
  v26 = (System_String_o *)*v24;
  return Cordon.Domain.Result$$Fail(v25, v26, nullptr);
}

