// Function: PlaceBaseDoor
// Signature: private Result PlaceBaseDoor(Player p, Command c) { }
// Resolved:  0x00FFD084 (via va)
// Source:    RVA 0xFFD084, Offset 0xFF9084, VA 0xFFD084

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceBaseDoor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1782_0_o *v7; // x23
  Cordon_Domain_Result_o *result; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionBase_o *v10; // x22
  const MethodInfo *v11; // x3
  float v12; // s2
  float v13; // s3
  Cordon_Domain_BaseDoorView_array *doors; // x8
  System_Collections_Generic_IEnumerable_TSource__o **p_doors; // x21
  float x; // s8
  long double v17; // q0
  float aimY; // s9
  float aimX; // s9
  float v20; // s9
  __int64 *v21; // x8
  __int64 *v22; // x9
  System_String_o *v23; // x0
  System_String_o *v24; // x1
  System_String_o *v25; // x0
  System_String_o *v26; // x0
  __int64 *v27; // x8
  float aimZ; // s0
  const MethodInfo *v29; // x1
  int32_t Item1; // w25
  System_String_o *v31; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  long double v34; // q0
  long double v35; // q1
  long double v36; // q2
  long double v37; // q3
  Cordon_Domain_WorldState_o *v38; // x8
  System_Func_Player__FactionBase__Point__float__float__int__BaseDoorView__o *PreviewFitDoor; // x8
  float v40; // s0
  unsigned int v41; // w10
  bool v42; // zf
  __int64 v43; // x3
  Cordon_Domain_Point_o **p_fields; // x25
  Cordon_Domain_Point_o *v45; // x8
  float v46; // s0
  int v47; // w10
  const MethodInfo *v48; // x1
  System_Func_TSource__bool__o *v49; // x24
  System_Func_TSource__bool__o *v50; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x24
  const MethodInfo *v52; // x1
  long double v53; // q0
  const MethodInfo *v54; // x2
  float v55; // s0
  Cordon_Domain_Point_o *v56; // x8
  long double v57; // q0
  float v58; // s8
  float v59; // s10
  Cordon_Domain_BaseDecorationView_o *campfire; // x9
  float *p_z; // x10
  float *p_position; // x9
  const MethodInfo *v63; // x2
  long double v64; // q0
  Cordon_Domain_Point_o *v65; // x1
  Cordon_Domain_BaseDecorationView_o *v66; // x8
  float floorHeight; // s8
  float v68; // s9
  const MethodInfo *v69; // x4
  const MethodInfo *v70; // x1
  Cordon_Domain_Point_o *v71; // x22
  Cordon_Domain_Point_o *v72; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v73; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v74; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v75; // x0
  System_Object_array *v76; // x0
  System_String_o *faction; // x21
  System_String_o *v78; // x0
  const MethodInfo *v79; // x3
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+8h] [xbp-98h]
  System_Collections_Generic_IEnumerable_TSource__o *sourcea; // [xsp+8h] [xbp-98h]
  System_Collections_Generic_IEnumerable_TSource__o *sourceb; // [xsp+8h] [xbp-98h]
  int v83; // [xsp+14h] [xbp-8Ch] BYREF
  double value; // [xsp+18h] [xbp-88h] BYREF
  MethodInfo methoda; // [xsp+28h] [xbp-78h] BYREF
  Cordon_Domain_Point_o v86; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v87; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  if ( (byte_2077444 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.BaseDecorationView[]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.BaseDoorView[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDecorationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDoorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<BaseDoorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BaseDoorView>());
    sub_CB6B1C(&System.Func<BaseDecorationView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseDoorView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1782_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11694);
    sub_CB6B1C(&StringLiteral_13501);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_7625);
    sub_CB6B1C(&StringLiteral_7626);
    sub_CB6B1C(&StringLiteral_12680);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_10400);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_12709);
    sub_CB6B1C(&StringLiteral_11634);
    sub_CB6B1C(&StringLiteral_12854);
    sub_CB6B1C(&StringLiteral_436);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_11633);
    sub_CB6B1C(&StringLiteral_476);
    sub_CB6B1C(&StringLiteral_13940);
    byte_2077444 = 1;
  }
  methoda.methodPointer = nullptr;
  value = 0.0;
  v83 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1782_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1782_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1782_0$$.ctor`(v7, nullptr);
  if ( p == nullptr )
    goto LABEL_100;
  v10 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v9);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$DoorBuilder(this, p, v10, v11);
  if ( ((unsigned __int8)result & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_11634,
             nullptr);
  if ( v10 == nullptr || c == nullptr )
    goto LABEL_100;
  result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(v10->fields.id, c->fields.target, nullptr);
  if ( ((unsigned __int8)result & 1) != 0 || this->fields.PreviewFitDoor == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_11634,
             nullptr);
  p_doors = (System_Collections_Generic_IEnumerable_TSource__o **)&v10->fields.doors;
  doors = v10->fields.doors;
  if ( doors == nullptr )
    goto LABEL_100;
  if ( SLODWORD(doors->max_length) >= 12 )
  {
    v83 = 12;
    v25 = System.Int32$$ToString((int32_t)&v83, nullptr);
    v26 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_12680,
            v25,
            (System_String_o *)StringLiteral_436,
            nullptr);
    v27 = &StringLiteral_8595;
LABEL_25:
    v24 = v26;
    v23 = (System_String_o *)*v27;
    return Cordon.Domain.Result$$Fail(v23, v24, nullptr);
  }
  Cordon.Domain.Point$$.ctor(*(Cordon_Domain_Point_o *)&c->fields.x, v12, v13, &methoda);
  v86.fields.x = Cordon.Domain.Point$$Distance(
                   p->fields.position,
                   (Cordon_Domain_Point_o)methoda.methodPointer,
                   nullptr);
  x = v86.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v86, &methoda) )
    goto LABEL_21;
  aimY = c->fields.aimY;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
  if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
    goto LABEL_21;
  aimX = c->fields.aimX;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
  if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
    goto LABEL_21;
  v20 = c->fields.aimX;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  if ( fabsf(v20) > 180.01f
    || (aimZ = c->fields.aimZ) != 1.0 && aimZ != -1.0
    || x < 1.6f
    || x > 8.0
    || Cordon.Domain.Point$$Distance(v10->fields.position, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) > 47.0
    || Cordon.Domain.GameWorld$$NearHazard(this, (Cordon_Domain_Point_o)methoda.methodPointer, 3.0, v29) )
  {
LABEL_21:
    v21 = &StringLiteral_9697;
    v22 = &StringLiteral_12709;
LABEL_22:
    v23 = (System_String_o *)*v21;
    v24 = (System_String_o *)*v22;
    return Cordon.Domain.Result$$Fail(v23, v24, nullptr);
  }
  Item1 = Cordon.Domain.BaseCraftRules$$Cost((System_String_o *)StringLiteral_7625, nullptr).fields.Item1;
  if ( Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_9570, nullptr) < Item1 )
  {
    v31 = Cordon.Domain.BaseCraftRules$$Description((System_String_o *)StringLiteral_7625, nullptr);
    v26 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_11694,
            v31,
            (System_String_o *)StringLiteral_1186,
            nullptr);
    v27 = &StringLiteral_8691;
    goto LABEL_25;
  }
  result = (Cordon_Domain_Result_o *)this->fields.lastDoorFit;
  if ( result == nullptr )
    goto LABEL_100;
  result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                       (System_Collections_Generic_Dictionary_TKey__TValue__o *)result,
                                       (Il2CppObject *)p->fields.id,
                                       &value,
                                       (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
  State = this->fields.State;
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( State == nullptr )
      goto LABEL_100;
    if ( State->fields.time - value < 1.5 )
      goto LABEL_43;
  }
  else if ( State == nullptr )
  {
    goto LABEL_100;
  }
  time = State->fields.time;
  if ( time - this->fields.lastDoorFitGlobal < 0.6499999761581421 )
  {
LABEL_43:
    v21 = &StringLiteral_10400;
    v22 = &StringLiteral_13940;
    goto LABEL_22;
  }
  result = (Cordon_Domain_Result_o *)this->fields.lastDoorFit;
  if ( result == nullptr )
    goto LABEL_100;
  System.Collections.Generic.Dictionary<object, double>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)result,
    (Il2CppObject *)p->fields.id,
    time,
    (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
  v38 = this->fields.State;
  if ( v38 == nullptr )
    goto LABEL_100;
  *(double *)&v34 = v38->fields.time;
  PreviewFitDoor = this->fields.PreviewFitDoor;
  this->fields.lastDoorFitGlobal = *(double *)&v34;
  if ( PreviewFitDoor == nullptr )
    goto LABEL_100;
  v40 = c->fields.aimZ;
  v41 = (int)v40;
  v42 = v40 == INFINITY;
  LODWORD(v35) = HIDWORD(methoda.methodPointer);
  LODWORD(v34) = methoda.methodPointer;
  v43 = v42 ? 0x80000000LL : v41;
  *(float *)&v36 = c->fields.aimY;
  *(float *)&v37 = c->fields.aimX;
  result = (Cordon_Domain_Result_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_FactionBase_o *, __int64, intptr_t, long double, long double, long double, long double))PreviewFitDoor->fields.invoke_impl)(
                                       PreviewFitDoor->fields.method_code,
                                       p,
                                       v10,
                                       v43,
                                       PreviewFitDoor->fields.method,
                                       v34,
                                       v35,
                                       v36,
                                       v37);
  if ( v7 == nullptr )
    goto LABEL_100;
  v7->fields.door = (Cordon_Domain_BaseDoorView_o *)result;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, result);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.DoorwayFit$$Valid(v7->fields.door, nullptr);
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_65;
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( Cordon.Domain.Point$$Distance((*p_fields)[4], (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) > 0.07f )
    goto LABEL_65;
  v45 = *p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_100;
  v46 = c->fields.aimZ;
  v47 = (int)v46;
  if ( v46 == INFINITY )
    v47 = 0x80000000;
  if ( LODWORD(v45[8].fields.z) != v47
    || Cordon.Domain.Point$$Distance(v45[3], (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) > 0.75 )
  {
    goto LABEL_65;
  }
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( Cordon.Domain.Point$$Distance(v10->fields.position, (*p_fields)[3], nullptr) > 47.0 )
    goto LABEL_65;
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( Cordon.Domain.Point$$Distance(p->fields.position, (*p_fields)[3], nullptr) > 8.0 )
  {
LABEL_65:
    v21 = &StringLiteral_7626;
    v22 = &StringLiteral_12854;
    goto LABEL_22;
  }
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( Cordon.Domain.GameWorld$$NearHazard(this, (*p_fields)[3], 3.0, v48) )
    goto LABEL_65;
  source = *p_doors;
  v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v49,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__0()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         source,
         v49,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDoorView>()) )
  {
    goto LABEL_93;
  }
  sourcea = (System_Collections_Generic_IEnumerable_TSource__o *)v10->fields.fixtures;
  v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v50,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         sourcea,
         v50,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>()) )
  {
    goto LABEL_93;
  }
  result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDecorationView[]_TypeInfo`, 5);
  if ( result == nullptr )
    goto LABEL_100;
  v51 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
  sub_BBE6BC(result, 0, v10->fields.campfire);
  sub_BBE6BC(v51, 1, v10->fields.flag);
  sub_BBE6BC(v51, 2, v10->fields.warehouse);
  sub_BBE6BC(v51, 3, v10->fields.tradeDepot);
  sub_BBE6BC(v51, 4, v10->fields.technicianSite);
  sourceb = (System_Collections_Generic_IEnumerable_TSource__o *)sub_CB6D70(System.Func<BaseDecorationView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    sourceb,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1782_0.<PlaceBaseDoor>b__2()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v51,
         (System_Func_TSource__bool__o *)sourceb,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDecorationView>()) )
  {
LABEL_93:
    v21 = &StringLiteral_9029;
    v22 = &StringLiteral_13501;
    goto LABEL_22;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v53);
  a = Cordon.Domain.GameWorld$$BaseWarehousePoint(v10, v52);
  if ( *p_fields == nullptr )
    goto LABEL_100;
  v55 = Cordon.Domain.Point$$Distance(a, (*p_fields)[3], nullptr);
  v56 = *p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( v55 < (float)(v56[6].fields.x + 1.2f) )
  {
    *(float *)&v57 = Cordon.Domain.GameWorld$$WarehouseFloor(this, v10, v54);
    if ( *p_fields == nullptr )
      goto LABEL_100;
    v58 = *(float *)&v57;
    result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
    v59 = (*p_fields)[5].fields.x;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v57);
    if ( vabds_f32(v58, v59) < 2.2f )
      goto LABEL_93;
    v56 = *p_fields;
    if ( *p_fields == nullptr )
      goto LABEL_100;
  }
  campfire = v10->fields.campfire;
  p_z = &campfire->fields.position.fields.z;
  v42 = campfire == nullptr;
  p_position = (float *)&campfire->fields.position;
  if ( v42 )
  {
    p_z = &v10->fields.position.fields.z;
    p_position = (float *)&v10->fields.position;
  }
  v87.fields.z = *p_z;
  v87.fields.x = *p_position;
  *(float *)&v64 = Cordon.Domain.Point$$Distance(v87, v56[3], nullptr);
  v65 = *p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_100;
  if ( *(float *)&v64 < (float)(v65[6].fields.x + 1.2f) )
  {
    v66 = v10->fields.campfire;
    if ( v66 != nullptr )
    {
      floorHeight = v66->fields.floorHeight;
    }
    else
    {
      *(float *)&v64 = Cordon.Domain.GameWorld$$PreviewElevation(this, v10->fields.position, v10->fields.id, v63);
      v65 = *p_fields;
      if ( *p_fields == nullptr )
        goto LABEL_100;
      floorHeight = *(float *)&v64;
    }
    result = (Cordon_Domain_Result_o *)System.Math_TypeInfo;
    v68 = v65[5].fields.x;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v64);
    if ( vabds_f32(floorHeight, v68) < 2.2f )
      goto LABEL_93;
    v65 = *p_fields;
    if ( *p_fields == nullptr )
      goto LABEL_100;
  }
  if ( Cordon.Domain.GameWorld$$DoorSweepOccupied(
         this,
         (Cordon_Domain_BaseDoorView_o *)v65,
         0.0,
         (float)(90 * LODWORD(v65[8].fields.z)),
         v63) )
  {
    goto LABEL_93;
  }
  result = Cordon.Domain.GameWorld$$CraftBasePart(this, p, (System_String_o *)StringLiteral_7625, false, v69);
  if ( result == nullptr )
LABEL_100:
    sub_CB6D80(result);
  if ( result->fields.ok )
  {
    v71 = *p_fields;
    result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$NextId(this, v70);
    if ( v71 != nullptr )
    {
      v71[2] = (Cordon_Domain_Point_o)result;
      sub_CB6AC8(&v71[2], result);
      v72 = *p_fields;
      if ( *p_fields != nullptr )
      {
        v72[7].fields.z = 0.0;
        v72[8].fields.x = 0.0;
        v73 = *p_doors;
        result = (Cordon_Domain_Result_o *)sub_CB6BC4(`Cordon.Domain.BaseDoorView[]_TypeInfo`, 1);
        if ( result != nullptr )
        {
          v74 = (System_Collections_Generic_IEnumerable_TSource__o *)result;
          sub_BBE6BC(result, 0, *p_fields);
          v75 = System.Linq.Enumerable$$Concat<object>(
                  v73,
                  v74,
                  (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<BaseDoorView>());
          v76 = System.Linq.Enumerable$$ToArray<object>(
                  v75,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BaseDoorView>());
          *p_doors = (System_Collections_Generic_IEnumerable_TSource__o *)v76;
          sub_CB6AC8(p_doors, v76);
          faction = p->fields.faction;
          v78 = System.String$$Concat(p->fields.name, (System_String_o *)StringLiteral_476, nullptr);
          Cordon.Domain.GameWorld$$FactionHistory(this, faction, v78, v79);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11633, nullptr);
        }
      }
    }
    goto LABEL_100;
  }
  return result;
}

