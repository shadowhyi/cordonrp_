// Function: PlaceFactionBase
// Signature: private Result PlaceFactionBase(Player p, Command aim, bool previewOnly = False) { }
// Resolved:  0x00FFE424 (via va)
// Source:    RVA 0xFFE424, Offset 0xFFA424, VA 0xFFE424

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceFactionBase(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *aim,
        bool previewOnly,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1861_0_o *v9; // x25
  __int64 baseShelterPreviewAt; // x0
  Cordon_Domain_Command_o **p_aim; // x24
  Cordon_Domain_GameWorld_o *v12; // x0
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x4
  System_String_o *v17; // x21
  const MethodInfo *v18; // x2
  System_String_o *v19; // x1
  System_String_o *v20; // x0
  System_Func_long__o *merchantClock; // x8
  Il2CppObject *v22; // x21
  __int64 v23; // x0
  __int64 v24; // x23
  System_String_o *Layout; // x0
  const MethodInfo *v26; // x3
  float v27; // s2
  float v28; // s3
  Cordon_Domain_Command_o *v29; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x26
  System_Func_TSource__bool__o *v32; // x27
  float x; // s8
  const MethodInfo *v34; // x3
  __int64 *v35; // x8
  __int64 *v36; // x9
  __int64 *v37; // x8
  __int64 *v38; // x9
  System_String_o *v39; // x24
  const MethodInfo *v40; // x4
  System_String_o *v41; // x0
  System_String_o *v42; // x1
  Cordon_Domain_Result_o *v44; // x22
  System_String_o *v45; // x25
  System_Func_Player__Point__float__Nullable_float___o *PreviewCampfireGround; // x8
  long double v47; // q0
  unsigned int v48; // s8
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v50; // x22
  const MethodInfo *v51; // x1
  Il2CppObject **v52; // x25
  System_String_o *faction; // x1
  System_String_o *id; // x1
  const MethodInfo *v55; // x1
  Cordon_Domain_WorldState_o *v56; // x8
  double time; // d0
  Cordon_Domain_WorldState_o *v58; // x8
  double v59; // d0
  System_Func_Point__Nullable_Point___o *PreviewFindBaseShelter; // x8
  const MethodInfo_15E7498 *v61; // x2
  int v62; // w1
  const MethodInfo_15E7498 *v63; // x2
  _BOOL4 v64; // w19
  Cordon_Domain_Bag_o *v65; // x23
  System_String_array *v66; // x0
  Cordon_Domain_WorldState_o *v67; // x8
  const MethodInfo *v68; // x1
  Cordon_Domain_WorldState_o *v69; // x8
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x23
  Il2CppObject *v71; // x25
  __int64 v72; // x26
  const MethodInfo_15E7D28 *v73; // x1
  System_Action_string__string__Point__o *PreviewRememberSurface; // x8
  System_String_o *v75; // x23
  System_String_array *v76; // x25
  _QWORD *v77; // x8
  long double v78; // q0
  System_Globalization_CultureInfo_o *v79; // x0
  float v80; // s0
  System_String_o *v81; // x0
  System_Globalization_CultureInfo_o *v82; // x0
  float v83; // s0
  System_String_o *v84; // x0
  System_String_o *v85; // x0
  const MethodInfo *v86; // x3
  System_String_array *v87; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  _QWORD *v89; // x8
  System_String_o *v90; // x0
  const MethodInfo *v91; // x2
  __int64 *v92; // x8
  __int64 v93; // x1
  const MethodInfo_15E7498 *v94; // x2
  __int64 *v95; // x8
  __int64 v96; // x1
  System_String_o *v97; // x1
  long double v98; // q0
  float v99; // s8
  System_String_o *v100; // x0
  __int64 v101; // x0
  double v102; // [xsp+0h] [xbp-A0h] BYREF
  MethodInfo methoda; // [xsp+8h] [xbp-98h] BYREF
  Cordon_Domain_Point_o at; // 0:x26.8
  Cordon_Domain_Point_o a; // 0:kr18_8.8
  Cordon_Domain_Point_o genericMethod; // 0:kr20_8.8
  System_Nullable_Point__o v107; // 0:x0.12
  System_Nullable_Point__o v108; // 0:x0.12
  System_Nullable_Point__o v109; // 0:x0.12
  Cordon_Domain_Point_o v110; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v112; // 0:s2.4,4:s3.4

  if ( (byte_2077472 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Cordon.Domain.FactionBase_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.PlaceFactionBase());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1861_0.<PlaceFactionBase>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1861_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11287);
    sub_CB6B1C(&StringLiteral_7966);
    sub_CB6B1C(&StringLiteral_6946);
    sub_CB6B1C(&StringLiteral_2881);
    sub_CB6B1C(&StringLiteral_90);
    sub_CB6B1C(&StringLiteral_15800);
    sub_CB6B1C(&StringLiteral_6653);
    sub_CB6B1C(&StringLiteral_13941);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_6943);
    sub_CB6B1C(&StringLiteral_11486);
    sub_CB6B1C(&StringLiteral_7124);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_15415);
    sub_CB6B1C(&StringLiteral_13714);
    sub_CB6B1C(&StringLiteral_13181);
    sub_CB6B1C(&StringLiteral_14337);
    sub_CB6B1C(&StringLiteral_1081);
    sub_CB6B1C(&StringLiteral_12430);
    sub_CB6B1C(&StringLiteral_8052);
    sub_CB6B1C(&StringLiteral_15410);
    sub_CB6B1C(&StringLiteral_1002);
    sub_CB6B1C(&StringLiteral_492);
    sub_CB6B1C(&StringLiteral_539);
    sub_CB6B1C(&StringLiteral_11331);
    sub_CB6B1C(&StringLiteral_15497);
    sub_CB6B1C(&StringLiteral_6944);
    sub_CB6B1C(&StringLiteral_120);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_12423);
    sub_CB6B1C(&StringLiteral_6945);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_7880);
    sub_CB6B1C(&StringLiteral_515);
    sub_CB6B1C(&StringLiteral_15788);
    sub_CB6B1C(&StringLiteral_12717);
    byte_2077472 = 1;
  }
  methoda.genericMethod = nullptr;
  methoda.name = nullptr;
  methoda.klass = nullptr;
  memset(&methoda, 0, 20);
  v102 = 0.0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1861_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1861_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1861_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_106;
  v9->fields.aim = aim;
  p_aim = &v9->fields.aim;
  sub_CB6AC8(&v9->fields, aim);
  if ( Cordon.Domain.GameWorld$$Novice(v12, p, v13) )
    return Cordon.Domain.GameWorld$$PlaceNoviceCamp(this, p, *p_aim, previewOnly, v15);
  v17 = Cordon.Domain.GameWorld$$BasePermissionError(this, p, v14);
  baseShelterPreviewAt = System.String$$op_Inequality(v17, (System_String_o *)StringLiteral_1, nullptr);
  if ( (baseShelterPreviewAt & 1) == 0 )
  {
    if ( p == nullptr )
      goto LABEL_106;
    baseShelterPreviewAt = (__int64)Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v18);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_106;
    v22 = (Il2CppObject *)baseShelterPreviewAt;
    v23 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    at = p->fields.position;
    v24 = v23;
    Layout = this->fields.Layout;
    methoda.genericMethod = (const void *)at;
    methoda.klass = nullptr;
    baseShelterPreviewAt = System.String$$op_Equality(Layout, (System_String_o *)StringLiteral_8464, nullptr);
    v29 = *p_aim;
    if ( (baseShelterPreviewAt & 1) != 0 )
    {
      if ( v29 != nullptr )
      {
        if ( v22 != nullptr )
          goto LABEL_17;
        bag = p->fields.bag;
        if ( bag == nullptr )
          goto LABEL_106;
        items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
        v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v32,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1861_0.<PlaceFactionBase>b__0()`,
          0);
        baseShelterPreviewAt = System.Linq.Enumerable$$Any<object>_19928772(
                                 items,
                                 v32,
                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
        if ( (baseShelterPreviewAt & 1) != 0 )
        {
          v29 = *p_aim;
          if ( *p_aim == nullptr )
            goto LABEL_106;
LABEL_17:
          Cordon.Domain.Point$$.ctor(
            *(Cordon_Domain_Point_o *)&v29->fields.x,
            v27,
            v28,
            (const MethodInfo *)&methoda.genericMethod);
          v110.fields.x = Cordon.Domain.Point$$Distance(
                            p->fields.position,
                            (Cordon_Domain_Point_o)methoda.genericMethod,
                            nullptr);
          x = v110.fields.x;
          if ( !Cordon.Domain.Point$$get_Finite(v110, (const MethodInfo *)&methoda.genericMethod) || x < 1.5 || x > 8.0 )
          {
            v35 = &StringLiteral_9310;
            v36 = &StringLiteral_12717;
            goto LABEL_28;
          }
          if ( p->fields.jumpRemaining > 0.02f )
          {
            v35 = &StringLiteral_8052;
            v36 = &StringLiteral_11331;
LABEL_28:
            v41 = (System_String_o *)*v35;
            v42 = (System_String_o *)*v36;
            return Cordon.Domain.Result$$Fail(v41, v42, nullptr);
          }
          v45 = Cordon.Domain.GameWorld$$BaseSiteError(this, p, (Cordon_Domain_Point_o)methoda.genericMethod, true, v34);
          baseShelterPreviewAt = System.String$$op_Inequality(v45, (System_String_o *)StringLiteral_1, nullptr);
          if ( (baseShelterPreviewAt & 1) != 0 )
          {
            v42 = v45;
            v41 = (System_String_o *)StringLiteral_6928;
            return Cordon.Domain.Result$$Fail(v41, v42, nullptr);
          }
          PreviewCampfireGround = this->fields.PreviewCampfireGround;
          if ( PreviewCampfireGround != nullptr )
          {
            if ( *p_aim == nullptr )
              goto LABEL_106;
            methoda.klass = (Il2CppClass *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t, float, float, float))PreviewCampfireGround->fields.invoke_impl)(
                                             PreviewCampfireGround->fields.method_code,
                                             p,
                                             PreviewCampfireGround->fields.method,
                                             *(float *)&methoda.genericMethod,
                                             *((float *)&methoda.genericContainerHandle + 1),
                                             (*p_aim)->fields.aimY);
            if ( LOBYTE(methoda.klass) != 0 )
            {
              *(float *)&v47 = System.Nullable<float>$$get_Value(
                                 (System_Nullable_float__o)&methoda.klass,
                                 (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value());
              v48 = LODWORD(v47);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v47);
              if ( (unsigned __int8)(v48 >> 23) != 255 )
              {
LABEL_43:
                if ( previewOnly )
                {
                  baseShelterPreviewAt = (__int64)this->fields.baseShelterPreviewAt;
                  if ( baseShelterPreviewAt == 0 )
                    goto LABEL_106;
                  baseShelterPreviewAt = System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                           (System_Collections_Generic_Dictionary_TKey__TValue__o *)baseShelterPreviewAt,
                                           (Il2CppObject *)p->fields.id,
                                           (double *)&methoda.name,
                                           (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
                  State = this->fields.State;
                  if ( (baseShelterPreviewAt & 1) != 0 )
                  {
                    if ( State == nullptr )
                      goto LABEL_106;
                    if ( State->fields.time - *(double *)&methoda.name < 2.0 )
                      goto LABEL_60;
                  }
                  else if ( State == nullptr )
                  {
                    goto LABEL_106;
                  }
                  time = State->fields.time;
                  if ( time - this->fields.lastBaseShelterSurvey < 0.75 )
                  {
LABEL_60:
                    v35 = &StringLiteral_6943;
                    v36 = &StringLiteral_13941;
                    goto LABEL_28;
                  }
                  baseShelterPreviewAt = (__int64)this->fields.baseShelterPreviewAt;
                  if ( baseShelterPreviewAt != 0 )
                  {
                    System.Collections.Generic.Dictionary<object, double>$$set_Item(
                      (System_Collections_Generic_Dictionary_TKey__TValue__o *)baseShelterPreviewAt,
                      (Il2CppObject *)p->fields.id,
                      time,
                      (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
                    v58 = this->fields.State;
                    if ( v58 != nullptr )
                    {
                      v59 = v58->fields.time;
                      PreviewFindBaseShelter = this->fields.PreviewFindBaseShelter;
                      this->fields.lastBaseShelterSurvey = v59;
                      if ( PreviewFindBaseShelter != nullptr )
                      {
                        methoda.virtualMethodPointer = (Il2CppMethodPointer)((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewFindBaseShelter->fields.invoke_impl)(
                                                                              PreviewFindBaseShelter->fields.method_code,
                                                                              PreviewFindBaseShelter->fields.method,
                                                                              *(float *)&methoda.genericMethod,
                                                                              *((float *)&methoda.genericContainerHandle
                                                                              + 1));
                        LODWORD(methoda.invoker_method) = v62;
                        if ( LOBYTE(methoda.virtualMethodPointer) != 0
                          && (*(_QWORD *)&v107.fields.hasValue = &methoda.virtualMethodPointer,
                              LODWORD(v107.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value(),
                              methoda.methodPointer = (Il2CppMethodPointer)System.Nullable<Point>$$get_Value(v107, v61),
                              Cordon.Domain.Point$$get_Finite((Cordon_Domain_Point_o)methoda.methodPointer, &methoda)) )
                        {
                          a = (Cordon_Domain_Point_o)methoda.genericMethod;
                          *(_QWORD *)&v108.fields.hasValue = &methoda.virtualMethodPointer;
                          LODWORD(v108.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
                          b = System.Nullable<Point>$$get_Value(v108, v63);
                          v64 = Cordon.Domain.Point$$Distance(a, b, nullptr) > 50.0;
                        }
                        else
                        {
                          v64 = true;
                        }
                        v44 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                        Cordon.Domain.Result$$.ctor(v44, nullptr);
                        if ( v44 != nullptr )
                        {
                          v92 = &StringLiteral_6945;
                          v44->fields.ok = true;
                          if ( !v64 )
                            v92 = &StringLiteral_6944;
                          v93 = *v92;
                          v44->fields.code = (System_String_o *)*v92;
                          sub_CB6AC8(&v44->fields.code, v93);
                          if ( !v64 )
                          {
                            *(_QWORD *)&v109.fields.hasValue = &methoda.virtualMethodPointer;
                            genericMethod = (Cordon_Domain_Point_o)methoda.genericMethod;
                            LODWORD(v109.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
                            v112 = System.Nullable<Point>$$get_Value(v109, v94);
                            *(float *)&v98 = Cordon.Domain.Point$$Distance(genericMethod, v112, nullptr);
                            v99 = *(float *)&v98;
                            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                              j_il2cpp_runtime_class_init(v98);
                            v102 = sub_BC1170(v99);
                            v100 = System.Double$$ToString(v102, (const MethodInfo *)&v102);
                            v97 = System.String$$Concat_26013608(
                                    (System_String_o *)StringLiteral_15410,
                                    v100,
                                    (System_String_o *)StringLiteral_492,
                                    nullptr);
                            goto LABEL_104;
                          }
                          v95 = &StringLiteral_14337;
LABEL_100:
                          v97 = (System_String_o *)*v95;
LABEL_104:
                          v44->fields.message = v97;
                          sub_CB6AC8(&v44->fields.message, v97);
                          return v44;
                        }
                      }
                      else
                      {
                        v44 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                        Cordon.Domain.Result$$.ctor(v44, nullptr);
                        if ( v44 != nullptr )
                        {
                          v44->fields.ok = true;
                          v96 = StringLiteral_6946;
                          v44->fields.code = (System_String_o *)StringLiteral_6946;
                          sub_CB6AC8(&v44->fields.code, v96);
                          v95 = &StringLiteral_15415;
                          goto LABEL_100;
                        }
                      }
                    }
                  }
                }
                else
                {
                  if ( v22 == nullptr )
                  {
                    baseShelterPreviewAt = (__int64)Cordon.Domain.GameWorld$$CraftBasePart(
                                                      this,
                                                      p,
                                                      (System_String_o *)StringLiteral_7966,
                                                      false,
                                                      v40);
                    if ( baseShelterPreviewAt == 0 )
                      goto LABEL_106;
                    v44 = (Cordon_Domain_Result_o *)baseShelterPreviewAt;
                    if ( *(_BYTE *)(baseShelterPreviewAt + 16) == 0 )
                      return v44;
                  }
                  v50 = sub_CB6D70(Cordon.Domain.FactionBase_TypeInfo);
                  Cordon.Domain.FactionBase$$.ctor((Cordon_Domain_FactionBase_o *)v50, nullptr);
                  baseShelterPreviewAt = (__int64)Cordon.Domain.GameWorld$$NextId(this, v51);
                  if ( v50 != 0 )
                  {
                    *(_QWORD *)(v50 + 16) = baseShelterPreviewAt;
                    v52 = (Il2CppObject **)(v50 + 16);
                    sub_CB6AC8(v50 + 16, baseShelterPreviewAt);
                    faction = p->fields.faction;
                    *(_QWORD *)(v50 + 24) = faction;
                    sub_CB6AC8(v50 + 24, faction);
                    id = p->fields.id;
                    *(_QWORD *)(v50 + 32) = id;
                    sub_CB6AC8(v50 + 32, id);
                    *(_QWORD *)(v50 + 40) = methoda.genericMethod;
                    *(_QWORD *)(v50 + 48) = v24;
                    if ( v24 >= 0x7FFFFFFFFFED8B00LL )
                    {
                      v101 = sub_CB6D90(baseShelterPreviewAt);
                      sub_CB6C44(v101, Method$Cordon.Domain.GameWorld.PlaceFactionBase());
                    }
                    *(_QWORD *)(v50 + 56) = v24 + 1209600;
                    if ( v22 != nullptr )
                    {
                      v56 = this->fields.State;
                      if ( v56 == nullptr )
                        goto LABEL_106;
                      baseShelterPreviewAt = (__int64)v56->fields.factionBases;
                      if ( baseShelterPreviewAt == 0 )
                        goto LABEL_106;
                      baseShelterPreviewAt = System.Collections.Generic.List<object>$$Remove(
                                               (System_Collections_Generic_List_object__o *)baseShelterPreviewAt,
                                               v22,
                                               (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<FactionBase>.Remove());
                    }
                    else
                    {
                      baseShelterPreviewAt = Cordon.Domain.GameWorld$$get_UsesCampfireItem(this, v55);
                      if ( (baseShelterPreviewAt & 1) != 0 )
                      {
                        v65 = p->fields.bag;
                        v66 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
                        baseShelterPreviewAt = Cordon.Domain.Inventory$$Remove(
                                                 v65,
                                                 (System_String_o *)StringLiteral_7880,
                                                 1,
                                                 v66,
                                                 nullptr);
                        if ( (baseShelterPreviewAt & 1) == 0 )
                        {
                          v35 = &StringLiteral_7124;
                          v36 = &StringLiteral_12423;
                          goto LABEL_28;
                        }
                      }
                    }
                    v67 = this->fields.State;
                    if ( v67 != nullptr )
                    {
                      baseShelterPreviewAt = (__int64)v67->fields.factionBases;
                      if ( baseShelterPreviewAt != 0 )
                      {
                        baseShelterPreviewAt = sub_BBEE88(
                                                 baseShelterPreviewAt,
                                                 v50,
                                                 Method$System.Collections.Generic.List<FactionBase>.Add());
                        if ( LOBYTE(methoda.klass) != 0 )
                        {
                          v69 = this->fields.State;
                          if ( v69 == nullptr )
                            goto LABEL_106;
                          surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)v69->fields.surfacePoses;
                          v71 = *v52;
                          v72 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
                          Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v72, nullptr);
                          if ( v72 == 0 )
                            goto LABEL_106;
                          v73 = (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value();
                          *(_QWORD *)(v72 + 16) = methoda.genericMethod;
                          *(float *)(v72 + 24) = System.Nullable<float>$$get_Value(
                                                   (System_Nullable_float__o)&methoda.klass,
                                                   v73);
                          if ( surfacePoses == nullptr )
                            goto LABEL_106;
                          System.Collections.Generic.Dictionary<object, object>$$set_Item(
                            surfacePoses,
                            v71,
                            (Il2CppObject *)v72,
                            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
                        }
                        else
                        {
                          PreviewRememberSurface = this->fields.PreviewRememberSurface;
                          if ( PreviewRememberSurface != nullptr )
                            ((void (__fastcall *)(intptr_t, Il2CppObject *, System_String_o *, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
                              PreviewRememberSurface->fields.method_code,
                              *v52,
                              p->fields.id,
                              PreviewRememberSurface->fields.method,
                              *(float *)&methoda.genericMethod,
                              *((float *)&methoda.genericContainerHandle + 1));
                        }
                        Cordon.Domain.GameWorld$$ReconcileFounderCampfires(this, v68);
                        v75 = p->fields.faction;
                        baseShelterPreviewAt = sub_CB6BC4(`string[]_TypeInfo`, 7);
                        if ( baseShelterPreviewAt != 0 )
                        {
                          v76 = (System_String_array *)baseShelterPreviewAt;
                          sub_BBE6BC(baseShelterPreviewAt, 0, p->fields.name);
                          v77 = &StringLiteral_515;
                          if ( v22 != nullptr )
                            v77 = &StringLiteral_539;
                          sub_BBE6BC(v76, 1, *v77);
                          sub_BBE6BC(v76, 2, StringLiteral_120);
                          if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
                            j_il2cpp_runtime_class_init(v78);
                          v79 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
                          v81 = System.Single$$ToString_27491452(
                                  v80,
                                  (System_String_o *)(v50 + 40),
                                  (System_IFormatProvider_o *)StringLiteral_2881,
                                  (const MethodInfo *)v79);
                          sub_BBE6BC(v76, 3, v81);
                          sub_BBE6BC(v76, 4, StringLiteral_1081);
                          v82 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
                          v84 = System.Single$$ToString_27491452(
                                  v83,
                                  (System_String_o *)(v50 + 44),
                                  (System_IFormatProvider_o *)StringLiteral_2881,
                                  (const MethodInfo *)v82);
                          sub_BBE6BC(v76, 5, v84);
                          sub_BBE6BC(v76, 6, StringLiteral_1002);
                          v85 = System.String$$Concat_26014064(v76, nullptr);
                          Cordon.Domain.GameWorld$$FactionHistory(this, v75, v85, v86);
                          baseShelterPreviewAt = sub_CB6BC4(`string[]_TypeInfo`, 5);
                          if ( baseShelterPreviewAt != 0 )
                          {
                            v87 = (System_String_array *)baseShelterPreviewAt;
                            baseShelterPreviewAt = sub_BBE6BC(baseShelterPreviewAt, 0, StringLiteral_13714);
                            Catalog = this->fields.Catalog;
                            if ( Catalog != nullptr )
                            {
                              baseShelterPreviewAt = (__int64)Catalog->fields.Factions;
                              if ( baseShelterPreviewAt != 0 )
                              {
                                baseShelterPreviewAt = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                  (System_Collections_Generic_Dictionary_object__object__o *)baseShelterPreviewAt,
                                                                  (Il2CppObject *)p->fields.faction,
                                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                                if ( baseShelterPreviewAt != 0 )
                                {
                                  sub_BBE6BC(v87, 1, *(_QWORD *)(baseShelterPreviewAt + 24));
                                  sub_BBE6BC(v87, 2, StringLiteral_90);
                                  v89 = &StringLiteral_15788;
                                  if ( v22 != nullptr )
                                    v89 = &StringLiteral_15800;
                                  sub_BBE6BC(v87, 3, *v89);
                                  sub_BBE6BC(v87, 4, StringLiteral_1186);
                                  v90 = System.String$$Concat_26014064(v87, nullptr);
                                  Cordon.Domain.GameWorld$$Broadcast(this, v90, v91);
                                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12430, nullptr);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_106:
                sub_CB6D80(baseShelterPreviewAt);
              }
            }
          }
          else
          {
            methoda.klass = nullptr;
          }
          v35 = &StringLiteral_8052;
          v36 = &StringLiteral_13181;
          goto LABEL_28;
        }
        v37 = &StringLiteral_7124;
        v38 = &StringLiteral_11486;
      }
      else
      {
        v37 = &StringLiteral_6653;
        v38 = &StringLiteral_11287;
      }
    }
    else
    {
      if ( v29 == nullptr )
      {
        v39 = Cordon.Domain.GameWorld$$BaseSiteError(this, p, at, false, v26);
        if ( System.String$$op_Inequality(v39, (System_String_o *)StringLiteral_1, nullptr) )
        {
          v19 = v39;
          goto LABEL_8;
        }
        goto LABEL_43;
      }
      v37 = &StringLiteral_6653;
      v38 = &StringLiteral_15497;
    }
    v20 = (System_String_o *)*v37;
    v19 = (System_String_o *)*v38;
    return Cordon.Domain.Result$$Fail(v20, v19, nullptr);
  }
  v19 = v17;
LABEL_8:
  v20 = (System_String_o *)StringLiteral_6928;
  return Cordon.Domain.Result$$Fail(v20, v19, nullptr);
}

