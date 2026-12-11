// Function: MoveFactionWarehouse
// Signature: private Result MoveFactionWarehouse(Player p, Command c) { }
// Resolved:  0x010C8A0C (via va)
// Source:    RVA 0x10C8A0C, Offset 0x10C4A0C, VA 0x10C8A0C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$MoveFactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 v7; // x21
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **v9; // x20
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *v12; // x8
  const MethodInfo *v13; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_FactionBase_o *v18; // x0
  Cordon_Domain_Point_o **v19; // x22
  const MethodInfo *v20; // x2
  float v21; // s2
  float v22; // s3
  Cordon_Domain_Point_o *v23; // x9
  float x; // s8
  long double v25; // q0
  float aimY; // s9
  float aimX; // s9
  float v28; // s9
  const MethodInfo *v29; // x1
  const MethodInfo *v30; // x1
  __int64 *v31; // x8
  __int64 *v32; // x9
  System_Func_Player__FactionBase__string__Point__float__float__BaseDecorationView__o *PreviewBaseDecoration; // x8
  __int64 v34; // x0
  const MethodInfo *v35; // x2
  long double v36; // q0
  Cordon_Domain_FactionBase_o *v37; // x24
  Cordon_Domain_BaseDecorationView_o *v38; // x23
  const MethodInfo *v39; // x1
  const MethodInfo *v40; // x1
  const MethodInfo *v41; // x2
  Cordon_Domain_Point_o position; // x8
  Cordon_Domain_FactionBase_o *v43; // x1
  float floorHeight; // s2
  float *campfire; // x9
  float v46; // s9
  float z; // s10
  float v48; // s3
  float v49; // s11
  float v50; // s0
  long double v51; // q0
  float v52; // s12
  Cordon_Domain_Point_o *v53; // x8
  Cordon_Domain_Point_o v54; // x9
  float v55; // s9
  float v56; // s10
  Cordon_Domain_Point_o *v57; // x8
  Cordon_Domain_Point_o v58; // x9
  float v59; // s9
  float v60; // s10
  Cordon_Domain_Point_o *v61; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x24
  System_Func_TSource__bool__o *v63; // x25
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v66; // x25
  Cordon_Domain_WorldState_o *v67; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x24
  System_Func_TSource__bool__o *v69; // x25
  Cordon_Domain_Point_o *v70; // x22
  System_Collections_Generic_Dictionary_string__string__o *openedWarehouses; // x22
  System_Func_TSource__bool__o *v72; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v73; // x21
  long double v74; // q0
  Cordon_Domain_GameWorld___c_c *v75; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1939_4; // x22
  Cordon_Domain_GameWorld___c_o *v78; // x23
  System_Func_KeyValuePair_string__string___string__o **p__9__1939_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v80; // x0
  Cordon_Domain_GameWorld_CombatFrame_array *v81; // x8
  Cordon_Domain_GameWorld_o *v82; // x21
  unsigned __int64 v83; // x22
  Cordon_Domain_Player_o *v84; // x8
  System_String_o *faction; // x20
  System_String_o *v86; // x0
  const MethodInfo *v87; // x3
  MethodInfo methoda; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o b; // 0:x8.8
  Cordon_Domain_Point_o v90; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v91; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v94; // 0:s2.4,4:s3.4

  if ( (byte_20774AF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, string>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, string>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, string>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, string>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MoveFactionWarehouse>b__1939_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1939_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_12612);
    sub_CB6B1C(&StringLiteral_14880);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_538);
    sub_CB6B1C(&StringLiteral_13215);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13161);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_11450);
    sub_CB6B1C(&StringLiteral_14881);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_12861);
    byte_20774AF = 1;
  }
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1939_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1939_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1939_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_101;
  *(_QWORD *)(v7 + 32) = p;
  v9 = (Cordon_Domain_Player_o **)(v7 + 32);
  sub_CB6AC8(v7 + 32, p);
  *(_QWORD *)(v7 + 40) = this;
  sub_CB6AC8(v7 + 40, this);
  if ( !Cordon.Domain.GameWorld$$CanMoveFactionWarehouse(this, *(Cordon_Domain_Player_o **)(v7 + 32), v10)
    || !Cordon.Domain.GameWorld$$Present(this, *v9, v11)
    || (v12 = *v9, *v9 == nullptr)
    || v12->fields.jumpRemaining > 0.02f
    || ((IsNullOrEmpty = System.String$$IsNullOrEmpty(v12->fields.ladderId, nullptr)) & 1) == 0
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((IsNullOrEmpty = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                           PreviewPlayerAirborne->fields.method_code,
                           *v9,
                           PreviewPlayerAirborne->fields.method))
      & 1) != 0 )
  {
    v15 = &StringLiteral_6868;
    v16 = &StringLiteral_14881;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( *v9 == nullptr )
    goto LABEL_101;
  v18 = Cordon.Domain.GameWorld$$BaseFor(this, (*v9)->fields.faction, v13);
  *(_QWORD *)(v7 + 48) = v18;
  v19 = (Cordon_Domain_Point_o **)(v7 + 48);
  sub_CB6AC8(v7 + 48, v18);
  IsNullOrEmpty = System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( (IsNullOrEmpty & 1) != 0 || *v19 == nullptr )
    goto LABEL_40;
  if ( c == nullptr )
    goto LABEL_101;
  if ( System.String$$op_Inequality(*(System_String_o **)&(*v19)[2], c->fields.target, nullptr)
    || !Cordon.Domain.GameWorld$$InsideFactionBase(this, *v9, v20)
    || this->fields.PreviewBaseDecoration == nullptr
    || this->fields.PreviewPlacedWarehouseReach == nullptr )
  {
LABEL_40:
    v15 = &StringLiteral_6928;
    v16 = &StringLiteral_13215;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v90 = *(Cordon_Domain_Point_o *)&c->fields.x;
  methoda.methodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v90, v21, v22, &methoda);
  b = (Cordon_Domain_Point_o)methoda.methodPointer;
  *(_QWORD *)(v7 + 20) = methoda.methodPointer;
  v23 = *(Cordon_Domain_Point_o **)(v7 + 32);
  if ( v23 == nullptr )
    goto LABEL_101;
  v91.fields.x = Cordon.Domain.Point$$Distance(v23[19], b, nullptr);
  x = v91.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v91, (const MethodInfo *)(v7 + 20)) )
    goto LABEL_38;
  aimY = c->fields.aimY;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_38;
  aimX = c->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_38;
  v28 = c->fields.aimX;
  IsNullOrEmpty = (__int64)System.Math_TypeInfo;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v25);
  if ( fabsf(v28) > 180.01f || x < 1.6f || x > 8.0 )
    goto LABEL_38;
  if ( *v19 == nullptr )
    goto LABEL_101;
  if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), (*v19)[5], nullptr) > 47.0
    || !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v7 + 20), 2.0, v29)
    || ((IsNullOrEmpty = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v7 + 20), 6.0, v30)) & 1) != 0 )
  {
LABEL_38:
    v31 = &StringLiteral_9697;
    v32 = &StringLiteral_11450;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  PreviewBaseDecoration = this->fields.PreviewBaseDecoration;
  if ( PreviewBaseDecoration == nullptr )
    goto LABEL_101;
  v34 = ((__int64 (__fastcall *)(intptr_t, _QWORD, _QWORD, __int64, intptr_t, float, float, float, float))PreviewBaseDecoration->fields.invoke_impl)(
          PreviewBaseDecoration->fields.method_code,
          *(_QWORD *)(v7 + 32),
          *(_QWORD *)(v7 + 48),
          StringLiteral_10413,
          PreviewBaseDecoration->fields.method,
          *(float *)(v7 + 20),
          *(float *)(v7 + 24),
          c->fields.aimY,
          c->fields.aimX);
  v37 = *(Cordon_Domain_FactionBase_o **)(v7 + 48);
  v38 = (Cordon_Domain_BaseDecorationView_o *)v34;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  IsNullOrEmpty = Cordon.Domain.GameWorld$$ValidDecoration(v37, v38, v35);
  if ( (IsNullOrEmpty & 1) == 0 )
    goto LABEL_48;
  if ( v38 == nullptr )
    goto LABEL_101;
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, v38->fields.position, 2.0, v39)
    || ((IsNullOrEmpty = Cordon.Domain.GameWorld$$NearHazard(this, v38->fields.position, 6.0, v40)) & 1) != 0 )
  {
LABEL_48:
    v31 = &StringLiteral_9697;
    v32 = &StringLiteral_13161;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  position = v38->fields.position;
  v43 = *(Cordon_Domain_FactionBase_o **)(v7 + 48);
  *(Cordon_Domain_Point_o *)(v7 + 20) = position;
  floorHeight = v38->fields.floorHeight;
  *(float *)(v7 + 16) = floorHeight;
  if ( v43 == nullptr )
    goto LABEL_101;
  campfire = (float *)v43->fields.campfire;
  if ( campfire != nullptr )
  {
    v46 = campfire[4];
    z = campfire[5];
    v48 = position.fields.x;
    v49 = campfire[6];
    at.fields.z = position.fields.z;
  }
  else
  {
    v46 = v43->fields.position.fields.x;
    z = v43->fields.position.fields.z;
    point.fields.x = v46;
    point.fields.z = z;
    v50 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, v43->fields.id, v41);
    v48 = *(float *)(v7 + 20);
    at.fields.z = *(float *)(v7 + 24);
    v49 = v50;
    v43 = *(Cordon_Domain_FactionBase_o **)(v7 + 48);
    floorHeight = *(float *)(v7 + 16);
  }
  at.fields.x = v48;
  if ( Cordon.Domain.GameWorld$$TechnicianSiteConflict(
         (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
         v43,
         at,
         floorHeight,
         2.6f,
         v41) )
  {
    goto LABEL_78;
  }
  IsNullOrEmpty = (__int64)System.Math_TypeInfo;
  v52 = *(float *)(v7 + 16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v51 = j_il2cpp_runtime_class_init(v51);
  *(float *)&v51 = vabds_f32(v49, v52);
  if ( *(float *)&v51 < 2.0 )
  {
    v94.fields.x = v46;
    v94.fields.z = z;
    *(float *)&v51 = Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v94, nullptr);
    if ( *(float *)&v51 < 2.6f )
      goto LABEL_78;
  }
  v53 = *v19;
  if ( *v19 == nullptr )
LABEL_101:
    sub_CB6D80(IsNullOrEmpty);
  v54 = v53[12];
  if ( v54 != 0 )
  {
    IsNullOrEmpty = (__int64)System.Math_TypeInfo;
    v55 = *(float *)(*(_QWORD *)&v54 + 24LL);
    v56 = *(float *)(v7 + 16);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v51 = j_il2cpp_runtime_class_init(v51);
      v53 = *v19;
    }
    *(float *)&v51 = vabds_f32(v55, v56);
    if ( *(float *)&v51 < 2.0 )
    {
      if ( v53 == nullptr )
        goto LABEL_101;
      v57 = (Cordon_Domain_Point_o *)v53[12];
      if ( v57 == nullptr )
        goto LABEL_101;
      *(float *)&v51 = Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v57[2], nullptr);
      if ( *(float *)&v51 < 2.6f )
        goto LABEL_78;
      v53 = *v19;
    }
    if ( v53 == nullptr )
      goto LABEL_101;
  }
  v58 = v53[10];
  if ( v58 == 0 )
    goto LABEL_77;
  IsNullOrEmpty = (__int64)System.Math_TypeInfo;
  v59 = *(float *)(*(_QWORD *)&v58 + 24LL);
  v60 = *(float *)(v7 + 16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v51);
    v53 = *v19;
  }
  if ( vabds_f32(v59, v60) < 2.0 )
  {
    if ( v53 == nullptr )
      goto LABEL_101;
    v61 = (Cordon_Domain_Point_o *)v53[10];
    if ( v61 == nullptr )
      goto LABEL_101;
    if ( Cordon.Domain.Point$$Distance(*(Cordon_Domain_Point_o *)(v7 + 20), v61[2], nullptr) >= 2.6f )
    {
      v53 = *v19;
      goto LABEL_76;
    }
LABEL_78:
    v31 = &StringLiteral_9029;
    v32 = &StringLiteral_12861;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
LABEL_76:
  if ( v53 == nullptr )
    goto LABEL_101;
LABEL_77:
  v62 = (System_Collections_Generic_IEnumerable_TSource__o *)v53[14];
  v63 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v63,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__0()`,
    0);
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    v62,
                    v63,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( (IsNullOrEmpty & 1) != 0 )
    goto LABEL_78;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_101;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v66 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v66,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__1()`,
    0);
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    players,
                    v66,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
LABEL_83:
    v31 = &StringLiteral_9029;
    v32 = &StringLiteral_12612;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  v67 = this->fields.State;
  if ( v67 == nullptr )
    goto LABEL_101;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v67->fields.npcs;
  v69 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v69,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__2()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         npcs,
         v69,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>()) )
  {
    goto LABEL_83;
  }
  v70 = *v19;
  IsNullOrEmpty = (__int64)Cordon.Domain.BaseDecorationView$$Copy(v38, nullptr);
  if ( v70 == nullptr )
    goto LABEL_101;
  v70[11] = (Cordon_Domain_Point_o)IsNullOrEmpty;
  sub_CB6AC8(&v70[11], IsNullOrEmpty);
  openedWarehouses = this->fields.openedWarehouses;
  v72 = *(System_Func_TSource__bool__o **)(v7 + 56);
  if ( v72 == nullptr )
  {
    v72 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, string>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, object>, bool>$$.ctor(
      v72,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1939_0.<MoveFactionWarehouse>b__3()`,
      0);
    *(_QWORD *)(v7 + 56) = v72;
    sub_CB6AC8(v7 + 56, v72);
  }
  v73 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
          (System_Collections_Generic_IEnumerable_TSource__o *)openedWarehouses,
          v72,
          (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, string>>());
  v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v74 = j_il2cpp_runtime_class_init(v74);
    v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v75->static_fields;
  _9__1939_4 = (System_Func_TSource__TResult__o *)static_fields->__9__1939_4;
  if ( _9__1939_4 == nullptr )
  {
    if ( *(&v75->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v74);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v78 = static_fields->__9;
    _9__1939_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, string>, string>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      _9__1939_4,
      v78,
      `Method$Cordon.Domain.GameWorld.<>c.<MoveFactionWarehouse>b__1939_4()`,
      0);
    p__9__1939_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1939_4;
    *p__9__1939_4 = (System_Func_KeyValuePair_string__string___string__o *)_9__1939_4;
    sub_CB6AC8(p__9__1939_4, _9__1939_4);
  }
  v80 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, object>, object>(
                                                               v73,
                                                               _9__1939_4,
                                                               (const MethodInfo_1314094 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, string>, string>());
  IsNullOrEmpty = (__int64)System.Linq.Enumerable$$ToArray<object>(
                             v80,
                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  if ( IsNullOrEmpty == 0 )
    goto LABEL_101;
  v81 = *(Cordon_Domain_GameWorld_CombatFrame_array **)(IsNullOrEmpty + 24);
  v82 = (Cordon_Domain_GameWorld_o *)IsNullOrEmpty;
  if ( (int)v81 >= 1 )
  {
    v83 = 0;
    do
    {
      if ( v83 >= (unsigned int)v81 )
        sub_CB6D88(IsNullOrEmpty);
      IsNullOrEmpty = (__int64)this->fields.openedWarehouses;
      if ( IsNullOrEmpty == 0 )
        goto LABEL_101;
      IsNullOrEmpty = System.Collections.Generic.Dictionary<object, object>$$Remove(
                        (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                        *((Il2CppObject **)&v82->fields.combatFrameCursor + v83),
                        (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
      LODWORD(v81) = v82->fields.combatFrames;
    }
    while ( (__int64)++v83 < (int)v81 );
  }
  v84 = *v9;
  if ( *v9 == nullptr )
    goto LABEL_101;
  faction = v84->fields.faction;
  v86 = System.String$$Concat(v84->fields.name, (System_String_o *)StringLiteral_538, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v86, v87);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14880, nullptr);
}

