// Function: PlaceNoviceCamp
// Signature: private Result PlaceNoviceCamp(Player p, Command aim, bool previewOnly) { }
// Resolved:  0x010A23D8 (via va)
// Source:    RVA 0x10A23D8, Offset 0x109E3D8, VA 0x10A23D8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlaceNoviceCamp(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *aim,
        bool previewOnly,
        const MethodInfo *method)
{
  __int64 v9; // x22
  __int64 Territories; // x0
  __int64 v11; // x27
  Cordon_Domain_Player_o **v12; // x23
  const MethodInfo *v13; // x2
  System_String_o *v14; // x21
  const MethodInfo *v15; // x2
  System_String_o *v16; // x1
  System_String_o *v17; // x0
  __int64 v18; // x21
  __int64 v19; // x1
  __int64 *v20; // x24
  __int64 v21; // x25
  float v22; // s2
  float v23; // s3
  __int64 v24; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x26
  System_Func_TSource__bool__o *v27; // x28
  _QWORD *v28; // x26
  Cordon_Domain_Point_o *v29; // x9
  float x; // s8
  const MethodInfo *v31; // x1
  const MethodInfo *v32; // x1
  System_Func_Point__float__bool__o *PreviewSafeZoneMargin; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v35; // x28
  System_Func_TSource__bool__o *v36; // x29
  __int64 *v37; // x8
  __int64 *v38; // x9
  __int64 *v39; // x8
  __int64 *v40; // x9
  Cordon_Domain_Result_o *v43; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x28
  System_Func_TSource__bool__o *v46; // x29
  const MethodInfo *v47; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x28
  System_Func_TSource__bool__o *v49; // x29
  const MethodInfo *v50; // x1
  Cordon_Domain_WorldState_o *v51; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x28
  System_Func_TSource__bool__o *v53; // x29
  System_Func_Player__Point__float__Nullable_float___o *PreviewCampfireGround; // x8
  long double v55; // q0
  unsigned int v56; // s8
  Cordon_Domain_WorldState_o *v57; // x8
  Cordon_Domain_Bag_o *v58; // x20
  System_String_array *v59; // x0
  System_Func_long__o *merchantClock; // x8
  __int64 v61; // x27
  __int64 v62; // x20
  const MethodInfo *v63; // x1
  Il2CppObject **v64; // x22
  __int64 v65; // x1
  System_String_o *id; // x1
  Cordon_Domain_WorldState_o *v67; // x9
  Cordon_Domain_WorldState_o *v68; // x8
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x20
  Il2CppObject *v70; // x22
  __int64 v71; // x23
  const MethodInfo_15E7D28 *v72; // x1
  const MethodInfo *v73; // x2
  const MethodInfo *v74; // x2
  Cordon_Domain_Player_o *Player; // x20
  long double v76; // q0
  double time; // d0
  Cordon_Domain_WorldState_o *v78; // x8
  double v79; // d0
  System_Func_Point__Nullable_Point___o *PreviewFindBaseShelter; // x8
  const MethodInfo_15E7498 *v81; // x2
  int v82; // w1
  const MethodInfo_15E7498 *v83; // x2
  float v84; // s8
  float v85; // s9
  _BOOL4 v86; // w20
  __int64 *v87; // x8
  __int64 v88; // x1
  System_String_o **v89; // x20
  System_String_o *v90; // x1
  _QWORD v91[2]; // [xsp+0h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v92; // [xsp+10h] [xbp-B0h] BYREF
  __int64 v93; // [xsp+28h] [xbp-98h] BYREF
  int v94; // [xsp+30h] [xbp-90h]
  double value; // [xsp+38h] [xbp-88h] BYREF
  MethodInfo methoda; // [xsp+40h] [xbp-80h] BYREF
  Cordon_Domain_Point_o b; // 0:x8.8
  System_Nullable_Point__o v98; // 0:x0.12
  System_Nullable_Point__o v99; // 0:x0.12
  Cordon_Domain_Point_o v100; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v101; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v103; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v104; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v105; // 0:s2.4,4:s3.4

  if ( (byte_2077311 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TerritoryDef>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionBase_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TerritoryDef, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1377_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14688);
    sub_CB6B1C(&StringLiteral_12483);
    sub_CB6B1C(&StringLiteral_12482);
    sub_CB6B1C(&StringLiteral_12422);
    sub_CB6B1C(&StringLiteral_6653);
    sub_CB6B1C(&StringLiteral_12431);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_6943);
    sub_CB6B1C(&StringLiteral_7124);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_13180);
    sub_CB6B1C(&StringLiteral_11288);
    sub_CB6B1C(&StringLiteral_15412);
    sub_CB6B1C(&StringLiteral_8052);
    sub_CB6B1C(&StringLiteral_15413);
    sub_CB6B1C(&StringLiteral_13942);
    sub_CB6B1C(&StringLiteral_12433);
    sub_CB6B1C(&StringLiteral_6944);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_6945);
    sub_CB6B1C(&StringLiteral_12425);
    sub_CB6B1C(&StringLiteral_7880);
    sub_CB6B1C(&StringLiteral_12863);
    byte_2077311 = 1;
  }
  methoda.methodPointer = nullptr;
  methoda.virtualMethodPointer = nullptr;
  value = 0.0;
  v94 = 0;
  v93 = 0;
  memset(&v92, 0, sizeof(v92));
  v9 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1377_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1377_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1377_0_o *)v9,
    nullptr);
  if ( v9 == 0 )
    goto LABEL_98;
  *(_QWORD *)(v9 + 16) = aim;
  v11 = v9 + 16;
  sub_CB6AC8(v9 + 16, aim);
  *(_QWORD *)(v9 + 40) = this;
  sub_CB6AC8(v9 + 40, this);
  *(_QWORD *)(v9 + 48) = p;
  v12 = (Cordon_Domain_Player_o **)(v9 + 48);
  sub_CB6AC8(v9 + 48, p);
  v14 = Cordon.Domain.GameWorld$$NoviceCampError(this, *(Cordon_Domain_Player_o **)(v9 + 48), v13);
  if ( System.String$$op_Inequality(v14, (System_String_o *)StringLiteral_1, nullptr) )
  {
    v16 = v14;
    v17 = (System_String_o *)StringLiteral_7124;
    return Cordon.Domain.Result$$Fail(v17, v16, nullptr);
  }
  Territories = (__int64)Cordon.Domain.GameWorld$$NoviceGroup(this, *v12, v15);
  if ( Territories == 0 )
    goto LABEL_98;
  v18 = Territories;
  v20 = (__int64 *)(Territories + 40);
  v19 = *(_QWORD *)(Territories + 40);
  *(_QWORD *)(v9 + 32) = v19;
  v21 = v9 + 32;
  sub_CB6AC8(v9 + 32, v19);
  Territories = System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( (Territories & 1) != 0 || (v24 = *(_QWORD *)v11, *(_QWORD *)v11 == 0) )
  {
    v39 = &StringLiteral_6653;
    v40 = &StringLiteral_11288;
LABEL_28:
    v17 = (System_String_o *)*v39;
    v16 = (System_String_o *)*v40;
    return Cordon.Domain.Result$$Fail(v17, v16, nullptr);
  }
  if ( *(_QWORD *)v21 == 0 )
  {
    if ( *v12 == nullptr )
      goto LABEL_98;
    bag = (*v12)->fields.bag;
    if ( bag == nullptr )
      goto LABEL_98;
    items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
    v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v27,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__0()`,
      0);
    Territories = System.Linq.Enumerable$$Any<object>_19928772(
                    items,
                    v27,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
    if ( (Territories & 1) == 0 )
    {
      v39 = &StringLiteral_7124;
      v40 = &StringLiteral_12425;
      goto LABEL_28;
    }
    v24 = *(_QWORD *)v11;
    if ( *(_QWORD *)v11 == 0 )
      goto LABEL_98;
  }
  v100 = *(Cordon_Domain_Point_o *)(v24 + 84);
  v91[0] = 0;
  Cordon.Domain.Point$$.ctor(v100, v22, v23, (const MethodInfo *)v91);
  b = (Cordon_Domain_Point_o)v91[0];
  *(_QWORD *)(v9 + 24) = v91[0];
  v28 = (_QWORD *)(v9 + 24);
  v29 = *(Cordon_Domain_Point_o **)(v9 + 48);
  if ( v29 == nullptr )
    goto LABEL_98;
  v101.fields.x = Cordon.Domain.Point$$Distance(v29[19], b, nullptr);
  x = v101.fields.x;
  if ( !Cordon.Domain.Point$$get_Finite(v101, (const MethodInfo *)(v9 + 24))
    || x < 1.5
    || x > 8.0
    || !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v9 + 24), 16.0, v31)
    || !Cordon.Domain.GameWorld$$ArenaPoint(this, *(Cordon_Domain_Point_o *)(v9 + 24), v32) )
  {
    v37 = &StringLiteral_9310;
    v38 = &StringLiteral_12433;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
  }
  v104.fields.x = 0.0;
  v104.fields.z = 0.0;
  a = *(Cordon_Domain_Point_o *)(v9 + 24);
  methoda.methodPointer = nullptr;
  if ( Cordon.Domain.Point$$Distance(a, v104, nullptr) >= 29.0 )
  {
    PreviewSafeZoneMargin = this->fields.PreviewSafeZoneMargin;
    if ( PreviewSafeZoneMargin == nullptr
      || ((Territories = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float))PreviewSafeZoneMargin->fields.invoke_impl)(
                           PreviewSafeZoneMargin->fields.method_code,
                           PreviewSafeZoneMargin->fields.method,
                           *(float *)(v9 + 24),
                           *(float *)(v9 + 28),
                           15.0))
        & 1) == 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_98;
      Territories = (__int64)Catalog->fields.Territories;
      if ( Territories == 0 )
        goto LABEL_98;
      v35 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
              (System_Collections_Generic_Dictionary_object__object__o *)Territories,
              (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Values());
      v36 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TerritoryDef, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v36,
        v9,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__1()`,
        0);
      Territories = System.Linq.Enumerable$$Any<object>_19928772(
                      (System_Collections_Generic_IEnumerable_TSource__o *)v35,
                      v36,
                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TerritoryDef>());
      if ( (Territories & 1) != 0 )
        goto LABEL_26;
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_98;
      factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
      v46 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v46,
        v9,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__2()`,
        0);
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             factionBases,
             v46,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())
        || (v48 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v47),
            v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo),
            System.Func<object, bool>$$.ctor(
              v49,
              v9,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__3()`,
              0),
            System.Linq.Enumerable$$Any<object>_19928772(
              v48,
              v49,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())) )
      {
        v37 = &StringLiteral_6928;
        v38 = &StringLiteral_12483;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
      }
      Territories = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v9 + 24), 21.0, v50);
      if ( (Territories & 1) != 0 )
      {
LABEL_42:
        v37 = &StringLiteral_6928;
        v38 = &StringLiteral_14688;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
      }
      v51 = this->fields.State;
      if ( v51 == nullptr )
        goto LABEL_98;
      npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v51->fields.npcs;
      v53 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v53,
        v9,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1377_0.<PlaceNoviceCamp>b__4()`,
        0);
      Territories = System.Linq.Enumerable$$Any<object>_19928772(
                      npcs,
                      v53,
                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
      if ( (Territories & 1) != 0 )
        goto LABEL_42;
      PreviewCampfireGround = this->fields.PreviewCampfireGround;
      if ( PreviewCampfireGround != nullptr )
      {
        if ( *(_QWORD *)v11 == 0 )
          goto LABEL_98;
        methoda.virtualMethodPointer = (Il2CppMethodPointer)((__int64 (__fastcall *)(intptr_t, _QWORD, intptr_t, float, float, float))PreviewCampfireGround->fields.invoke_impl)(
                                                              PreviewCampfireGround->fields.method_code,
                                                              *(_QWORD *)(v9 + 48),
                                                              PreviewCampfireGround->fields.method,
                                                              *(float *)(v9 + 24),
                                                              *(float *)(v9 + 28),
                                                              *(float *)(*(_QWORD *)v11 + 116LL));
        if ( LOBYTE(methoda.virtualMethodPointer) != 0 )
        {
          *(float *)&v55 = System.Nullable<float>$$get_Value(
                             (System_Nullable_float__o)&methoda.virtualMethodPointer,
                             (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value());
          v56 = LODWORD(v55);
          Territories = (__int64)Cordon.Domain.GameWorld_TypeInfo;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v55);
          if ( (unsigned __int8)(v56 >> 23) != 255 )
          {
            if ( previewOnly )
            {
              if ( *v12 != nullptr )
              {
                Territories = (__int64)this->fields.baseShelterPreviewAt;
                if ( Territories != 0 )
                {
                  Territories = System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)Territories,
                                  (Il2CppObject *)(*v12)->fields.id,
                                  &value,
                                  (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
                  v57 = this->fields.State;
                  if ( (Territories & 1) != 0 )
                  {
                    if ( v57 == nullptr )
                      goto LABEL_98;
                    if ( v57->fields.time - value < 2.0 )
                      goto LABEL_80;
                  }
                  else if ( v57 == nullptr )
                  {
                    goto LABEL_98;
                  }
                  time = v57->fields.time;
                  if ( time - this->fields.lastBaseShelterSurvey < 0.75 )
                  {
LABEL_80:
                    v37 = &StringLiteral_6943;
                    v38 = &StringLiteral_13942;
                    return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
                  }
                  if ( *v12 != nullptr )
                  {
                    Territories = (__int64)this->fields.baseShelterPreviewAt;
                    if ( Territories != 0 )
                    {
                      System.Collections.Generic.Dictionary<object, double>$$set_Item(
                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)Territories,
                        (Il2CppObject *)(*v12)->fields.id,
                        time,
                        (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
                      v78 = this->fields.State;
                      if ( v78 != nullptr )
                      {
                        v79 = v78->fields.time;
                        PreviewFindBaseShelter = this->fields.PreviewFindBaseShelter;
                        this->fields.lastBaseShelterSurvey = v79;
                        if ( PreviewFindBaseShelter != nullptr )
                        {
                          v93 = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewFindBaseShelter->fields.invoke_impl)(
                                  PreviewFindBaseShelter->fields.method_code,
                                  PreviewFindBaseShelter->fields.method,
                                  *(float *)(v9 + 24),
                                  *(float *)(v9 + 28));
                          v94 = v82;
                          if ( (_BYTE)v93 != 0
                            && (*(_QWORD *)&v98.fields.hasValue = &v93,
                                LODWORD(v98.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value(),
                                methoda.methodPointer = (Il2CppMethodPointer)System.Nullable<Point>$$get_Value(v98, v81),
                                Cordon.Domain.Point$$get_Finite((Cordon_Domain_Point_o)methoda.methodPointer, &methoda)) )
                          {
                            v84 = *(float *)(v9 + 24);
                            v85 = *(float *)(v9 + 28);
                            *(_QWORD *)&v99.fields.hasValue = &v93;
                            LODWORD(v99.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
                            v105 = System.Nullable<Point>$$get_Value(v99, v83);
                            v103.fields.x = v84;
                            v103.fields.z = v85;
                            v86 = Cordon.Domain.Point$$Distance(v103, v105, nullptr) > 15.0;
                          }
                          else
                          {
                            v86 = true;
                          }
                        }
                        else
                        {
                          v93 = 0;
                          v86 = true;
                          v94 = 0;
                        }
                        v43 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                        Cordon.Domain.Result$$.ctor(v43, nullptr);
                        if ( v43 != nullptr )
                        {
                          v87 = &StringLiteral_6945;
                          v43->fields.ok = true;
                          if ( !v86 )
                            v87 = &StringLiteral_6944;
                          v88 = *v87;
                          v43->fields.code = (System_String_o *)*v87;
                          if ( v86 )
                            v89 = (System_String_o **)&StringLiteral_15413;
                          else
                            v89 = (System_String_o **)&StringLiteral_15412;
                          sub_CB6AC8(&v43->fields.code, v88);
                          v90 = *v89;
                          v43->fields.message = *v89;
                          sub_CB6AC8(&v43->fields.message, v90);
                          return v43;
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              if ( *(_QWORD *)v21 == 0 )
              {
                if ( *v12 == nullptr )
                  goto LABEL_98;
                v58 = (*v12)->fields.bag;
                v59 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
                Territories = Cordon.Domain.Inventory$$Remove(
                                v58,
                                (System_String_o *)StringLiteral_7880,
                                1,
                                v59,
                                nullptr);
                if ( (Territories & 1) == 0 )
                {
                  v37 = &StringLiteral_7124;
                  v38 = &StringLiteral_12422;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
                }
              }
              merchantClock = this->fields.merchantClock;
              if ( merchantClock != nullptr )
              {
                v61 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                        merchantClock->fields.method_code,
                        merchantClock->fields.method);
                v62 = sub_CB6D70(Cordon.Domain.FactionBase_TypeInfo);
                Cordon.Domain.FactionBase$$.ctor((Cordon_Domain_FactionBase_o *)v62, nullptr);
                Territories = (__int64)Cordon.Domain.GameWorld$$NextId(this, v63);
                if ( v62 != 0 )
                {
                  *(_QWORD *)(v62 + 16) = Territories;
                  v64 = (Il2CppObject **)(v62 + 16);
                  sub_CB6AC8(v62 + 16, Territories);
                  v65 = StringLiteral_8995;
                  *(_QWORD *)(v62 + 24) = StringLiteral_8995;
                  sub_CB6AC8(v62 + 24, v65);
                  if ( *v12 != nullptr )
                  {
                    id = (*v12)->fields.id;
                    *(_QWORD *)(v62 + 32) = id;
                    sub_CB6AC8(v62 + 32, id);
                    *(_QWORD *)(v62 + 40) = *v28;
                    *(_QWORD *)(v62 + 48) = v61;
                    *(_QWORD *)(v62 + 56) = v61 + 172800;
                    if ( *(_QWORD *)v21 != 0 )
                    {
                      v67 = this->fields.State;
                      if ( v67 == nullptr )
                        goto LABEL_98;
                      Territories = (__int64)v67->fields.surfacePoses;
                      if ( Territories == 0 )
                        goto LABEL_98;
                      System.Collections.Generic.Dictionary<object, object>$$Remove(
                        (System_Collections_Generic_Dictionary_object__object__o *)Territories,
                        *(Il2CppObject **)(*(_QWORD *)v21 + 16LL),
                        (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
                    }
                    *v20 = v62;
                    sub_CB6AC8(v20, v62);
                    v68 = this->fields.State;
                    if ( v68 != nullptr )
                    {
                      surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)v68->fields.surfacePoses;
                      v70 = *v64;
                      v71 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
                      Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v71, nullptr);
                      if ( v71 != 0 )
                      {
                        v72 = (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value();
                        *(_QWORD *)(v71 + 16) = *v28;
                        *(float *)(v71 + 24) = System.Nullable<float>$$get_Value(
                                                 (System_Nullable_float__o)&methoda.virtualMethodPointer,
                                                 v72);
                        if ( surfacePoses != nullptr )
                        {
                          System.Collections.Generic.Dictionary<object, object>$$set_Item(
                            surfacePoses,
                            v70,
                            (Il2CppObject *)v71,
                            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
                          Territories = *(_QWORD *)(v18 + 32);
                          if ( Territories != 0 )
                          {
                            System.Collections.Generic.List<object>$$GetEnumerator(
                              &v92,
                              (System_Collections_Generic_List_object__o *)Territories,
                              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
                            v91[0] = 0;
                            v91[1] = &v92;
                            while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                      &v92,
                                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
                            {
                              Player = Cordon.Domain.GameWorld$$FindPlayer(
                                         this,
                                         (System_String_o *)v92.fields._current,
                                         v73);
                              if ( Player != nullptr )
                              {
                                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                                  j_il2cpp_runtime_class_init(v76);
                                Cordon.Domain.GameWorld$$Log(Player, (System_String_o *)StringLiteral_12482, v74);
                              }
                            }
                            sub_BBE84C(v91);
                            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12431, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_98:
            sub_CB6D80(Territories);
          }
        }
      }
      else
      {
        methoda.virtualMethodPointer = nullptr;
      }
      v37 = &StringLiteral_8052;
      v38 = &StringLiteral_13180;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
    }
  }
LABEL_26:
  v37 = &StringLiteral_6928;
  v38 = &StringLiteral_12863;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
}

