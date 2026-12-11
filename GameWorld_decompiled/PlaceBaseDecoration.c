// Function: PlaceBaseDecoration
// Signature: private Result PlaceBaseDecoration(Player p, Command c) { }
// Resolved:  0x010C7F34 (via va)
// Source:    RVA 0x10C7F34, Offset 0x10C3F34, VA 0x10C7F34

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceBaseDecoration(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 v7; // x22
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Command_o **v9; // x20
  Cordon_Domain_Player_o **v10; // x21
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x3
  bool v13; // w0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x3
  Cordon_Domain_Player_o *v16; // x1
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o *v18; // x8
  const MethodInfo *v19; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  __int64 *v21; // x8
  __int64 *v22; // x9
  Cordon_Domain_FactionBase_o *v23; // x23
  const MethodInfo *v24; // x2
  float v25; // s2
  float v26; // s3
  Cordon_Domain_Point_o *v27; // x9
  float x; // s8
  long double v29; // q0
  float aimY; // s9
  float aimX; // s9
  float v32; // s9
  const MethodInfo *v33; // x1
  const MethodInfo *v34; // x1
  const MethodInfo *v35; // x2
  __int64 *v36; // x8
  __int64 *v37; // x9
  System_String_o *v38; // x0
  System_String_o *v39; // x1
  const MethodInfo *v40; // x2
  long double v41; // q0
  Cordon_Domain_BaseDecorationView_o *tradeDepot; // x8
  float floorHeight; // s9
  float v44; // s10
  Cordon_Domain_Point_o *v45; // x8
  const MethodInfo *v46; // x1
  long double v47; // q0
  float v48; // s9
  float v49; // s10
  float v50; // s9
  float v51; // s10
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x26
  System_Func_TSource__bool__o *v53; // x25
  __int64 v54; // x8
  Cordon_Domain_Point_o *v55; // x25
  long double v56; // q0
  float v57; // s8
  float v58; // s9
  Cordon_Domain_BaseDecorationView_o **p_campfire; // x28
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x26
  System_Func_TSource__bool__o *v62; // x25
  Cordon_Domain_WorldState_o *v63; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x26
  System_Func_TSource__bool__o *v65; // x25
  System_Func_Player__FactionBase__string__Point__float__float__BaseDecorationView__o *PreviewBaseDecoration; // x9
  const MethodInfo *v67; // x2
  Cordon_Domain_BaseDecorationView_o *v68; // x22
  long double v69; // q0
  System_String_o *item; // x25
  Cordon_Domain_Player_o *v71; // x24
  Cordon_Domain_BaseDecorationView_o **p_flag; // x23
  const MethodInfo *v73; // x4
  bool v74; // w3
  bool v75; // w0
  System_String_o **v76; // x8
  Cordon_Domain_BaseDecorationView_o **v77; // x0
  Cordon_Domain_Player_o *v78; // x8
  System_String_o *name; // x21
  System_String_o *faction; // x22
  bool v81; // zf
  System_String_o **v82; // x8
  System_String_o *v83; // x0
  const MethodInfo *v84; // x3
  bool v85; // w0
  System_String_o **v86; // x8
  MethodInfo methoda; // [xsp+8h] [xbp-78h] BYREF
  Cordon_Domain_Point_o a; // 0:x8.8
  Cordon_Domain_Point_o v89; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v90; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v91; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_207743E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1770_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_7923);
    sub_CB6B1C(&StringLiteral_537);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_12612);
    sub_CB6B1C(&StringLiteral_15546);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_7124);
    sub_CB6B1C(&StringLiteral_13183);
    sub_CB6B1C(&StringLiteral_13548);
    sub_CB6B1C(&StringLiteral_13215);
    sub_CB6B1C(&StringLiteral_10149);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12426);
    sub_CB6B1C(&StringLiteral_14549);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_15545);
    sub_CB6B1C(&StringLiteral_11403);
    sub_CB6B1C(&StringLiteral_10039);
    sub_CB6B1C(&StringLiteral_601);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11431);
    sub_CB6B1C(&StringLiteral_12862);
    byte_207743E = 1;
  }
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1770_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1770_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1770_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_120;
  *(_QWORD *)(v7 + 16) = c;
  v9 = (Cordon_Domain_Command_o **)(v7 + 16);
  sub_CB6AC8(v7 + 16, c);
  *(_QWORD *)(v7 + 32) = p;
  v10 = (Cordon_Domain_Player_o **)(v7 + 32);
  sub_CB6AC8(v7 + 32, p);
  *(_QWORD *)(v7 + 40) = this;
  sub_CB6AC8(v7 + 40, this);
  if ( *(_QWORD *)(v7 + 16) == 0 )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       *(System_String_o **)(*(_QWORD *)(v7 + 16) + 56LL),
                                       (System_String_o *)StringLiteral_10039,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$MoveBaseTechnician(this, *v10, *v9, v11);
  if ( *v9 == nullptr )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*v9)->fields.item,
                                       (System_String_o *)StringLiteral_10413,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
    return Cordon.Domain.GameWorld$$MoveFactionWarehouse(this, *v10, *v9, v12);
  if ( *v9 == nullptr )
    goto LABEL_120;
  v13 = System.String$$op_Equality((*v9)->fields.item, (System_String_o *)StringLiteral_10149, nullptr);
  v16 = *v10;
  if ( v13 )
    return Cordon.Domain.GameWorld$$MoveMerchantDepot(this, v16, *v9, v15);
  if ( !Cordon.Domain.GameWorld$$FactionManagement(this, v16, v14)
    || !Cordon.Domain.GameWorld$$Present(this, *v10, v17)
    || (v18 = *v10, *v10 == nullptr)
    || v18->fields.jumpRemaining > 0.02f
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                                               v18->fields.ladderId,
                                                               (System_String_o *)StringLiteral_1,
                                                               nullptr))
      & 1) != 0
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((unsigned __int8)(result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                                                               PreviewPlayerAirborne->fields.method_code,
                                                               *v10,
                                                               PreviewPlayerAirborne->fields.method))
      & 1) != 0 )
  {
    v21 = &StringLiteral_6868;
    v22 = &StringLiteral_14549;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *v10 == nullptr )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$BaseFor(this, (*v10)->fields.faction, v19);
  if ( result == nullptr )
    goto LABEL_52;
  if ( *v9 == nullptr )
    goto LABEL_120;
  v23 = (Cordon_Domain_FactionBase_o *)result;
  if ( System.String$$op_Inequality(*(System_String_o **)&result->fields.ok, (*v9)->fields.target, nullptr)
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$InsideFactionBase(this, *v10, v24))
      & 1) == 0
    || this->fields.PreviewBaseDecoration == nullptr )
  {
LABEL_52:
    v21 = &StringLiteral_6928;
    v22 = &StringLiteral_13215;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  if ( *v9 == nullptr )
    goto LABEL_120;
  v89 = *(Cordon_Domain_Point_o *)&(*v9)->fields.x;
  methoda.methodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v89, v25, v26, &methoda);
  a = (Cordon_Domain_Point_o)methoda.methodPointer;
  *(_QWORD *)(v7 + 24) = methoda.methodPointer;
  v27 = *(Cordon_Domain_Point_o **)(v7 + 32);
  if ( v27 == nullptr )
    goto LABEL_120;
  v90.fields.x = Cordon.Domain.Point$$Distance(a, v27[19], nullptr);
  x = v90.fields.x;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.Point$$get_Finite(v90, (const MethodInfo *)(v7 + 24));
  if ( ((unsigned __int8)result & 1) == 0 )
  {
LABEL_48:
    v36 = &StringLiteral_9697;
    v37 = &StringLiteral_11403;
LABEL_49:
    v38 = (System_String_o *)*v36;
    v39 = (System_String_o *)*v37;
    return Cordon.Domain.Result$$Fail(v38, v39, nullptr);
  }
  if ( *v9 == nullptr )
    goto LABEL_120;
  aimY = (*v9)->fields.aimY;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_48;
  if ( *v9 == nullptr )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld_TypeInfo;
  aimX = (*v9)->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_48;
  if ( *v9 == nullptr )
    goto LABEL_120;
  v32 = (*v9)->fields.aimX;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v29);
  if ( fabsf(v32) > 180.01f )
    goto LABEL_48;
  if ( x < 1.6f )
    goto LABEL_48;
  if ( x > 8.0 )
    goto LABEL_48;
  if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 24), v23->fields.position, nullptr) > 47.0 )
    goto LABEL_48;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v7 + 24), 2.0, v33) )
    goto LABEL_48;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(
                                       this,
                                       *(Cordon_Domain_Point_o *)(v7 + 24),
                                       6.0,
                                       v34);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_48;
  if ( *v9 == nullptr )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$TechnicianSiteConflict(
                                       (Cordon_Domain_GameWorld_o *)result,
                                       v23,
                                       *(Cordon_Domain_Point_o *)(v7 + 24),
                                       (*v9)->fields.aimY,
                                       2.6f,
                                       v35);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_70;
  tradeDepot = v23->fields.tradeDepot;
  if ( tradeDepot != nullptr )
  {
    if ( *v9 == nullptr )
      goto LABEL_120;
    result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
    floorHeight = tradeDepot->fields.floorHeight;
    v44 = (*v9)->fields.aimY;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v41);
    if ( vabds_f32(floorHeight, v44) < 2.0 )
    {
      v45 = (Cordon_Domain_Point_o *)v23->fields.tradeDepot;
      if ( v45 == nullptr )
        goto LABEL_120;
      if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 24), v45[2], nullptr) < 2.6f )
      {
LABEL_70:
        v36 = &StringLiteral_9029;
        v37 = &StringLiteral_12862;
        goto LABEL_49;
      }
    }
  }
  *(float *)&v47 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v23, v40);
  if ( *v9 == nullptr )
    goto LABEL_120;
  v48 = *(float *)&v47;
  v49 = (*v9)->fields.aimY;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v47 = j_il2cpp_runtime_class_init(v47);
  *(float *)&v47 = vabds_f32(v48, v49);
  if ( *(float *)&v47 < 2.0 )
  {
    v50 = *(float *)(v7 + 24);
    v51 = *(float *)(v7 + 28);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v47);
    b = Cordon.Domain.GameWorld$$BaseWarehousePoint(v23, v46);
    v91.fields.x = v50;
    v91.fields.z = v51;
    if ( Cordon.Domain.Point$$Distance(v91, b, nullptr) < 2.6f )
      goto LABEL_70;
  }
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v23->fields.fixtures;
  v53 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v53,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__0()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       fixtures,
                                       v53,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_70;
  if ( *v9 == nullptr )
    goto LABEL_120;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*v9)->fields.item,
                                       (System_String_o *)StringLiteral_7124,
                                       nullptr);
  v54 = 72;
  if ( ((unsigned __int8)result & 1) != 0 )
    v54 = 80;
  v55 = *(Cordon_Domain_Point_o **)((char *)&v23->klass + v54);
  if ( v55 != nullptr )
  {
    *(float *)&v56 = Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 24), v55[2], nullptr);
    if ( *(float *)&v56 < 3.0 )
    {
      if ( *v9 == nullptr )
        goto LABEL_120;
      result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
      v57 = v55[3].fields.x;
      v58 = (*v9)->fields.aimY;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v56);
      if ( vabds_f32(v57, v58) < 4.0 )
      {
        v36 = &StringLiteral_9029;
        v37 = &StringLiteral_13548;
        goto LABEL_49;
      }
    }
  }
  if ( *v9 == nullptr )
    goto LABEL_120;
  p_campfire = &v23->fields.campfire;
  result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                       (*v9)->fields.item,
                                       (System_String_o *)StringLiteral_7923,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0
    && *p_campfire == nullptr
    && Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 24), v23->fields.position, nullptr) < 3.0 )
  {
    v36 = &StringLiteral_9029;
    v37 = &StringLiteral_15545;
    goto LABEL_49;
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_120;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v62 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v62,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__1()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       players,
                                       v62,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_90:
    v36 = &StringLiteral_9029;
    v37 = &StringLiteral_12612;
    goto LABEL_49;
  }
  v63 = this->fields.State;
  if ( v63 == nullptr )
    goto LABEL_120;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v63->fields.npcs;
  v65 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v65,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1770_0.<PlaceBaseDecoration>b__2()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       npcs,
                                       v65,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_90;
  if ( *v9 == nullptr )
    goto LABEL_120;
  PreviewBaseDecoration = this->fields.PreviewBaseDecoration;
  if ( PreviewBaseDecoration == nullptr )
    goto LABEL_120;
  v68 = (Cordon_Domain_BaseDecorationView_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_FactionBase_o *, System_String_o *, intptr_t, float, float, float, float))PreviewBaseDecoration->fields.invoke_impl)(
                                                PreviewBaseDecoration->fields.method_code,
                                                *v10,
                                                v23,
                                                (*v9)->fields.item,
                                                PreviewBaseDecoration->fields.method,
                                                *(float *)(v7 + 24),
                                                *(float *)(v7 + 28),
                                                (*v9)->fields.aimY,
                                                (*v9)->fields.aimX);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v69);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ValidDecoration(v23, v68, v67);
  if ( v68 == nullptr || ((unsigned __int8)result & 1) == 0 )
  {
    if ( *v9 != nullptr )
    {
      v75 = System.String$$op_Equality((*v9)->fields.item, (System_String_o *)StringLiteral_7124, nullptr);
      v76 = (System_String_o **)&StringLiteral_13183;
      if ( !v75 )
        v76 = (System_String_o **)&StringLiteral_11431;
      v38 = (System_String_o *)StringLiteral_9697;
      v39 = *v76;
      return Cordon.Domain.Result$$Fail(v38, v39, nullptr);
    }
    goto LABEL_120;
  }
  if ( *v9 == nullptr )
    goto LABEL_120;
  item = (*v9)->fields.item;
  v71 = *v10;
  p_flag = &v23->fields.flag;
  v74 = System.String$$op_Equality(item, (System_String_o *)StringLiteral_7124, nullptr) || *p_flag != nullptr;
  result = Cordon.Domain.GameWorld$$CraftBasePart(this, v71, item, v74, v73);
  if ( result == nullptr )
    goto LABEL_120;
  if ( !result->fields.ok )
    return result;
  if ( *v9 == nullptr )
    goto LABEL_120;
  v77 = System.String$$op_Equality((*v9)->fields.item, (System_String_o *)StringLiteral_7124, nullptr)
      ? p_campfire
      : p_flag;
  *v77 = v68;
  sub_CB6AC8(v77, v68);
  v78 = *v10;
  if ( *v10 == nullptr || *v9 == nullptr )
    goto LABEL_120;
  name = v78->fields.name;
  faction = v78->fields.faction;
  v81 = !System.String$$op_Equality((*v9)->fields.item, (System_String_o *)StringLiteral_7124, nullptr);
  v82 = (System_String_o **)&StringLiteral_537;
  if ( v81 )
    v82 = (System_String_o **)&StringLiteral_601;
  v83 = System.String$$Concat(name, *v82, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v83, v84);
  if ( *v9 == nullptr )
LABEL_120:
    sub_CB6D80(result);
  v85 = System.String$$op_Equality((*v9)->fields.item, (System_String_o *)StringLiteral_7124, nullptr);
  v86 = (System_String_o **)&StringLiteral_12426;
  if ( !v85 )
    v86 = (System_String_o **)&StringLiteral_15546;
  return Cordon.Domain.Result$$Good(*v86, nullptr);
}

