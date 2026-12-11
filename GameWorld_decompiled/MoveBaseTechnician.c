// Function: MoveBaseTechnician
// Signature: private Result MoveBaseTechnician(Player p, Command c) { }
// Resolved:  0x010C4AEC (via va)
// Source:    RVA 0x10C4AEC, Offset 0x10C0AEC, VA 0x10C4AEC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$MoveBaseTechnician(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 v7; // x22
  Cordon_Domain_Result_o *result; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionBase_o *v10; // x21
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  float v15; // s2
  float v16; // s3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  float v18; // w8
  unsigned __int64 v19; // x9
  float x; // s8
  long double v21; // q0
  float aimY; // s9
  float aimX; // s9
  float v24; // s9
  const MethodInfo *v25; // x1
  const MethodInfo *v26; // x1
  __int64 *v27; // x8
  __int64 *v28; // x9
  System_Func_Player__FactionBase__string__Point__float__float__BaseDecorationView__o *PreviewBaseDecoration; // x8
  const MethodInfo *v30; // x2
  __int64 v31; // x23
  long double v32; // q0
  const MethodInfo *v33; // x1
  const MethodInfo *v34; // x1
  const MethodInfo *v35; // x2
  long double v36; // q0
  float v37; // s11
  float *campfire; // x8
  float v39; // s8
  float z; // s9
  float v41; // s10
  const MethodInfo *v42; // x1
  long double v43; // q0
  float v44; // s8
  float v45; // s9
  float v46; // s8
  float v47; // s9
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x24
  System_Func_TSource__bool__o *v49; // x25
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x24
  System_Func_TSource__bool__o *v51; // x25
  const MethodInfo *v52; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v55; // x25
  Cordon_Domain_WorldState_o *v56; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x24
  System_Func_TSource__bool__o *v58; // x25
  const MethodInfo *v59; // x4
  Cordon_Domain_BaseDecorationView_o *v60; // x0
  System_String_o *faction; // x21
  System_String_o *v62; // x0
  const MethodInfo *v63; // x3
  MethodInfo methoda; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o v65; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v66; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v70; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v71; // 0:s2.4,4:s3.4

  if ( (byte_2077431 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.BaseDecorationView[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.Remove());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1754_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13185);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_13553);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_15326);
    sub_CB6B1C(&StringLiteral_10039);
    sub_CB6B1C(&StringLiteral_540);
    sub_CB6B1C(&StringLiteral_15328);
    sub_CB6B1C(&StringLiteral_11402);
    byte_2077431 = 1;
  }
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1754_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1754_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1754_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_71;
  *(_QWORD *)(v7 + 32) = this;
  sub_CB6AC8(v7 + 32, this);
  if ( p == nullptr )
    goto LABEL_71;
  v10 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v9);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( ((unsigned __int8)result & 1) == 0 || v10 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( c == nullptr )
    goto LABEL_71;
  if ( System.String$$op_Inequality(v10->fields.id, c->fields.target, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( !Cordon.Domain.GameWorld$$FactionManagement(this, p, v12) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( !Cordon.Domain.GameWorld$$Present(this, p, v13) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( !Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v14) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( p->fields.jumpRemaining > 0.02f )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
  if ( PreviewPlayerAirborne != nullptr
    && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
          PreviewPlayerAirborne->fields.method_code,
          p,
          PreviewPlayerAirborne->fields.method)
      & 1) != 0 )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  }
  if ( this->fields.PreviewBaseDecoration == nullptr || this->fields.PreviewPlacedWarehouseReach == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15328,
             nullptr);
  v65 = *(Cordon_Domain_Point_o *)&c->fields.x;
  methoda.methodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v65, v15, v16, &methoda);
  v18 = *(float *)&methoda.methodPointer;
  v19 = (unsigned __int64)methoda.methodPointer >> 32;
  *(_QWORD *)(v7 + 20) = methoda.methodPointer;
  b.fields.x = v18;
  LODWORD(b.fields.z) = v19;
  v66.fields.x = Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr);
  x = v66.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v66, (const MethodInfo *)(v7 + 20)) )
    goto LABEL_33;
  aimY = c->fields.aimY;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_33;
  aimX = c->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_33;
  v24 = c->fields.aimX;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v21);
  if ( fabsf(v24) > 180.01f
    || x < 1.6f
    || x > 8.0
    || Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v10->fields.position, nullptr) > 47.0
    || !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v7 + 20), 2.0, v25)
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(
                                                               this,
                                                               *(Cordon_Domain_Point_o *)(v7 + 20),
                                                               6.0,
                                                               v26))
      & 1) != 0 )
  {
LABEL_33:
    v27 = &StringLiteral_9697;
    v28 = &StringLiteral_11402;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
  }
  PreviewBaseDecoration = this->fields.PreviewBaseDecoration;
  if ( PreviewBaseDecoration == nullptr )
    goto LABEL_71;
  v31 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_FactionBase_o *, __int64, intptr_t, float, float, float, float))PreviewBaseDecoration->fields.invoke_impl)(
          PreviewBaseDecoration->fields.method_code,
          p,
          v10,
          StringLiteral_10413,
          PreviewBaseDecoration->fields.method,
          *(float *)(v7 + 20),
          *(float *)(v7 + 24),
          c->fields.aimY,
          c->fields.aimX);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v32);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ValidDecoration(
                                       v10,
                                       (Cordon_Domain_BaseDecorationView_o *)v31,
                                       v30);
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_44;
  if ( v31 == 0 )
    goto LABEL_71;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v31 + 16), 2.0, v33)
    || Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v31 + 16), 6.0, v34) )
  {
LABEL_44:
    v27 = &StringLiteral_9697;
    v28 = &StringLiteral_13185;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
  }
  *(_QWORD *)(v7 + 20) = *(_QWORD *)(v31 + 16);
  v37 = *(float *)(v31 + 24);
  campfire = (float *)v10->fields.campfire;
  *(float *)(v7 + 16) = v37;
  if ( campfire != nullptr )
  {
    v39 = campfire[4];
    z = campfire[5];
    v41 = campfire[6];
  }
  else
  {
    v39 = v10->fields.position.fields.x;
    z = v10->fields.position.fields.z;
    point.fields.x = v39;
    point.fields.z = z;
    *(float *)&v36 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, v10->fields.id, v35);
    v37 = *(float *)(v7 + 16);
    v41 = *(float *)&v36;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  if ( vabds_f32(v41, v37) < 2.0 )
  {
    v70.fields.x = v39;
    v70.fields.z = z;
    if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v70, nullptr) < 2.6f )
      goto LABEL_66;
  }
  *(float *)&v43 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v10, v35);
  v44 = *(float *)&v43;
  v45 = *(float *)(v7 + 16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v43 = j_il2cpp_runtime_class_init(v43);
  *(float *)&v43 = vabds_f32(v44, v45);
  if ( *(float *)&v43 < 2.0 )
  {
    v46 = *(float *)(v7 + 20);
    v47 = *(float *)(v7 + 24);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v43);
    v71 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v10, v42);
    a.fields.x = v46;
    a.fields.z = v47;
    if ( Cordon.Domain.Point$$Distance(a, v71, nullptr) < 2.6f )
      goto LABEL_66;
  }
  result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDecorationView[]_TypeInfo`, 2);
  if ( result == nullptr )
    goto LABEL_71;
  v48 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
  sub_BBE6BC(result, 0, v10->fields.flag);
  sub_BBE6BC(v48, 1, v10->fields.tradeDepot);
  v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v49,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v48,
         v49,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>()) )
  {
    goto LABEL_66;
  }
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v10->fields.fixtures;
  v51 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v51,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         fixtures,
         v51,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>()) )
  {
    goto LABEL_66;
  }
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$BarricadeBlocks(
                                       this,
                                       *(Cordon_Domain_Point_o *)(v7 + 20),
                                       *(float *)(v7 + 16),
                                       0.45f,
                                       v52);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_66;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_71;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v55 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v55,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__2()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       players,
                                       v55,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_66:
    v27 = &StringLiteral_9029;
    v28 = &StringLiteral_13553;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
  }
  v56 = this->fields.State;
  if ( v56 == nullptr )
    goto LABEL_71;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v56->fields.npcs;
  v58 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v58,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1754_0.<MoveBaseTechnician>b__3()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         npcs,
         v58,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
  {
    goto LABEL_66;
  }
  result = Cordon.Domain.GameWorld$$CraftBasePart(
             this,
             p,
             (System_String_o *)StringLiteral_10039,
             v10->fields.technicianSite != nullptr,
             v59);
  if ( result == nullptr )
LABEL_71:
    sub_CB6D80(result);
  if ( result->fields.ok )
  {
    v60 = Cordon.Domain.BaseDecorationView$$Copy((Cordon_Domain_BaseDecorationView_o *)v31, nullptr);
    v10->fields.technicianSite = v60;
    sub_CB6AC8(&v10->fields.technicianSite, v60);
    result = (Cordon_Domain_Result_o *)this->fields.baseTechnicianSites;
    if ( result != nullptr )
    {
      System.Collections.Generic.Dictionary<object, ValueTuple<object, object>>$$Remove(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)result,
        (Il2CppObject *)v10->fields.faction,
        (const MethodInfo_18871C4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.Remove());
      faction = p->fields.faction;
      v62 = System.String$$Concat(p->fields.name, (System_String_o *)StringLiteral_540, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(this, faction, v62, v63);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15326, nullptr);
    }
    goto LABEL_71;
  }
  return result;
}

