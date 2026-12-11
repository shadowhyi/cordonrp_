// Function: PlaceConstruction
// Signature: private Result PlaceConstruction(Player p, Command c) { }
// Resolved:  0x010C5C3C (via va)
// Source:    RVA 0x10C5C3C, Offset 0x10C1C3C, VA 0x10C5C3C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceConstruction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1761_0_o *v7; // x21
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Command_o **p_c; // x23
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionBase_o *v11; // x25
  const MethodInfo *v12; // x4
  float v13; // s2
  float v14; // s3
  float x; // s8
  long double v16; // q0
  float aimY; // s9
  float aimX; // s9
  float v19; // s9
  const MethodInfo *v20; // x1
  __int64 *v21; // x8
  __int64 *v22; // x9
  System_String_o *v23; // x0
  System_String_o *v24; // x1
  System_Func_Player__FactionBase__string__Point__float__float__BaseFixtureView__o *PreviewPlaceConstruction; // x9
  __int64 v26; // x0
  Cordon_Domain_BaseFixtureView_o **p_f; // x26
  System_Collections_Generic_IEnumerable_TSource__o *doors; // x27
  System_Func_TSource__bool__o *v29; // x26
  bool v30; // w0
  System_String_o **v31; // x8
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // x26
  System_Func_TSource__bool__o *v33; // x27
  Cordon_Domain_GameWorld___c__DisplayClass1761_1_o *v34; // x26
  Cordon_Domain_GameWorld___c__DisplayClass1761_0_o **p_CS___8__locals1; // x27
  Cordon_Domain_BaseFixtureView_o *f; // x8
  const MethodInfo *v37; // x2
  float v38; // s0
  _BOOL4 LivingSocialEnabled; // w8
  Cordon_Domain_Point_o *v40; // x8
  Cordon_Domain_Point_o *v41; // x8
  Cordon_Domain_BaseDecorationView_o *campfire; // x9
  float *p_position; // x10
  bool v44; // zf
  float *p_z; // x9
  const MethodInfo *v46; // x2
  const MethodInfo *v47; // x1
  long double v48; // q0
  Cordon_Domain_BaseFixtureView_o *v49; // x8
  float v50; // s8
  float floorHeight; // s9
  Cordon_Domain_BaseFixtureView_o *v52; // x8
  float v53; // s8
  float z; // s9
  System_Collections_Generic_IEnumerable_TSource__o *v55; // x22
  System_Func_TSource__bool__o *v56; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x22
  System_Func_TSource__bool__o *v58; // x27
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v61; // x27
  Cordon_Domain_WorldState_o *v62; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x22
  System_Func_TSource__bool__o *v64; // x27
  const MethodInfo *v65; // x2
  Cordon_Domain_BaseDecorationView_o *v66; // x9
  Cordon_Domain_Point_o *v67; // x8
  float *v68; // x10
  bool v69; // zf
  float *v70; // x9
  float v71; // s8
  float v72; // s9
  const MethodInfo *v73; // x1
  long double v74; // q0
  Cordon_Domain_Point_o *v75; // x8
  float v76; // s8
  float v77; // s9
  float v78; // s0
  Cordon_Domain_GameWorld___c__DisplayClass1761_0_Fields *v79; // x9
  Cordon_Domain_Point_o *tradeDepot; // x8
  float v81; // s0
  Cordon_Domain_Point_o *flag; // x8
  Cordon_Domain_Point_o *v83; // x9
  Cordon_Domain_WorldState_o *v84; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v85; // x25
  System_Func_TSource__bool__o *v86; // x26
  Cordon_Domain_WorldState_o *v87; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v88; // x25
  System_Func_TSource__bool__o *v89; // x26
  System_String_o *item; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v91; // x25
  System_Func_TSource__bool__o *v92; // x26
  bool v93; // w0
  const MethodInfo *v94; // x4
  System_Collections_Generic_IEnumerable_TSource__o *v95; // x23
  System_Func_TSource__bool__o *v96; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v97; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v98; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v99; // x21
  __n128 v100; // q0
  Cordon_Domain_GameWorld___c_c *v101; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1761_4; // x23
  Cordon_Domain_GameWorld___c_o *v104; // x25
  System_Func_BaseFixtureView__string__o **p__9__1761_4; // x0
  System_Collections_Generic_IComparer_TKey__o *v106; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v107; // x0
  System_Object_array *v108; // x0
  System_String_o *faction; // x21
  System_String_o *v110; // x0
  const MethodInfo *v111; // x3
  Cordon_Domain_Point_o *v112; // x8
  System_String_o *v113; // x0
  System_String_o *v114; // x0
  __int64 *v115; // x8
  System_Collections_Generic_IEnumerable_TSource__o **p_fixtures; // [xsp+8h] [xbp-88h]
  Cordon_Domain_Point_o **p_fields; // [xsp+10h] [xbp-80h]
  MethodInfo methoda; // [xsp+18h] [xbp-78h] BYREF
  Cordon_Domain_Point_o v119; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v121; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v123; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v124; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v125; // 0:s2.4,4:s3.4

  if ( (byte_2077436 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.BaseDecorationView[]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.BaseFixtureView[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDoorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<BaseFixtureView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDoorView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PlaceConstruction>b__1761_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1761_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1761_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8546);
    sub_CB6B1C(&StringLiteral_12485);
    sub_CB6B1C(&StringLiteral_11018);
    sub_CB6B1C(&StringLiteral_12860);
    sub_CB6B1C(&StringLiteral_15155);
    sub_CB6B1C(&StringLiteral_603);
    sub_CB6B1C(&StringLiteral_11401);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_13186);
    sub_CB6B1C(&StringLiteral_13207);
    sub_CB6B1C(&StringLiteral_13549);
    sub_CB6B1C(&StringLiteral_10407);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12799);
    sub_CB6B1C(&StringLiteral_13551);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_12108);
    sub_CB6B1C(&StringLiteral_568);
    byte_2077436 = 1;
  }
  methoda.methodPointer = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1761_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1761_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1761_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_133;
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields.c, c);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  if ( p == nullptr )
    goto LABEL_133;
  v11 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ConstructionAllowed(this, p, v11, *p_c, v12);
  if ( ((unsigned __int8)result & 1) == 0 || this->fields.PreviewPlaceConstruction == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15155,
             nullptr);
  if ( *p_c == nullptr )
    goto LABEL_133;
  Cordon.Domain.Point$$.ctor(*(Cordon_Domain_Point_o *)&(*p_c)->fields.x, v13, v14, &methoda);
  v119.fields.x = Cordon.Domain.Point$$Distance(
                    p->fields.position,
                    (Cordon_Domain_Point_o)methoda.methodPointer,
                    nullptr);
  x = v119.fields.x;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.Point$$get_Finite(v119, &methoda);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
LABEL_26:
    v21 = &StringLiteral_9697;
    v22 = &StringLiteral_11401;
LABEL_27:
    v23 = (System_String_o *)*v21;
    v24 = (System_String_o *)*v22;
    return Cordon.Domain.Result$$Fail(v23, v24, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_133;
  aimY = (*p_c)->fields.aimY;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_26;
  if ( *p_c == nullptr )
    goto LABEL_133;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld_TypeInfo;
  aimX = (*p_c)->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_26;
  if ( *p_c == nullptr )
    goto LABEL_133;
  v19 = (*p_c)->fields.aimX;
  result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  if ( fabsf(v19) > 180.01f || x < 1.6f || x > 8.0 )
    goto LABEL_26;
  if ( v11 == nullptr )
    goto LABEL_133;
  if ( Cordon.Domain.Point$$Distance(v11->fields.position, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) > 47.0 )
    goto LABEL_26;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NearHazard(
                                       this,
                                       (Cordon_Domain_Point_o)methoda.methodPointer,
                                       6.0,
                                       v20);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_26;
  if ( *p_c == nullptr )
    goto LABEL_133;
  PreviewPlaceConstruction = this->fields.PreviewPlaceConstruction;
  if ( PreviewPlaceConstruction == nullptr )
    goto LABEL_133;
  v26 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_FactionBase_o *, System_String_o *, intptr_t, float, float, float, float))PreviewPlaceConstruction->fields.invoke_impl)(
          PreviewPlaceConstruction->fields.method_code,
          p,
          v11,
          (*p_c)->fields.item,
          PreviewPlaceConstruction->fields.method,
          *(float *)&methoda.methodPointer,
          *((float *)&methoda.methodPointer + 1),
          (*p_c)->fields.aimY,
          (*p_c)->fields.aimX);
  v7->fields.f = (Cordon_Domain_BaseFixtureView_o *)v26;
  p_f = &v7->fields.f;
  sub_CB6AC8(&v7->fields, v26);
  if ( v7->fields.f == nullptr )
    goto LABEL_41;
  if ( *p_c == nullptr )
    goto LABEL_133;
  result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                       v7->fields.f->fields.kind,
                                       (*p_c)->fields.item,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)Cordon.Domain.BaseFurnitureRules$$Valid(v11, *p_f, nullptr))
      & 1) == 0 )
  {
LABEL_41:
    if ( *p_c != nullptr )
    {
      v30 = System.String$$op_Equality((*p_c)->fields.item, (System_String_o *)StringLiteral_10407, nullptr);
      v31 = (System_String_o **)&StringLiteral_13207;
      if ( !v30 )
        v31 = (System_String_o **)&StringLiteral_13186;
      v23 = (System_String_o *)StringLiteral_9697;
      v24 = *v31;
      return Cordon.Domain.Result$$Fail(v23, v24, nullptr);
    }
    goto LABEL_133;
  }
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  if ( *p_f == nullptr )
    goto LABEL_133;
  if ( System.String$$op_Equality((*p_f)->fields.kind, (System_String_o *)StringLiteral_10407, nullptr) )
  {
    doors = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.doors;
    v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v29,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__0()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           doors,
           v29,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDoorView>()) )
    {
      v21 = &StringLiteral_9029;
      v22 = &StringLiteral_12108;
      goto LABEL_27;
    }
  }
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.fixtures;
  p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o **)&v11->fields.fixtures;
  v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v33,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__1()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       fixtures,
                                       v33,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    v21 = &StringLiteral_9029;
    v22 = &StringLiteral_12860;
    goto LABEL_27;
  }
  if ( *p_fields == nullptr )
    goto LABEL_133;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.LivingSocialRules$$SeatKind(
                                       *(System_String_o **)&(*p_fields)[2],
                                       nullptr);
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_82;
  v34 = (Cordon_Domain_GameWorld___c__DisplayClass1761_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1761_1_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1761_1$$.ctor`(v34, nullptr);
  if ( v34 == nullptr )
    goto LABEL_133;
  v34->fields.CS___8__locals1 = v7;
  p_CS___8__locals1 = &v34->fields.CS___8__locals1;
  sub_CB6AC8(&v34->fields.CS___8__locals1, v7);
  if ( v34->fields.CS___8__locals1 == nullptr )
    goto LABEL_133;
  f = v34->fields.CS___8__locals1->fields.f;
  if ( f == nullptr )
    goto LABEL_133;
  v38 = Cordon.Domain.LivingSocialRules$$HalfWidth(f->fields.kind, nullptr);
  LivingSocialEnabled = this->fields.LivingSocialEnabled;
  v34->fields.radius = v38 + 1.2f;
  if ( !LivingSocialEnabled )
    goto LABEL_81;
  if ( *p_CS___8__locals1 == nullptr )
    goto LABEL_133;
  v40 = (Cordon_Domain_Point_o *)(*p_CS___8__locals1)->fields.f;
  if ( v40 == nullptr )
    goto LABEL_133;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$TechnicianSiteConflict(
                                       (Cordon_Domain_GameWorld_o *)result,
                                       v11,
                                       v40[3],
                                       v40[6].fields.x,
                                       v38 + 1.2f,
                                       v37);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_81:
    v21 = &StringLiteral_9029;
    v22 = &StringLiteral_13549;
    goto LABEL_27;
  }
  if ( *p_CS___8__locals1 == nullptr )
    goto LABEL_133;
  v41 = (Cordon_Domain_Point_o *)(*p_CS___8__locals1)->fields.f;
  if ( v41 == nullptr )
    goto LABEL_133;
  campfire = v11->fields.campfire;
  p_position = (float *)&campfire->fields.position;
  v44 = campfire == nullptr;
  if ( campfire != nullptr )
    p_z = &campfire->fields.position.fields.z;
  else
    p_z = &v11->fields.position.fields.z;
  if ( v44 )
    p_position = (float *)&v11->fields.position;
  b.fields.x = *p_position;
  b.fields.z = *p_z;
  if ( Cordon.Domain.Point$$Distance(v41[3], b, nullptr) < (float)(v34->fields.radius + 1.0) )
    goto LABEL_81;
  *(float *)&v48 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v11, v46);
  if ( *p_CS___8__locals1 == nullptr )
    goto LABEL_133;
  v49 = (*p_CS___8__locals1)->fields.f;
  if ( v49 == nullptr )
    goto LABEL_133;
  v50 = *(float *)&v48;
  result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
  floorHeight = v49->fields.floorHeight;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
  *(float *)&v48 = vabds_f32(v50, floorHeight);
  if ( *(float *)&v48 < 2.0 )
  {
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_133;
    v52 = (*p_CS___8__locals1)->fields.f;
    if ( v52 == nullptr )
      goto LABEL_133;
    v53 = v52->fields.position.fields.x;
    z = v52->fields.position.fields.z;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v48);
    v123 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v11, v47);
    a.fields.x = v53;
    a.fields.z = z;
    if ( Cordon.Domain.Point$$Distance(a, v123, nullptr) < (float)(v34->fields.radius + 1.0) )
      goto LABEL_81;
  }
  result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDecorationView[]_TypeInfo`, 2);
  if ( result == nullptr )
    goto LABEL_133;
  v55 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
  sub_BBE6BC(result, 0, v11->fields.flag);
  sub_BBE6BC(v55, 1, v11->fields.tradeDepot);
  v56 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v56,
    v34,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__5()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v55,
         v56,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>()) )
  {
    goto LABEL_81;
  }
  v57 = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.doors;
  v58 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v58,
    v34,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__6()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       v57,
                                       v58,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDoorView>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_81;
  State = this->fields.State;
  if ( State == nullptr )
LABEL_133:
    sub_CB6D80(result);
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v61 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v61,
    v34,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__7()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       players,
                                       v61,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_81;
  v62 = this->fields.State;
  if ( v62 == nullptr )
    goto LABEL_133;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v62->fields.npcs;
  v64 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v64,
    v34,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_1.<PlaceConstruction>b__8()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       npcs,
                                       v64,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  if ( ((unsigned __int8)result & 1) != 0 )
    goto LABEL_81;
LABEL_82:
  if ( *p_fields == nullptr )
    goto LABEL_133;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.BaseFurnitureRules$$Sandbag(
                                       *(System_String_o **)&(*p_fields)[2],
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    v66 = v11->fields.campfire;
    v67 = *p_fields;
    v68 = (float *)&v66->fields.position;
    v69 = v66 == nullptr;
    if ( v66 != nullptr )
      v70 = &v66->fields.position.fields.z;
    else
      v70 = &v11->fields.position.fields.z;
    if ( v69 )
      v68 = (float *)&v11->fields.position;
    if ( v67 == nullptr )
      goto LABEL_133;
    v71 = *v68;
    v72 = *v70;
    result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$TechnicianSiteConflict(
                                         (Cordon_Domain_GameWorld_o *)result,
                                         v11,
                                         v67[3],
                                         v67[6].fields.x,
                                         4.0,
                                         v65);
    if ( ((unsigned __int8)result & 1) != 0 )
      goto LABEL_107;
    if ( *p_fields == nullptr )
      goto LABEL_133;
    v124.fields.x = v71;
    v124.fields.z = v72;
    *(float *)&v74 = Cordon.Domain.Point$$Distance((*p_fields)[3], v124, nullptr);
    if ( *(float *)&v74 < 4.0 )
      goto LABEL_107;
    v75 = *p_fields;
    if ( *p_fields == nullptr )
      goto LABEL_133;
    v76 = v75[3].fields.x;
    v77 = v75[3].fields.z;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v74);
    v125 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v11, v73);
    v121.fields.x = v76;
    v121.fields.z = v77;
    v78 = Cordon.Domain.Point$$Distance(v121, v125, nullptr);
    v79 = &v7->fields;
    if ( v78 < 4.0 )
      goto LABEL_107;
    tradeDepot = (Cordon_Domain_Point_o *)v11->fields.tradeDepot;
    if ( tradeDepot != nullptr )
    {
      if ( *p_fields == nullptr )
        goto LABEL_133;
      v81 = Cordon.Domain.Point$$Distance((*p_fields)[3], tradeDepot[2], nullptr);
      v79 = &v7->fields;
      if ( v81 < 4.0 )
        goto LABEL_107;
    }
    flag = (Cordon_Domain_Point_o *)v11->fields.flag;
    if ( flag != nullptr )
    {
      v83 = (Cordon_Domain_Point_o *)v79->f;
      if ( v83 == nullptr )
        goto LABEL_133;
      if ( Cordon.Domain.Point$$Distance(v83[3], flag[2], nullptr) < 3.0 )
        goto LABEL_107;
    }
    v84 = this->fields.State;
    if ( v84 == nullptr )
      goto LABEL_133;
    v85 = (System_Collections_Generic_IEnumerable_TSource__o *)v84->fields.players;
    v86 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v86,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__9()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         v85,
                                         v86,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( ((unsigned __int8)result & 1) != 0 )
    {
LABEL_107:
      v21 = &StringLiteral_9029;
      v22 = &StringLiteral_13551;
      goto LABEL_27;
    }
    v87 = this->fields.State;
    if ( v87 == nullptr )
      goto LABEL_133;
    v88 = (System_Collections_Generic_IEnumerable_TSource__o *)v87->fields.npcs;
    v89 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v89,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__10()`,
      0);
    result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                         v88,
                                         v89,
                                         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
    if ( ((unsigned __int8)result & 1) != 0 )
      goto LABEL_107;
  }
  if ( *p_c == nullptr )
    goto LABEL_133;
  item = (*p_c)->fields.item;
  v91 = *p_fixtures;
  v92 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v92,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__2()`,
    0);
  v93 = System.Linq.Enumerable$$Any<object>_19928772(
          v91,
          v92,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  result = Cordon.Domain.GameWorld$$CraftBasePart(this, p, item, v93, v94);
  if ( result == nullptr )
    goto LABEL_133;
  if ( result->fields.ok )
  {
    v95 = *p_fixtures;
    v96 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v96,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1761_0.<PlaceConstruction>b__3()`,
      0);
    v97 = System.Linq.Enumerable$$Where<object>(
            v95,
            v96,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseFixtureView[]_TypeInfo`, 1);
    if ( result != nullptr )
    {
      v98 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
      sub_BBE6BC(result, 0, *p_fields);
      v99 = System.Linq.Enumerable$$Concat<object>(
              v97,
              v98,
              (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<BaseFixtureView>());
      v101 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v100 = j_il2cpp_runtime_class_init(*(long double *)&v100);
        v101 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v101->static_fields;
      _9__1761_4 = (System_Func_TSource__TKey__o *)static_fields->__9__1761_4;
      if ( _9__1761_4 == nullptr )
      {
        if ( *(&v101->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v100);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v104 = static_fields->__9;
        _9__1761_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<BaseFixtureView, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1761_4,
          v104,
          `Method$Cordon.Domain.GameWorld.<>c.<PlaceConstruction>b__1761_4()`,
          0);
        p__9__1761_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1761_4;
        *p__9__1761_4 = (System_Func_BaseFixtureView__string__o *)_9__1761_4;
        v100 = sub_CB6AC8(p__9__1761_4, _9__1761_4);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v100 = j_il2cpp_runtime_class_init(*(long double *)&v100);
      v106 = (System_Collections_Generic_IComparer_TKey__o *)sub_F48F90(0, *(long double *)&v100);
      v107 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                    v99,
                                                                    _9__1761_4,
                                                                    v106,
                                                                    (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<BaseFixtureView, string>());
      v108 = System.Linq.Enumerable$$ToArray<object>(
               v107,
               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
      *p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v108;
      sub_CB6AC8(p_fixtures, v108);
      faction = p->fields.faction;
      v110 = System.String$$Concat(p->fields.name, (System_String_o *)StringLiteral_568, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(this, faction, v110, v111);
      if ( *p_fields != nullptr )
      {
        result = (Cordon_Domain_Result_o *)Cordon.Domain.LivingSocialRules$$SeatKind(
                                             *(System_String_o **)&(*p_fields)[2],
                                             nullptr);
        v112 = *p_fields;
        if ( ((unsigned __int8)result & 1) == 0 )
        {
          if ( v112 == nullptr )
            goto LABEL_133;
          result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                               *(System_String_o **)&v112[2],
                                               (System_String_o *)StringLiteral_10407,
                                               nullptr);
          if ( ((unsigned __int8)result & 1) != 0 )
          {
            v115 = &StringLiteral_12799;
          }
          else
          {
            if ( *p_fields == nullptr )
              goto LABEL_133;
            if ( System.String$$op_Equality(
                   *(System_String_o **)&(*p_fields)[2],
                   (System_String_o *)StringLiteral_8546,
                   nullptr) )
            {
              v115 = &StringLiteral_12485;
            }
            else
            {
              v115 = &StringLiteral_11018;
            }
          }
          v114 = (System_String_o *)*v115;
          return Cordon.Domain.Result$$Good(v114, nullptr);
        }
        if ( v112 != nullptr )
        {
          v113 = Cordon.Domain.LivingSocialRules$$SeatName(*(System_String_o **)&v112[2], nullptr);
          v114 = System.String$$Concat(v113, (System_String_o *)StringLiteral_603, nullptr);
          return Cordon.Domain.Result$$Good(v114, nullptr);
        }
      }
    }
    goto LABEL_133;
  }
  return result;
}

