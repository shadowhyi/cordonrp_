// Function: PlaceBaseFixture
// Signature: private Result PlaceBaseFixture(Player p, Command c) { }
// Resolved:  0x00FFBF5C (via va)
// Source:    RVA 0xFFBF5C, Offset 0xFF7F5C, VA 0xFFBF5C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceBaseFixture(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1796_0_o *v7; // x22
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Command_o **p_c; // x20
  Cordon_Domain_Point_o **p_p; // x21
  const MethodInfo *v11; // x1
  long double v12; // q0
  System_String_o *item; // x23
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x2
  Cordon_Domain_FactionBase_o *v17; // x24
  const MethodInfo *v18; // x2
  bool v19; // w0
  __int64 v20; // x8
  __int64 *v21; // x8
  __int64 *v22; // x9
  Cordon_Domain_Player_o *v23; // x8
  float v24; // s2
  float v25; // s3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  float x; // s9
  const MethodInfo *v28; // x1
  long double v29; // q0
  float aimX; // s9
  __int64 *v31; // x8
  __int64 *v32; // x9
  Cordon_Domain_Command_o *v33; // x8
  __int64 v34; // x9
  __int64 v35; // x9
  __int64 v36; // x0
  Cordon_Domain_Point_o **p_fields; // x23
  System_String_o *v38; // x1
  const MethodInfo *v39; // x2
  const MethodInfo *v40; // x2
  const MethodInfo *v41; // x2
  long double v42; // q0
  Cordon_Domain_BaseDecorationView_o *tradeDepot; // x8
  float floorHeight; // s10
  float v45; // s11
  Cordon_Domain_Point_o *v46; // x8
  Cordon_Domain_Point_o *v47; // x8
  const MethodInfo *v48; // x1
  long double v49; // q0
  float v50; // s10
  float v51; // s11
  const MethodInfo *v52; // x1
  long double v53; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v54; // x25
  System_Func_TSource__bool__o *v55; // x26
  System_Collections_Generic_IEnumerable_TSource__o **p_fixtures; // x25
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x26
  System_Func_TSource__bool__o *v58; // x27
  Cordon_Domain_GameWorld___c__DisplayClass1796_1_o *v59; // x26
  Cordon_Domain_GameWorld___c__DisplayClass1796_0_o **p_CS___8__locals1; // x27
  const MethodInfo *v61; // x1
  const MethodInfo *v62; // x2
  Cordon_Domain_GameWorld___c__DisplayClass1796_0_o *CS___8__locals1; // x8
  Cordon_Domain_BaseFixtureView_o *f; // x8
  const MethodInfo *v65; // x2
  const MethodInfo *v66; // x1
  long double v67; // q0
  Cordon_Domain_BaseFixtureView_o *v68; // x8
  float v69; // s9
  float v70; // s10
  System_Collections_Generic_IEnumerable_TSource__o *v71; // x27
  System_Func_TSource__bool__o *v72; // x24
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v75; // x27
  Cordon_Domain_WorldState_o *v76; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x24
  System_Func_TSource__bool__o *v78; // x27
  Cordon_Domain_WorldState_o *v79; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v80; // x24
  System_Func_TSource__bool__o *v81; // x26
  Cordon_Domain_WorldState_o *v82; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v83; // x24
  System_Func_TSource__bool__o *v84; // x26
  const MethodInfo *v85; // x2
  System_String_o *v86; // x26
  Cordon_Domain_Player_o *v87; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v88; // x27
  System_Func_TSource__bool__o *v89; // x29
  bool v90; // w0
  const MethodInfo *v91; // x4
  System_Collections_Generic_IEnumerable_TSource__o *v92; // x24
  System_Func_TSource__bool__o *v93; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v94; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v95; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v96; // x22
  __n128 v97; // q0
  Cordon_Domain_GameWorld___c_c *v98; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1796_6; // x23
  Cordon_Domain_GameWorld___c_o *v101; // x24
  System_Func_BaseFixtureView__string__o **p__9__1796_6; // x0
  System_Collections_Generic_IComparer_TKey__o *v103; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x0
  System_Object_array *v105; // x0
  long double v106; // q0
  Cordon_Domain_Player_o *v107; // x8
  System_String_o *faction; // x20
  System_String_o *name; // x22
  System_String_o *v110; // x0
  System_String_o *v111; // x0
  const MethodInfo *v112; // x3
  System_String_o *v113; // x0
  System_String_o *v114; // x0
  System_String_o *v115; // x21
  System_String_o *v116; // x22
  System_String_o **v117; // x8
  bool v118; // w0
  System_String_o *v119; // x0
  const MethodInfo *v120; // x3
  System_String_o **v121; // x8
  bool v122; // w0
  MethodInfo methoda; // [xsp+8h] [xbp-88h] BYREF
  Cordon_Domain_Point_o v124; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v126; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v128; // 0:s0.4,4:s1.4

  if ( (byte_207744F & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.BaseDecorationView[]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.BaseFixtureView[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<BaseFixtureView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PlaceBaseFixture>b__1796_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1796_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1796_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11437);
    sub_CB6B1C(&StringLiteral_15303);
    sub_CB6B1C(&StringLiteral_8080);
    sub_CB6B1C(&StringLiteral_602);
    sub_CB6B1C(&StringLiteral_15318);
    sub_CB6B1C(&StringLiteral_13210);
    sub_CB6B1C(&StringLiteral_13310);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_15700);
    sub_CB6B1C(&StringLiteral_10294);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_569);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13935);
    sub_CB6B1C(&StringLiteral_8052);
    sub_CB6B1C(&StringLiteral_11197);
    sub_CB6B1C(&StringLiteral_567);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_10868);
    sub_CB6B1C(&StringLiteral_566);
    sub_CB6B1C(&StringLiteral_14518);
    sub_CB6B1C(&StringLiteral_14519);
    sub_CB6B1C(&StringLiteral_9303);
    sub_CB6B1C(&StringLiteral_10148);
    sub_CB6B1C(&StringLiteral_570);
    sub_CB6B1C(&StringLiteral_14550);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_11368);
    sub_CB6B1C(&StringLiteral_13550);
    sub_CB6B1C(&StringLiteral_11335);
    sub_CB6B1C(&StringLiteral_9236);
    byte_207744F = 1;
  }
  methoda.methodPointer = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1796_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1796_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1796_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_156;
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields.c, c);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v7->fields.p = p;
  p_p = (Cordon_Domain_Point_o **)&v7->fields.p;
  *(__n128 *)&v12 = sub_CB6AC8(&v7->fields.p, p);
  if ( v7->fields.c == nullptr )
    goto LABEL_156;
  item = v7->fields.c->fields.item;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$DecorationKind(item, v11);
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$PlaceBaseDecoration(this, (Cordon_Domain_Player_o *)*p_p, *p_c, v14);
  if ( *p_c == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.BaseFurnitureRules$$Construction((*p_c)->fields.item, nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$PlaceConstruction(this, (Cordon_Domain_Player_o *)*p_p, *p_c, v15);
  if ( *p_c == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$CanPlaceFixture(
                                       this,
                                       (Cordon_Domain_Player_o *)*p_p,
                                       (*p_c)->fields.item,
                                       v15);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    v21 = &StringLiteral_6868;
    v22 = &StringLiteral_14518;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$BaseFor(this, *(System_String_o **)&(*p_p)[4], v16);
  if ( result == nullptr )
    goto LABEL_26;
  if ( *p_c == nullptr )
    goto LABEL_156;
  v17 = (Cordon_Domain_FactionBase_o *)result;
  if ( System.String$$op_Inequality(*(System_String_o **)&result->fields.ok, (*p_c)->fields.target, nullptr)
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$InsideFactionBase(
                                                               this,
                                                               (Cordon_Domain_Player_o *)*p_p,
                                                               v18))
      & 1) == 0 )
  {
LABEL_26:
    v21 = &StringLiteral_6928;
    v22 = &StringLiteral_11368;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_156;
  v19 = System.String$$op_Equality((*p_c)->fields.item, (System_String_o *)StringLiteral_10148, nullptr);
  v20 = 1040;
  if ( v19 )
    v20 = 1056;
  if ( *(Cordon_Domain_GameWorld_c **)((char *)&this->klass + v20) == nullptr
    || System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
  {
    v21 = &StringLiteral_10294;
    v22 = &StringLiteral_14550;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v23 = (Cordon_Domain_Player_o *)*p_p;
  if ( *p_p == nullptr
    || v23->fields.jumpRemaining > 0.02f
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)System.String$$IsNullOrEmpty(v23->fields.ladderId, nullptr))
      & 1) == 0
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((unsigned __int8)(result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Point_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                                                               PreviewPlayerAirborne->fields.method_code,
                                                               *p_p,
                                                               PreviewPlayerAirborne->fields.method))
      & 1) != 0 )
  {
    v21 = &StringLiteral_8052;
    v22 = &StringLiteral_11335;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_156;
  Cordon.Domain.Point$$.ctor(*(Cordon_Domain_Point_o *)&(*p_c)->fields.x, v24, v25, &methoda);
  if ( *p_p == nullptr )
    goto LABEL_156;
  v124.fields.x = Cordon.Domain.Point$$Distance((*p_p)[19], (Cordon_Domain_Point_o)methoda.methodPointer, nullptr);
  x = v124.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v124, &methoda)
    || x < 1.6f
    || x > 6.0
    || (*(float *)&v29 = Cordon.Domain.Point$$Distance(
                           v17->fields.position,
                           (Cordon_Domain_Point_o)methoda.methodPointer,
                           nullptr),
        *(float *)&v29 > 48.0) )
  {
LABEL_44:
    v31 = &StringLiteral_9310;
    v32 = &StringLiteral_11437;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_156;
  aimX = (*p_c)->fields.aimX;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v29);
  if ( fabsf(aimX) > 180.01f )
    goto LABEL_44;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(
                                       this,
                                       (Cordon_Domain_Point_o)methoda.methodPointer,
                                       2.0,
                                       v28);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    v31 = &StringLiteral_8080;
    v32 = &StringLiteral_13310;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*p_c)->fields.item,
                                       (System_String_o *)StringLiteral_10148,
                                       nullptr);
  v33 = *p_c;
  v34 = 1040;
  if ( ((unsigned __int8)result & 1) != 0 )
    v34 = 1056;
  if ( v33 == nullptr )
    goto LABEL_156;
  v35 = *(__int64 *)((char *)&this->klass + v34);
  if ( v35 == 0 )
    goto LABEL_156;
  v36 = (*(__int64 (__fastcall **)(_QWORD, Cordon_Domain_Point_o *, Cordon_Domain_FactionBase_o *, _QWORD, float, float, float, float))(v35 + 24))(
          *(_QWORD *)(v35 + 64),
          *p_p,
          v17,
          *(_QWORD *)(v35 + 40),
          *(float *)&methoda.methodPointer,
          *((float *)&methoda.methodPointer + 1),
          v33->fields.aimY,
          v33->fields.aimX);
  v7->fields.f = (Cordon_Domain_BaseFixtureView_o *)v36;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, v36);
  result = (Cordon_Domain_Result_o *)v7->fields.f;
  if ( result == nullptr )
  {
    v31 = &StringLiteral_9697;
    v32 = &StringLiteral_13210;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_156;
  v38 = (*p_c)->fields.item;
  *(_QWORD *)&result->fields.ok = v38;
  sub_CB6AC8(&result->fields, v38);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.BaseFurnitureRules$$Valid(
                                       v17,
                                       (Cordon_Domain_BaseFixtureView_o *)*p_fields,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    v31 = &StringLiteral_9697;
    v32 = &StringLiteral_15318;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_fields == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$TechnicianSiteConflict(
                                       (Cordon_Domain_GameWorld_o *)result,
                                       v17,
                                       (*p_fields)[3],
                                       (*p_fields)[6].fields.x,
                                       2.6f,
                                       v39);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_61:
    v31 = &StringLiteral_9029;
    v32 = &StringLiteral_15700;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_fields == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$TechnicianSiteConflict(
                                       (Cordon_Domain_GameWorld_o *)result,
                                       v17,
                                       (*p_fields)[4],
                                       (*p_fields)[6].fields.x,
                                       1.6f,
                                       v40);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_61;
  tradeDepot = v17->fields.tradeDepot;
  if ( tradeDepot != nullptr )
  {
    if ( *p_fields == nullptr )
      goto LABEL_156;
    result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
    floorHeight = tradeDepot->fields.floorHeight;
    v45 = (*p_fields)[6].fields.x;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v42);
    if ( vabds_f32(floorHeight, v45) < 2.0 )
    {
      v46 = (Cordon_Domain_Point_o *)v17->fields.tradeDepot;
      if ( v46 == nullptr || *p_fields == nullptr )
        goto LABEL_156;
      if ( Cordon.Domain.Point$$Distance(v46[2], (*p_fields)[3], nullptr) < 2.6f )
        goto LABEL_61;
      v47 = (Cordon_Domain_Point_o *)v17->fields.tradeDepot;
      if ( v47 == nullptr || *p_fields == nullptr )
        goto LABEL_156;
      if ( Cordon.Domain.Point$$Distance(v47[2], (*p_fields)[4], nullptr) < 1.6f )
        goto LABEL_61;
    }
  }
  *(float *)&v49 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v17, v41);
  if ( *p_fields == nullptr )
    goto LABEL_156;
  v50 = *(float *)&v49;
  v51 = (*p_fields)[6].fields.x;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v49 = j_il2cpp_runtime_class_init(v49);
  *(float *)&v49 = vabds_f32(v50, v51);
  if ( *(float *)&v49 < 2.0 )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v49);
    a = Cordon.Domain.GameWorld$$BaseWarehousePoint(v17, v48);
    if ( *p_fields == nullptr )
      goto LABEL_156;
    *(float *)&v53 = Cordon.Domain.Point$$Distance(a, (*p_fields)[3], nullptr);
    if ( *(float *)&v53 < 2.6f )
      goto LABEL_61;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v53);
    v126 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v17, v52);
    if ( *p_fields == nullptr )
      goto LABEL_156;
    if ( Cordon.Domain.Point$$Distance(v126, (*p_fields)[4], nullptr) < 1.6f )
      goto LABEL_61;
  }
  result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDecorationView[]_TypeInfo`, 2);
  if ( result == nullptr )
    goto LABEL_156;
  v54 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
  sub_BBE6BC(result, 0, v17->fields.campfire);
  sub_BBE6BC(v54, 1, v17->fields.flag);
  v55 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v55,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v54,
         v55,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>()) )
  {
    goto LABEL_61;
  }
  p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o **)&v17->fields.fixtures;
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v17->fields.fixtures;
  v58 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v58,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__1()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       fixtures,
                                       v58,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_61;
  if ( *p_c == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*p_c)->fields.item,
                                       (System_String_o *)StringLiteral_10148,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    v59 = (Cordon_Domain_GameWorld___c__DisplayClass1796_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1796_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1796_1$$.ctor`(v59, nullptr);
    if ( v59 == nullptr )
      goto LABEL_156;
    v59->fields.CS___8__locals1 = v7;
    p_CS___8__locals1 = &v59->fields.CS___8__locals1;
    sub_CB6AC8(&v59->fields.CS___8__locals1, v7);
    if ( v59->fields.CS___8__locals1 == nullptr )
      goto LABEL_156;
    at = Cordon.Domain.BaseFurnitureRules$$CounterBack(v59->fields.CS___8__locals1->fields.f, nullptr);
    v59->fields.back = at;
    result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(this, at, 2.0, v61);
    if ( ((unsigned __int8)result & 1) != 0 )
      goto LABEL_112;
    CS___8__locals1 = v59->fields.CS___8__locals1;
    if ( CS___8__locals1 == nullptr )
      goto LABEL_156;
    f = CS___8__locals1->fields.f;
    if ( f == nullptr )
      goto LABEL_156;
    if ( Cordon.Domain.GameWorld$$TechnicianSiteConflict(
           (Cordon_Domain_GameWorld_o *)result,
           v17,
           v59->fields.back,
           f->fields.floorHeight,
           1.8f,
           v62) )
    {
      goto LABEL_112;
    }
    *(float *)&v67 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v17, v65);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_156;
    v68 = (*p_CS___8__locals1)->fields.f;
    if ( v68 == nullptr )
      goto LABEL_156;
    v69 = *(float *)&v67;
    v70 = v68->fields.floorHeight;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v67 = j_il2cpp_runtime_class_init(v67);
    *(float *)&v67 = vabds_f32(v69, v70);
    if ( *(float *)&v67 < 2.0 )
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v67);
      v128 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v17, v66);
      if ( Cordon.Domain.Point$$Distance(v128, v59->fields.back, nullptr) < 1.8f )
        goto LABEL_112;
    }
    result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDecorationView[]_TypeInfo`, 3);
    if ( result == nullptr )
      goto LABEL_156;
    v71 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
    sub_BBE6BC(result, 0, v17->fields.campfire);
    sub_BBE6BC(v71, 1, v17->fields.flag);
    sub_BBE6BC(v71, 2, v17->fields.tradeDepot);
    v72 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v72,
      v59,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__7()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         v71,
                                         v72,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    if ( ((unsigned __int8)result & 1) != 0 )
      goto LABEL_112;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_156;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v75 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v75,
      v59,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__8()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         players,
                                         v75,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( ((unsigned __int8)result & 1) != 0 )
    {
LABEL_112:
      v31 = &StringLiteral_9029;
      v32 = &StringLiteral_13550;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
    }
    v76 = this->fields.State;
    if ( v76 == nullptr )
      goto LABEL_156;
    npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v76->fields.npcs;
    v78 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v78,
      v59,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_1.<PlaceBaseFixture>b__9()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         npcs,
                                         v78,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
    if ( ((unsigned __int8)result & 1) != 0 )
      goto LABEL_112;
  }
  v79 = this->fields.State;
  if ( v79 == nullptr )
    goto LABEL_156;
  v80 = (System_Collections_Generic_IEnumerable_TSource__o *)v79->fields.players;
  v81 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v81,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__2()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       v80,
                                       v81,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_117:
    v31 = &StringLiteral_9029;
    v32 = &StringLiteral_13935;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  v82 = this->fields.State;
  if ( v82 == nullptr )
    goto LABEL_156;
  v83 = (System_Collections_Generic_IEnumerable_TSource__o *)v82->fields.npcs;
  v84 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v84,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__3()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       v83,
                                       v84,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_117;
  if ( *p_c == nullptr )
    goto LABEL_156;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*p_c)->fields.item,
                                       (System_String_o *)StringLiteral_9236,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    result = Cordon.Domain.GameWorld$$PrepareFacilityPlacement(this, (Cordon_Domain_Player_o *)*p_p, v85);
  }
  else
  {
    if ( *p_c == nullptr )
      goto LABEL_156;
    v86 = (*p_c)->fields.item;
    v87 = v7->fields.p;
    v88 = *p_fixtures;
    v89 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v89,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__4()`,
      0);
    v90 = System.Linq.Enumerable$$Any<object>_19928772(
            v88,
            v89,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    result = Cordon.Domain.GameWorld$$CraftBasePart(this, v87, v86, v90, v91);
  }
  if ( result == nullptr )
LABEL_156:
    sub_CB6D80(result);
  if ( result->fields.ok )
  {
    v92 = *p_fixtures;
    v93 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v93,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1796_0.<PlaceBaseFixture>b__5()`,
      0);
    v94 = System.Linq.Enumerable$$Where<object>(
            v92,
            v93,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseFixtureView[]_TypeInfo`, 1);
    if ( result != nullptr )
    {
      v95 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
      sub_BBE6BC(result, 0, *p_fields);
      v96 = System.Linq.Enumerable$$Concat<object>(
              v94,
              v95,
              (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<BaseFixtureView>());
      v98 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v97 = j_il2cpp_runtime_class_init(*(long double *)&v97);
        v98 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v98->static_fields;
      _9__1796_6 = (System_Func_TSource__TKey__o *)static_fields->__9__1796_6;
      if ( _9__1796_6 == nullptr )
      {
        if ( *(&v98->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v97);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v101 = static_fields->__9;
        _9__1796_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<BaseFixtureView, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1796_6,
          v101,
          `Method$Cordon.Domain.GameWorld.<>c.<PlaceBaseFixture>b__1796_6()`,
          0);
        p__9__1796_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1796_6;
        *p__9__1796_6 = (System_Func_BaseFixtureView__string__o *)_9__1796_6;
        v97 = sub_CB6AC8(p__9__1796_6, _9__1796_6);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v97 = j_il2cpp_runtime_class_init(*(long double *)&v97);
      v103 = (System_Collections_Generic_IComparer_TKey__o *)sub_F48F90(0, *(long double *)&v97);
      v104 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                    v96,
                                                                    _9__1796_6,
                                                                    v103,
                                                                    (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<BaseFixtureView, string>());
      v105 = System.Linq.Enumerable$$ToArray<object>(
               v104,
               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
      *p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v105;
      sub_CB6AC8(p_fixtures, v105);
      if ( *p_c != nullptr )
      {
        result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                             (*p_c)->fields.item,
                                             (System_String_o *)StringLiteral_9236,
                                             nullptr);
        v107 = (Cordon_Domain_Player_o *)*p_p;
        if ( ((unsigned __int8)result & 1) != 0 )
        {
          if ( v107 != nullptr )
          {
            name = v107->fields.name;
            faction = v107->fields.faction;
            if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v106);
            v110 = Cordon.Domain.FactionInfrastructureRules$$Name(faction, nullptr);
            v111 = System.String$$Concat_26013800(
                     name,
                     (System_String_o *)StringLiteral_566,
                     v110,
                     (System_String_o *)StringLiteral_10868,
                     nullptr);
            Cordon.Domain.GameWorld$$FactionHistory(this, faction, v111, v112);
            if ( *p_p != nullptr )
            {
              v113 = Cordon.Domain.FactionInfrastructureRules$$Name(*(System_String_o **)&(*p_p)[4], nullptr);
              v114 = System.String$$Concat(v113, (System_String_o *)StringLiteral_602, nullptr);
              return Cordon.Domain.Result$$Good(v114, nullptr);
            }
          }
        }
        else if ( v107 != nullptr && *p_c != nullptr )
        {
          v116 = v107->fields.name;
          v115 = v107->fields.faction;
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               (*p_c)->fields.item,
                                               (System_String_o *)StringLiteral_9303,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            v117 = (System_String_o **)&StringLiteral_569;
          }
          else
          {
            if ( *p_c == nullptr )
              goto LABEL_156;
            v118 = System.String$$op_Equality((*p_c)->fields.item, (System_String_o *)StringLiteral_10148, nullptr);
            v117 = (System_String_o **)&StringLiteral_567;
            if ( v118 )
              v117 = (System_String_o **)&StringLiteral_570;
          }
          v119 = System.String$$Concat(v116, *v117, nullptr);
          Cordon.Domain.GameWorld$$FactionHistory(this, v115, v119, v120);
          if ( *p_c != nullptr )
          {
            result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                 (*p_c)->fields.item,
                                                 (System_String_o *)StringLiteral_9303,
                                                 nullptr);
            if ( ((unsigned __int8)result & 1) != 0 )
            {
              v121 = (System_String_o **)&StringLiteral_14519;
            }
            else
            {
              if ( *p_c == nullptr )
                goto LABEL_156;
              v122 = System.String$$op_Equality((*p_c)->fields.item, (System_String_o *)StringLiteral_10148, nullptr);
              v121 = (System_String_o **)&StringLiteral_11197;
              if ( v122 )
                v121 = (System_String_o **)&StringLiteral_15303;
            }
            v114 = *v121;
            return Cordon.Domain.Result$$Good(v114, nullptr);
          }
        }
      }
    }
    goto LABEL_156;
  }
  return result;
}

