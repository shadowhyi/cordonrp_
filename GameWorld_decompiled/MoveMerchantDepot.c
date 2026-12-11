// Function: MoveMerchantDepot
// Signature: private Result MoveMerchantDepot(Player p, Command c) { }
// Resolved:  0x010C9410 (via va)
// Source:    RVA 0x10C9410, Offset 0x10C5410, VA 0x10C9410

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$MoveMerchantDepot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 v7; // x21
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Player_o **v9; // x20
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *v12; // x8
  const MethodInfo *v13; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_FactionBase_o *v17; // x22
  const MethodInfo *v18; // x2
  float v19; // s2
  float v20; // s3
  Cordon_Domain_Point_o *v21; // x9
  float x; // s8
  long double v23; // q0
  float aimY; // s9
  float aimX; // s9
  float v26; // s9
  const MethodInfo *v27; // x1
  const MethodInfo *v28; // x1
  __int64 *v29; // x8
  __int64 *v30; // x9
  System_Func_Player__FactionBase__string__Point__float__float__BaseDecorationView__o *PreviewBaseDecoration; // x8
  const MethodInfo *v32; // x2
  __int64 v33; // x23
  long double v34; // q0
  const MethodInfo *v35; // x1
  const MethodInfo *v36; // x1
  _BOOL8 v37; // x0
  const MethodInfo *v38; // x2
  __int64 v39; // x8
  float v40; // s2
  float *campfire; // x9
  float v42; // s9
  float z; // s10
  float v44; // s3
  float v45; // s11
  float v46; // s0
  const MethodInfo *v47; // x2
  long double v48; // q0
  float v49; // s12
  const MethodInfo *v50; // x1
  long double v51; // q0
  float v52; // s9
  float v53; // s10
  float v54; // s9
  float v55; // s10
  Cordon_Domain_BaseDecorationView_o *flag; // x8
  float floorHeight; // s9
  float v58; // s10
  Cordon_Domain_Point_o *v59; // x8
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x24
  System_Func_TSource__bool__o *v61; // x25
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v64; // x25
  Cordon_Domain_WorldState_o *v65; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x24
  System_Func_TSource__bool__o *v67; // x25
  const MethodInfo *v68; // x4
  Cordon_Domain_BaseDecorationView_o **p_tradeDepot; // x22
  Cordon_Domain_BaseDecorationView_o *tradeDepot; // t1
  Cordon_Domain_BaseDecorationView_o *v71; // x0
  Cordon_Domain_Player_o *v72; // x8
  System_String_o *faction; // x20
  System_String_o *v74; // x0
  const MethodInfo *v75; // x3
  MethodInfo methoda; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o b; // 0:x8.8
  Cordon_Domain_Point_o v78; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v79; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v83; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v84; // 0:s2.4,4:s3.4

  if ( (byte_20774AD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1937_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12859);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_571);
    sub_CB6B1C(&StringLiteral_10149);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12855);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_11449);
    sub_CB6B1C(&StringLiteral_15306);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_13216);
    sub_CB6B1C(&StringLiteral_15309);
    byte_20774AD = 1;
  }
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1937_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1937_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1937_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_79;
  *(_QWORD *)(v7 + 32) = p;
  v9 = (Cordon_Domain_Player_o **)(v7 + 32);
  sub_CB6AC8(v7 + 32, p);
  *(_QWORD *)(v7 + 40) = this;
  sub_CB6AC8(v7 + 40, this);
  if ( !Cordon.Domain.GameWorld$$CanMoveMerchantDepot(this, *(Cordon_Domain_Player_o **)(v7 + 32), v10)
    || !Cordon.Domain.GameWorld$$Present(this, *v9, v11)
    || (v12 = *v9, *v9 == nullptr)
    || v12->fields.jumpRemaining > 0.02f
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)System.String$$IsNullOrEmpty(v12->fields.ladderId, nullptr))
      & 1) == 0
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((unsigned __int8)(result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                                                               PreviewPlayerAirborne->fields.method_code,
                                                               *v9,
                                                               PreviewPlayerAirborne->fields.method))
      & 1) != 0 )
  {
    v15 = &StringLiteral_6868;
    v16 = &StringLiteral_15309;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( *v9 == nullptr )
    goto LABEL_79;
  v17 = Cordon.Domain.GameWorld$$BaseFor(this, (*v9)->fields.faction, v13);
  result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                       this->fields.Layout,
                                       (System_String_o *)StringLiteral_8464,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 || v17 == nullptr )
    goto LABEL_40;
  if ( c == nullptr )
    goto LABEL_79;
  if ( System.String$$op_Inequality(v17->fields.id, c->fields.target, nullptr)
    || !Cordon.Domain.GameWorld$$InsideFactionBase(this, *v9, v18)
    || this->fields.PreviewBaseDecoration == nullptr
    || this->fields.PreviewPlacedWarehouseReach == nullptr )
  {
LABEL_40:
    v15 = &StringLiteral_6928;
    v16 = &StringLiteral_13216;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v78 = *(Cordon_Domain_Point_o *)&c->fields.x;
  methoda.methodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v78, v19, v20, &methoda);
  b = (Cordon_Domain_Point_o)methoda.methodPointer;
  *(_QWORD *)(v7 + 20) = methoda.methodPointer;
  v21 = *(Cordon_Domain_Point_o **)(v7 + 32);
  if ( v21 == nullptr )
    goto LABEL_79;
  v79.fields.x = Cordon.Domain.Point$$Distance(v21[19], b, nullptr);
  x = v79.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v79, (const MethodInfo *)(v7 + 20)) )
    goto LABEL_37;
  aimY = c->fields.aimY;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_37;
  aimX = c->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_37;
  v26 = c->fields.aimX;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  if ( fabsf(v26) > 180.01f
    || x < 1.6f
    || x > 8.0
    || Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v17->fields.position, nullptr) > 47.0
    || !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v7 + 20), 2.0, v27)
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(
                                                               this,
                                                               *(Cordon_Domain_Point_o *)(v7 + 20),
                                                               6.0,
                                                               v28))
      & 1) != 0 )
  {
LABEL_37:
    v29 = &StringLiteral_9697;
    v30 = &StringLiteral_11449;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
  }
  PreviewBaseDecoration = this->fields.PreviewBaseDecoration;
  if ( PreviewBaseDecoration == nullptr )
    goto LABEL_79;
  v33 = ((__int64 (__fastcall *)(intptr_t, _QWORD, Cordon_Domain_FactionBase_o *, __int64, intptr_t, float, float, float, float))PreviewBaseDecoration->fields.invoke_impl)(
          PreviewBaseDecoration->fields.method_code,
          *(_QWORD *)(v7 + 32),
          v17,
          StringLiteral_10413,
          PreviewBaseDecoration->fields.method,
          *(float *)(v7 + 20),
          *(float *)(v7 + 24),
          c->fields.aimY,
          c->fields.aimX);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v34);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ValidDecoration(
                                       v17,
                                       (Cordon_Domain_BaseDecorationView_o *)v33,
                                       v32);
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_48;
  if ( v33 == 0 )
    goto LABEL_79;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v33 + 16), 2.0, v35)
    || (v37 = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v33 + 16), 6.0, v36)) )
  {
LABEL_48:
    v29 = &StringLiteral_9697;
    v30 = &StringLiteral_12855;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
  }
  v39 = *(_QWORD *)(v33 + 16);
  *(_QWORD *)(v7 + 20) = v39;
  v40 = *(float *)(v33 + 24);
  campfire = (float *)v17->fields.campfire;
  *(float *)(v7 + 16) = v40;
  if ( campfire != nullptr )
  {
    v42 = campfire[4];
    z = campfire[5];
    v44 = *(float *)&v39;
    v45 = campfire[6];
    at.fields.z = *((float *)&v39 + 1);
  }
  else
  {
    v42 = v17->fields.position.fields.x;
    z = v17->fields.position.fields.z;
    point.fields.x = v42;
    point.fields.z = z;
    v46 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, v17->fields.id, v38);
    v44 = *(float *)(v7 + 20);
    at.fields.z = *(float *)(v7 + 24);
    v45 = v46;
    v40 = *(float *)(v7 + 16);
  }
  at.fields.x = v44;
  if ( Cordon.Domain.GameWorld$$TechnicianSiteConflict((Cordon_Domain_GameWorld_o *)v37, v17, at, v40, 2.6f, v38) )
    goto LABEL_53;
  v49 = *(float *)(v7 + 16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v48);
  if ( vabds_f32(v45, v49) < 2.0 )
  {
    v83.fields.x = v42;
    v83.fields.z = z;
    if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v83, nullptr) < 2.6f )
      goto LABEL_53;
  }
  *(float *)&v51 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v17, v47);
  v52 = *(float *)&v51;
  v53 = *(float *)(v7 + 16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v51 = j_il2cpp_runtime_class_init(v51);
  *(float *)&v51 = vabds_f32(v52, v53);
  if ( *(float *)&v51 < 2.0 )
  {
    v54 = *(float *)(v7 + 20);
    v55 = *(float *)(v7 + 24);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v51);
    v84 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v17, v50);
    a.fields.x = v54;
    a.fields.z = v55;
    *(float *)&v51 = Cordon.Domain.Point$$Distance(a, v84, nullptr);
    if ( *(float *)&v51 < 2.6f )
      goto LABEL_53;
  }
  flag = v17->fields.flag;
  if ( flag != nullptr )
  {
    result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
    floorHeight = flag->fields.floorHeight;
    v58 = *(float *)(v7 + 16);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v51);
    if ( vabds_f32(floorHeight, v58) < 2.0 )
    {
      v59 = (Cordon_Domain_Point_o *)v17->fields.flag;
      if ( v59 == nullptr )
        goto LABEL_79;
      if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v59[2], nullptr) < 2.6f )
        goto LABEL_53;
    }
  }
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v17->fields.fixtures;
  v61 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v61,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__0()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       fixtures,
                                       v61,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_53;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_79;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v64 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v64,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__1()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       players,
                                       v64,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_53;
  v65 = this->fields.State;
  if ( v65 == nullptr )
    goto LABEL_79;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v65->fields.npcs;
  v67 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v67,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1937_0.<MoveMerchantDepot>b__2()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         npcs,
         v67,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
  {
LABEL_53:
    v29 = &StringLiteral_9029;
    v30 = &StringLiteral_12859;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
  }
  tradeDepot = v17->fields.tradeDepot;
  p_tradeDepot = &v17->fields.tradeDepot;
  result = Cordon.Domain.GameWorld$$CraftBasePart(
             this,
             *v9,
             (System_String_o *)StringLiteral_10149,
             tradeDepot != nullptr,
             v68);
  if ( result == nullptr )
LABEL_79:
    sub_CB6D80(result);
  if ( result->fields.ok )
  {
    v71 = Cordon.Domain.BaseDecorationView$$Copy((Cordon_Domain_BaseDecorationView_o *)v33, nullptr);
    *p_tradeDepot = v71;
    sub_CB6AC8(p_tradeDepot, v71);
    v72 = *v9;
    if ( *v9 != nullptr )
    {
      faction = v72->fields.faction;
      v74 = System.String$$Concat(v72->fields.name, (System_String_o *)StringLiteral_571, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(this, faction, v74, v75);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15306, nullptr);
    }
    goto LABEL_79;
  }
  return result;
}

