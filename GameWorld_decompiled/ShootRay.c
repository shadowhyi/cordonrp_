// Function: ShootRay
// Signature: private Result ShootRay(Player p, Command command) { }
// Resolved:  0x00FACB50 (via va)
// Source:    RVA 0xFACB50, Offset 0xFA8B50, VA 0xFACB50

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ShootRay(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass12_0_o *v7; // x23
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Point_o **p_fields; // x21
  float v10; // s3
  float v11; // s4
  float v12; // s5
  __int64 *v13; // x8
  __int64 *v14; // x9
  __int64 *v20; // x8
  __int64 *v21; // x9
  __int64 v23; // x20
  Cordon_Domain_Point_o v24; // x8
  System_Collections_Generic_List_object__o *v25; // x19
  System_Predicate_T__o *v26; // x24
  __int64 v27; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v29; // x0
  Cordon_Domain_ItemDef_o *v30; // x19
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x3
  Cordon_Domain_Catalog_o *v33; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x24
  Cordon_Domain_Catalog_o *v35; // x8
  System_Collections_Generic_Dictionary_object__object__o *v36; // x24
  System_String_o *v37; // x24
  const MethodInfo *v38; // x1
  Cordon_Domain_Player_o *v39; // x8
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_WorldState_o *v41; // x8
  Cordon_Domain_Player_o *v42; // x9
  double time; // d8
  double lastShotAt; // d9
  float lastShotDelay; // s10
  float v46; // s11
  bool v47; // w0
  Cordon_Domain_Player_o *v48; // x8
  Cordon_Domain_WorldState_o *v49; // x9
  float chargeSeconds; // s0
  Cordon_Domain_Player_o *v51; // x8
  double chargeStartedAt; // d1
  Cordon_Domain_WorldState_o *v53; // x9
  float v54; // s0
  Cordon_Domain_WorldState_o *v55; // x8
  int32_t v56; // w25
  float v57; // s11
  const MethodInfo *v58; // x2
  Cordon_Domain_Catalog_o *v59; // x8
  Il2CppObject *v60; // x0
  System_String_o *v61; // x0
  const MethodInfo *v62; // x6
  const MethodInfo *v63; // x4
  long double v64; // q0
  Cordon_Domain_Player_o *v65; // x24
  float maxBloom; // s8
  float spreadPerShot; // s9
  const MethodInfo *v68; // x1
  float v69; // s0
  const MethodInfo *v70; // x2
  Cordon_Domain_GameWorld_CombatFrame_o *v71; // x0
  const MethodInfo *v72; // x3
  int64_t shotOriginTick; // x2
  Cordon_Domain_GameWorld_CombatFrame_o *v74; // x24
  Cordon_Domain_Player_o *v75; // x8
  Cordon_Domain_WorldState_o *v76; // x9
  bool v77; // w22
  bool v78; // w3
  long double v79; // q0
  float v80; // s11
  Cordon_Domain_ProgressionState_o *v81; // x26
  float v82; // s11
  bool v83; // w0
  long double v84; // q0
  int32_t pellets; // w22
  int32_t v86; // w0
  int32_t v87; // w22
  int v88; // w26
  int v89; // w27
  const MethodInfo *v90; // x3
  Cordon_Domain_GameWorld_RayHit_o *v91; // x22
  const MethodInfo *v92; // x3
  const MethodInfo *v93; // x2
  Cordon_Domain_Npc_o *npc; // x1
  System_String_o *faction; // x25
  Cordon_Domain_Player_o *player; // x8
  const MethodInfo *v97; // x1
  const MethodInfo *v98; // x3
  Cordon_Domain_Player_o *v99; // x2
  Cordon_Domain_Point_o *v100; // x8
  const MethodInfo *v101; // x3
  System_String_o *v102; // x0
  float v103; // s0
  System_String_o *id; // x25
  float v105; // s12
  bool v106; // w2
  float v107; // s11
  Il2CppObject *key; // x22
  float v109; // s8
  Il2CppObject *v110; // x0
  const MethodInfo_15E7480 *v111; // x2
  Il2CppObject *v112; // x23
  Cordon_Domain_GameWorld___c__DisplayClass12_1_o *v113; // x24
  __int64 v114; // x0
  Cordon_Domain_Npc_o *monitor; // x1
  Cordon_Domain_Npc_o **p_n; // x23
  const MethodInfo *v117; // x2
  System_String_o *v118; // x0
  _BOOL8 v119; // x0
  const MethodInfo *v120; // x2
  long double v121; // q0
  float v122; // s9
  float health; // s10
  float v124; // s8
  const MethodInfo *v125; // x3
  __int64 v126; // x0
  Cordon_Domain_Npc_o *v127; // x22
  __int64 v128; // x0
  Cordon_Domain_Npc_o *v129; // x0
  System_String_o *v130; // x1
  Cordon_Domain_Npc_o *v131; // x0
  __int64 v132; // x1
  __int64 v133; // x0
  const MethodInfo *v134; // x3
  Cordon_Domain_WorldState_o *v135; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x22
  System_Func_TSource__bool__o *_9__1; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v138; // x2
  __int64 v139; // x0
  __int64 v140; // x2
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x22
  System_Collections_Generic_List_object__o *v144; // x0
  __int64 v145; // x0
  Cordon_Domain_Npc_o *v146; // x1
  Cordon_Domain_Player_o *klass; // x24
  Cordon_Domain_Player_o *v148; // x8
  System_String_o *name; // x9
  float v150; // s10
  float penetration; // s9
  bool v152; // w0
  System_String_o *detail; // x25
  bool v154; // w27
  float v155; // s0
  __int64 v156; // x0
  long double v157; // q0
  Il2CppClass *v158; // x8
  float v159; // s8
  __int64 v160; // x0
  const MethodInfo *v161; // x3
  Cordon_Domain_Player_o *v162; // x2
  __int64 v163; // x0
  Il2CppClass *v164; // x8
  Cordon_Domain_Player_o *v165; // x8
  int v166; // w10
  const MethodInfo_1662E30 *v167; // x1
  System_String_o *v168; // x0
  __int64 v169; // x1
  int v170; // w8
  System_String_o *v171; // x0
  System_String_o *v172; // x1
  bool HasHits; // w0
  __int64 *v174; // x8
  __int64 v175; // x1
  __int64 *v176; // x8
  const MethodInfo *v177; // [xsp+28h] [xbp-178h]
  unsigned __int64 v178; // [xsp+38h] [xbp-168h]
  System_String_o *v179; // [xsp+40h] [xbp-160h]
  __int64 v180; // [xsp+48h] [xbp-158h] BYREF
  __int64 *v181; // [xsp+50h] [xbp-150h]
  System_Collections_Generic_Dictionary_Enumerator_string__float__o v182; // [xsp+58h] [xbp-148h] BYREF
  int v183; // [xsp+84h] [xbp-11Ch] BYREF
  __int64 v184; // [xsp+88h] [xbp-118h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v185; // [xsp+90h] [xbp-110h] BYREF
  Cordon_Domain_Combat_ShotHitAccumulator_THit__o v186; // [xsp+C0h] [xbp-E0h] BYREF
  double scheduled; // [xsp+E0h] [xbp-C0h] BYREF
  Il2CppObject *valuea; // [xsp+E8h] [xbp-B8h] BYREF
  MethodInfo methoda; // [xsp+F0h] [xbp-B0h] BYREF
  System_Nullable_Point__o v190; // 0:x0.12
  System_Nullable_Point__o sourcePosition; // 0:x4.12
  Cordon_Domain_ShotVector_o v192; // 0:kr00_12.12
  Cordon_Domain_ShotVector_o v193; // 0:kr14_12.12
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v195; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v196; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v197; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_2076FA5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorldEvent>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, float>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, float>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, float>.get_Current());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, float>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, float>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.AddDamage());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.GetEnumerator());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.HeadFraction());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.Hit());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.Observe());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>..ctor());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_FirstDamagedId());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_HasHits());
    sub_CB6B1C(&Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_Headshot());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass12_0.<ShootRay>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass12_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass12_1.<ShootRay>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass12_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8811);
    sub_CB6B1C(&StringLiteral_8151);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_7223);
    sub_CB6B1C(&StringLiteral_11740);
    sub_CB6B1C(&StringLiteral_7324);
    sub_CB6B1C(&StringLiteral_11290);
    sub_CB6B1C(&StringLiteral_10239);
    sub_CB6B1C(&StringLiteral_9250);
    sub_CB6B1C(&StringLiteral_6653);
    sub_CB6B1C(&StringLiteral_13557);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_9490);
    sub_CB6B1C(&StringLiteral_11555);
    sub_CB6B1C(&StringLiteral_13482);
    sub_CB6B1C(&StringLiteral_8083);
    sub_CB6B1C(&StringLiteral_12564);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_11113);
    sub_CB6B1C(&StringLiteral_9676);
    sub_CB6B1C(&StringLiteral_8142);
    sub_CB6B1C(&StringLiteral_15574);
    sub_CB6B1C(&StringLiteral_9792);
    sub_CB6B1C(&StringLiteral_12131);
    sub_CB6B1C(&StringLiteral_13494);
    sub_CB6B1C(&StringLiteral_8828);
    sub_CB6B1C(&StringLiteral_13484);
    sub_CB6B1C(&StringLiteral_6064);
    sub_CB6B1C(&StringLiteral_12988);
    sub_CB6B1C(&StringLiteral_11785);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    sub_CB6B1C(&StringLiteral_13019);
    sub_CB6B1C(&StringLiteral_14161);
    sub_CB6B1C(&StringLiteral_9372);
    sub_CB6B1C(&StringLiteral_10428);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_7227);
    sub_CB6B1C(&StringLiteral_15394);
    byte_2076FA5 = 1;
  }
  LODWORD(methoda.virtualMethodPointer) = 0;
  valuea = nullptr;
  methoda.methodPointer = nullptr;
  methoda.name = nullptr;
  scheduled = 0.0;
  memset(&v186, 0, sizeof(v186));
  memset(&v185, 0, sizeof(v185));
  v184 = 0;
  v183 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass12_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass12_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass12_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_215;
  v7->fields.p = p;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, p);
  if ( command == nullptr )
    goto LABEL_215;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(command->fields.item, nullptr);
  if ( (IsNullOrEmpty & 1) == 0 )
  {
    if ( *p_fields == nullptr )
      goto LABEL_215;
    IsNullOrEmpty = System.String$$op_Inequality(command->fields.item, *(System_String_o **)&(*p_fields)[5], nullptr);
    if ( (IsNullOrEmpty & 1) != 0 )
    {
      v13 = &StringLiteral_10428;
      v14 = &StringLiteral_13482;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
  }
  if ( *p_fields == nullptr )
    goto LABEL_215;
  if ( LOBYTE((*p_fields)[30].fields.z) != 0 )
  {
    v13 = &StringLiteral_8151;
    v14 = &StringLiteral_11785;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  Cordon.Domain.ShotVector$$.ctor(*(Cordon_Domain_ShotVector_o *)&command->fields.aimX, v10, v11, v12, &methoda);
  if ( Cordon.Domain.ShotVector$$get_Finite(v195, &methoda) )
  {
    v197.fields.x = Cordon.Domain.ShotVector$$get_Length(v196, &methoda);
    v197.fields.y = 0.99f;
    if ( v197.fields.x >= 0.99f && Cordon.Domain.ShotVector$$get_Length(v197, &methoda) <= 1.01f )
    {
      if ( *p_fields != nullptr )
      {
        v24 = (*p_fields)[96];
        if ( v24 != 0 )
        {
          v25 = *(System_Collections_Generic_List_object__o **)(*(_QWORD *)&v24 + 16LL);
          v26 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
          IsNullOrEmpty = System.Predicate<object>$$.ctor(
                            v26,
                            v7,
                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass12_0.<ShootRay>b__0()`,
                            0);
          if ( v25 != nullptr )
          {
            IsNullOrEmpty = (__int64)System.Collections.Generic.List<object>$$Find(
                                       v25,
                                       v26,
                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
            if ( *p_fields != nullptr )
            {
              v27 = IsNullOrEmpty;
              if ( IsNullOrEmpty == 0 || LOBYTE((*p_fields)[30].fields.z) != 0 )
              {
                v20 = &StringLiteral_10426;
                v21 = &StringLiteral_11290;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
              }
              Catalog = this->fields.Catalog;
              if ( Catalog != nullptr )
              {
                IsNullOrEmpty = (__int64)Catalog->fields.Items;
                if ( IsNullOrEmpty != 0 )
                {
                  v29 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                          (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                          *(Il2CppObject **)(v27 + 24),
                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  v30 = Cordon.Domain.WeaponUpgrades$$Effective(
                          (Cordon_Domain_ItemDef_o *)v29,
                          (Cordon_Domain_Stack_o *)v27,
                          nullptr);
                  IsNullOrEmpty = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                                    (Cordon_Domain_GameWorld_o *)v30,
                                    (Cordon_Domain_Player_o *)*p_fields,
                                    v30,
                                    v31);
                  if ( (IsNullOrEmpty & 1) == 0 )
                    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied(
                             (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
                             (Cordon_Domain_Player_o *)*p_fields,
                             v30,
                             v32);
                  if ( v30 != nullptr )
                  {
                    if ( v30->fields.legacyDisabled || v30->fields.visualOnly )
                    {
                      v20 = &StringLiteral_10239;
                      v21 = &StringLiteral_6064;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                    }
                    v33 = this->fields.Catalog;
                    if ( v33 != nullptr )
                    {
                      Items = (System_Collections_Generic_Dictionary_object__object__o *)v33->fields.Items;
                      IsNullOrEmpty = (__int64)Cordon.Domain.AmmoRules$$Selected_17655944(
                                                 v30,
                                                 (Cordon_Domain_Stack_o *)v27,
                                                 nullptr);
                      if ( Items != nullptr )
                      {
                        IsNullOrEmpty = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                          Items,
                                          (Il2CppObject *)IsNullOrEmpty,
                                          (Il2CppObject **)&methoda.name,
                                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
                        if ( (IsNullOrEmpty & 1) != 0 )
                        {
                          v35 = this->fields.Catalog;
                          if ( v35 == nullptr )
                            goto LABEL_215;
                          v36 = (System_Collections_Generic_Dictionary_object__object__o *)v35->fields.Items;
                          if ( v36 == nullptr )
                            goto LABEL_215;
                          IsNullOrEmpty = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                     (System_Collections_Generic_Dictionary_object__object__o *)v35->fields.Items,
                                                     *(Il2CppObject **)(v27 + 24),
                                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                          if ( IsNullOrEmpty == 0 )
                            goto LABEL_215;
                          if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                 v36,
                                 *(Il2CppObject **)(IsNullOrEmpty + 48),
                                 &valuea,
                                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
                          {
                            v30 = Cordon.Domain.AmmoRules$$ShotProfile(
                                    v30,
                                    (Cordon_Domain_ItemDef_o *)methoda.name,
                                    (Cordon_Domain_ItemDef_o *)valuea,
                                    nullptr);
                          }
                        }
                        v37 = Cordon.Domain.WeaponRules$$Mode(v30, command->fields.option, nullptr);
                        IsNullOrEmpty = System.String$$IsNullOrEmpty(command->fields.option, nullptr);
                        if ( (IsNullOrEmpty & 1) == 0 )
                        {
                          IsNullOrEmpty = Cordon.Domain.WeaponRules$$Supports(v30, command->fields.option, nullptr);
                          if ( (IsNullOrEmpty & 1) == 0 )
                          {
                            v20 = &StringLiteral_8828;
                            v21 = &StringLiteral_12988;
                            return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                          }
                        }
                        if ( *p_fields != nullptr )
                        {
                          IsNullOrEmpty = Cordon.Domain.GameWorld$$Safe(this, (*p_fields)[19], v38);
                          if ( (IsNullOrEmpty & 1) != 0 )
                          {
                            v20 = &StringLiteral_9490;
                            v21 = &StringLiteral_11113;
                            return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                          }
                          if ( v30 != nullptr )
                          {
                            if ( v30->fields.perShellReload && *(int *)(v27 + 36) >= 1 )
                            {
                              if ( *p_fields == nullptr )
                                goto LABEL_215;
                              IsNullOrEmpty = System.String$$op_Equality(
                                                *(System_String_o **)&(*p_fields)[38],
                                                *(System_String_o **)&(*p_fields)[5],
                                                nullptr);
                              if ( (IsNullOrEmpty & 1) != 0 )
                                Cordon.Domain.Combat.WeaponActionState$$InterruptReload(
                                  (Cordon_Domain_Player_o *)*p_fields,
                                  nullptr);
                            }
                            v39 = (Cordon_Domain_Player_o *)*p_fields;
                            if ( *p_fields != nullptr )
                            {
                              State = this->fields.State;
                              if ( State != nullptr )
                              {
                                if ( v39->fields.reloadUntil > State->fields.time
                                  || ((IsNullOrEmpty = System.String$$op_Inequality(
                                                         v39->fields.reloadWeapon,
                                                         (System_String_o *)StringLiteral_1,
                                                         nullptr))
                                    & 1) != 0 )
                                {
                                  v20 = &StringLiteral_9372;
                                  v21 = &StringLiteral_12131;
                                  return Cordon.Domain.Result$$Fail(
                                           (System_String_o *)*v20,
                                           (System_String_o *)*v21,
                                           nullptr);
                                }
                                if ( *(float *)(v27 + 88) <= 0.02f )
                                {
                                  v20 = &StringLiteral_7324;
                                  v21 = &StringLiteral_13494;
                                  return Cordon.Domain.Result$$Fail(
                                           (System_String_o *)*v20,
                                           (System_String_o *)*v21,
                                           nullptr);
                                }
                                v41 = this->fields.State;
                                if ( v41 != nullptr )
                                {
                                  v42 = (Cordon_Domain_Player_o *)*p_fields;
                                  if ( *p_fields != nullptr )
                                  {
                                    time = v41->fields.time;
                                    lastShotAt = v42->fields.lastShotAt;
                                    lastShotDelay = v42->fields.lastShotDelay;
                                    v46 = Cordon.Domain.WeaponRules$$Interval(v30, v37, nullptr);
                                    v47 = System.String$$op_Inequality(
                                            v30->fields.weaponClass,
                                            (System_String_o *)StringLiteral_8498,
                                            nullptr);
                                    IsNullOrEmpty = Cordon.Domain.ShotCadence$$Schedule(
                                                      time,
                                                      lastShotAt,
                                                      lastShotDelay,
                                                      v46,
                                                      v47,
                                                      &scheduled,
                                                      nullptr);
                                    if ( (IsNullOrEmpty & 1) == 0 )
                                    {
                                      v20 = &StringLiteral_7356;
                                      v21 = &StringLiteral_13484;
                                      return Cordon.Domain.Result$$Fail(
                                               (System_String_o *)*v20,
                                               (System_String_o *)*v21,
                                               nullptr);
                                    }
                                    v48 = (Cordon_Domain_Player_o *)*p_fields;
                                    if ( *p_fields != nullptr )
                                    {
                                      if ( v48->fields.running && !v48->fields.crouched )
                                      {
                                        v49 = this->fields.State;
                                        if ( v49 == nullptr )
                                          goto LABEL_215;
                                        if ( v49->fields.time - v48->fields.lastMoveAt < 0.5
                                          && (v48->fields.move.fields.x != 0.0 || v48->fields.move.fields.z != 0.0) )
                                        {
                                          v20 = &StringLiteral_9792;
                                          v21 = &StringLiteral_13557;
                                          return Cordon.Domain.Result$$Fail(
                                                   (System_String_o *)*v20,
                                                   (System_String_o *)*v21,
                                                   nullptr);
                                        }
                                      }
                                      IsNullOrEmpty = System.String$$op_Inequality(
                                                        v30->fields.ammoId,
                                                        (System_String_o *)StringLiteral_1,
                                                        nullptr);
                                      if ( (IsNullOrEmpty & 1) != 0 && *(int *)(v27 + 36) <= 0 )
                                      {
                                        v20 = &StringLiteral_6685;
                                        v21 = &StringLiteral_12564;
                                        return Cordon.Domain.Result$$Fail(
                                                 (System_String_o *)*v20,
                                                 (System_String_o *)*v21,
                                                 nullptr);
                                      }
                                      chargeSeconds = v30->fields.chargeSeconds;
                                      v51 = (Cordon_Domain_Player_o *)*p_fields;
                                      if ( chargeSeconds <= 0.0 )
                                      {
                                        if ( v51 == nullptr )
                                          goto LABEL_215;
                                      }
                                      else
                                      {
                                        if ( v51 == nullptr )
                                          goto LABEL_215;
                                        chargeStartedAt = v51->fields.chargeStartedAt;
                                        if ( chargeStartedAt < 0.0 )
                                        {
LABEL_78:
                                          v20 = &StringLiteral_7223;
                                          v21 = &StringLiteral_11740;
                                          return Cordon.Domain.Result$$Fail(
                                                   (System_String_o *)*v20,
                                                   (System_String_o *)*v21,
                                                   nullptr);
                                        }
                                        v53 = this->fields.State;
                                        if ( v53 == nullptr )
                                          goto LABEL_215;
                                        if ( v53->fields.time - chargeStartedAt < chargeSeconds )
                                          goto LABEL_78;
                                      }
                                      v54 = *(float *)&methoda.virtualMethodPointer;
                                      *(_QWORD *)&v51->fields.lookX = methoda.methodPointer;
                                      v51->fields.lookZ = v54;
                                      IsNullOrEmpty = Cordon.Domain.WeaponRules$$Rounds(
                                                        v30,
                                                        v37,
                                                        *(_DWORD *)(v27 + 36),
                                                        nullptr);
                                      v55 = this->fields.State;
                                      if ( v55 == nullptr )
                                        goto LABEL_215;
                                      v56 = IsNullOrEmpty;
                                      v57 = Cordon.Domain.Combat.WeaponActionState$$CommitDischarge(
                                              (Cordon_Domain_Player_o *)*p_fields,
                                              (Cordon_Domain_Stack_o *)v27,
                                              v30,
                                              v37,
                                              v55->fields.time,
                                              scheduled,
                                              IsNullOrEmpty,
                                              nullptr);
                                      IsNullOrEmpty = System.String$$op_Inequality(
                                                        v30->fields.ammoId,
                                                        (System_String_o *)StringLiteral_1,
                                                        nullptr);
                                      if ( (IsNullOrEmpty & 1) != 0 )
                                      {
                                        v59 = this->fields.Catalog;
                                        if ( v59 == nullptr )
                                          goto LABEL_215;
                                        IsNullOrEmpty = (__int64)v59->fields.Items;
                                        if ( IsNullOrEmpty == 0 )
                                          goto LABEL_215;
                                        v60 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                                                *(Il2CppObject **)(v27 + 24),
                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                                        v61 = Cordon.Domain.AmmoRules$$Selected_17655944(
                                                (Cordon_Domain_ItemDef_o *)v60,
                                                (Cordon_Domain_Stack_o *)v27,
                                                nullptr);
                                        Cordon.Domain.GameWorld$$ResourceEvent(
                                          this,
                                          v61,
                                          1,
                                          v56,
                                          0,
                                          (Cordon_Domain_Player_o *)*p_fields,
                                          v62);
                                      }
                                      if ( *p_fields != nullptr )
                                      {
                                        *(_OWORD *)&(*p_fields)[66].fields.x = 0u;
                                        Cordon.Domain.GameWorld$$CancelCampPose(
                                          this,
                                          (Cordon_Domain_Player_o *)*p_fields,
                                          v58);
                                        Cordon.Domain.GameWorld$$WearWeapon(
                                          this,
                                          (Cordon_Domain_Player_o *)*p_fields,
                                          (Cordon_Domain_Stack_o *)v27,
                                          v56,
                                          v63);
                                        v65 = (Cordon_Domain_Player_o *)*p_fields;
                                        maxBloom = v30->fields.maxBloom;
                                        spreadPerShot = v30->fields.spreadPerShot;
                                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                          j_il2cpp_runtime_class_init(v64);
                                        v69 = System.Math$$Min_27420968(
                                                maxBloom,
                                                v57 + (float)(spreadPerShot * (float)v56),
                                                nullptr);
                                        if ( v65 != nullptr )
                                        {
                                          v65->fields.weaponBloom = v69;
                                          Cordon.Domain.GameWorld$$RecordCombatPoses(this, v68);
                                          if ( System.String$$op_Inequality(
                                                 v30->fields.weaponClass,
                                                 (System_String_o *)StringLiteral_8498,
                                                 nullptr)
                                            && System.String$$op_Equality(
                                                 command->fields.kind,
                                                 (System_String_o *)StringLiteral_9676,
                                                 nullptr) )
                                          {
                                            v71 = Cordon.Domain.GameWorld$$CombatFrameAt(
                                                    this,
                                                    command->fields.shotViewTick,
                                                    v70);
                                            shotOriginTick = command->fields.shotOriginTick;
                                            v74 = v71;
                                          }
                                          else
                                          {
                                            v74 = Cordon.Domain.GameWorld$$CombatFrameAt(this, 0, v70);
                                            shotOriginTick = 0;
                                          }
                                          v192 = Cordon.Domain.GameWorld$$ShotOrigin(
                                                   this,
                                                   (Cordon_Domain_Player_o *)*p_fields,
                                                   shotOriginTick,
                                                   v72);
                                          v75 = (Cordon_Domain_Player_o *)*p_fields;
                                          if ( command->fields.aim )
                                          {
                                            if ( v75 == nullptr )
                                              goto LABEL_215;
                                            if ( v75->fields.aiming )
                                            {
                                              v76 = this->fields.State;
                                              if ( v76 == nullptr )
                                                goto LABEL_215;
                                              v77 = v76->fields.time - v75->fields.aimStartedAt >= 0.11999999731779099;
                                              goto LABEL_102;
                                            }
                                          }
                                          else if ( v75 == nullptr )
                                          {
                                            goto LABEL_215;
                                          }
                                          v77 = false;
LABEL_102:
                                          v78 = v75->fields.move.fields.x != 0.0 || v75->fields.move.fields.z != 0.0;
                                          *(float *)&v79 = Cordon.Domain.WeaponRules$$Spread(
                                                             v30,
                                                             v77,
                                                             v75->fields.crouched,
                                                             v78,
                                                             v57,
                                                             nullptr);
                                          if ( *p_fields != nullptr )
                                          {
                                            v80 = *(float *)&v79;
                                            v81 = (Cordon_Domain_ProgressionState_o *)(*p_fields)[90];
                                            if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                              j_il2cpp_runtime_class_init(v79);
                                            v82 = v80 * Cordon.Domain.SkillRules$$ShotSpread(v81, v77, nullptr);
                                            v83 = System.String$$op_Equality(
                                                    v30->fields.weaponClass,
                                                    (System_String_o *)StringLiteral_8498,
                                                    nullptr);
                                            *(_QWORD *)&v84 = 0;
                                            pellets = v30->fields.pellets;
                                            if ( v83 )
                                              v82 = 0.0;
                                            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                              j_il2cpp_runtime_class_init(v84);
                                            v86 = System.Math$$Min_27420944(16, pellets, nullptr);
                                            v87 = System.Math$$Max_27420712(1, v86, nullptr);
                                            Cordon.Domain.Combat.ShotHitAccumulator<object>$$.ctor(
                                              &v186,
                                              0,
                                              (const MethodInfo_1662C1C *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>..ctor());
                                            v88 = v87 * v56;
                                            if ( v87 * v56 >= 1 )
                                            {
                                              v89 = 0;
                                              do
                                              {
                                                if ( *p_fields == nullptr )
                                                  goto LABEL_215;
                                                v193 = Cordon.Domain.CombatMath$$Spread(
                                                         *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer,
                                                         v82,
                                                         v89 + 747796405 * LODWORD((*p_fields)[39].fields.x),
                                                         nullptr);
                                                v91 = Cordon.Domain.GameWorld$$Trace(
                                                        this,
                                                        v192,
                                                        v193,
                                                        v30->fields.range,
                                                        (Cordon_Domain_Player_o *)*p_fields,
                                                        v74,
                                                        v90);
                                                IsNullOrEmpty = System.String$$op_Equality(
                                                                  v30->fields.weaponClass,
                                                                  (System_String_o *)StringLiteral_8498,
                                                                  nullptr);
                                                if ( (IsNullOrEmpty & 1) != 0 )
                                                {
                                                  IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$TraceKnifeSweep(
                                                                             this,
                                                                             v192,
                                                                             v193,
                                                                             v30->fields.range,
                                                                             (Cordon_Domain_Player_o *)*p_fields,
                                                                             v91,
                                                                             v92);
                                                  v91 = (Cordon_Domain_GameWorld_RayHit_o *)IsNullOrEmpty;
                                                }
                                                if ( v91 == nullptr )
                                                  goto LABEL_215;
                                                IsNullOrEmpty = System.String$$op_Equality(
                                                                  v91->fields.id,
                                                                  (System_String_o *)StringLiteral_1,
                                                                  nullptr);
                                                if ( (IsNullOrEmpty & 1) == 0 )
                                                {
                                                  Cordon.Domain.Combat.ShotHitAccumulator<object>$$Observe(
                                                    &v186,
                                                    v91->fields.id,
                                                    (Il2CppObject *)v91,
                                                    (const MethodInfo_1662EC0 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.Observe());
                                                  npc = v91->fields.npc;
                                                  if ( npc != nullptr )
                                                  {
                                                    faction = Cordon.Domain.GameWorld$$NpcFaction(this, npc, v93);
                                                  }
                                                  else
                                                  {
                                                    player = v91->fields.player;
                                                    if ( player == nullptr )
                                                      goto LABEL_215;
                                                    faction = player->fields.faction;
                                                  }
                                                  IsNullOrEmpty = Cordon.Domain.GameWorld$$Safe(
                                                                    this,
                                                                    v91->fields.position,
                                                                    (const MethodInfo *)npc);
                                                  if ( (IsNullOrEmpty & 1) == 0 )
                                                  {
                                                    v99 = v91->fields.player;
                                                    if ( v99 != nullptr )
                                                    {
                                                      IsNullOrEmpty = Cordon.Domain.GameWorld$$CanPlayerFight(
                                                                        this,
                                                                        (Cordon_Domain_Player_o *)*p_fields,
                                                                        v99,
                                                                        v98);
                                                      if ( (IsNullOrEmpty & 1) == 0 )
                                                        goto LABEL_132;
                                                    }
                                                    else
                                                    {
                                                      v100 = (Cordon_Domain_Point_o *)v91->fields.npc;
                                                      if ( v100 == nullptr )
                                                        goto LABEL_215;
                                                      IsNullOrEmpty = Cordon.Domain.GameWorld$$Safe(this, v100[6], v97);
                                                      if ( (IsNullOrEmpty & 1) != 0 )
                                                        goto LABEL_132;
                                                      if ( *p_fields == nullptr )
                                                        goto LABEL_215;
                                                      v102 = Cordon.Domain.GameWorld$$Relation(
                                                               this,
                                                               *(System_String_o **)&(*p_fields)[4],
                                                               faction,
                                                               v101);
                                                      IsNullOrEmpty = System.String$$op_Inequality(
                                                                        v102,
                                                                        (System_String_o *)StringLiteral_10412,
                                                                        nullptr);
                                                      if ( (IsNullOrEmpty & 1) != 0 )
                                                        goto LABEL_132;
                                                    }
                                                    v103 = Cordon.Domain.CombatDamageRules$$PerPellet(
                                                             v30,
                                                             v91->fields.distance,
                                                             v91->fields.zone,
                                                             *(float *)(v27 + 88),
                                                             v91->fields.player != nullptr,
                                                             nullptr);
                                                    id = v91->fields.id;
                                                    v105 = v103;
                                                    v106 = System.String$$op_Equality(
                                                             v91->fields.zone,
                                                             (System_String_o *)StringLiteral_8083,
                                                             nullptr);
                                                    Cordon.Domain.Combat.ShotHitAccumulator<object>$$AddDamage(
                                                      &v186,
                                                      id,
                                                      v105,
                                                      v106,
                                                      v91->fields.player != nullptr,
                                                      (const MethodInfo_1662F58 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.AddDamage());
                                                  }
                                                }
LABEL_132:
                                                --v88;
                                                v89 -= 1403630843;
                                              }
                                              while ( v88 != 0 );
                                            }
                                            Cordon.Domain.Combat.ShotHitAccumulator<object>$$GetEnumerator(
                                              &v182,
                                              &v186,
                                              (const MethodInfo_1662D64 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.GetEnumerator());
                                            v185 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o)v182;
                                            v107 = 0.0;
                                            v182.fields._dictionary = nullptr;
                                            *(_QWORD *)&v182.fields._version = &v185;
                                            while ( System.Collections.Generic.Dictionary.Enumerator<object, float>$$MoveNext(
                                                      &v185,
                                                      (const MethodInfo_140B35C *)Method$System.Collections.Generic.Dictionary.Enumerator<string, float>.MoveNext()) )
                                            {
                                              key = v185.fields._current.fields.key;
                                              v109 = *(float *)&v185.fields._current.fields.value;
                                              v110 = Cordon.Domain.Combat.ShotHitAccumulator<object>$$Hit(
                                                       &v186,
                                                       (System_String_o *)v185.fields._current.fields.key,
                                                       (const MethodInfo_1662F10 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.Hit());
                                              v112 = v110;
                                              if ( v110 == nullptr )
                                                sub_CB6D80(0);
                                              if ( v110[2].monitor != nullptr )
                                              {
                                                v113 = (Cordon_Domain_GameWorld___c__DisplayClass12_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass12_1_TypeInfo`);
                                                `Cordon.Domain.GameWorld.<>c__DisplayClass12_1$$.ctor`(v113, nullptr);
                                                if ( v113 == nullptr )
                                                  sub_CB6D80(v114);
                                                monitor = (Cordon_Domain_Npc_o *)v112[2].monitor;
                                                v113->fields.n = monitor;
                                                p_n = &v113->fields.n;
                                                sub_CB6AC8(&v113->fields, monitor);
                                                v118 = Cordon.Domain.GameWorld$$NpcFaction(this, v113->fields.n, v117);
                                                v119 = System.String$$op_Equality(
                                                         v118,
                                                         (System_String_o *)StringLiteral_8901,
                                                         nullptr);
                                                v122 = 1.0;
                                                if ( v119 )
                                                {
                                                  *(float *)&v121 = Cordon.Domain.GameWorld$$SpecMutantDamage(
                                                                      this,
                                                                      (Cordon_Domain_Player_o *)*p_fields,
                                                                      v120);
                                                  v122 = *(float *)&v121;
                                                }
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(v119);
                                                health = (*p_n)->fields.health;
                                                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                  j_il2cpp_runtime_class_init(v121);
                                                v124 = v122 * v109;
                                                v107 = v107 + System.Math$$Min_27420968(health, v124, nullptr);
                                                Cordon.Domain.GameWorld$$RecordRaidDamage(
                                                  this,
                                                  *p_n,
                                                  (Cordon_Domain_Player_o *)*p_fields,
                                                  v124,
                                                  v125);
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(v126);
                                                v127 = *p_n;
                                                v127->fields.health = System.Math$$Max_27420736(
                                                                        0.0,
                                                                        v127->fields.health - v124,
                                                                        nullptr);
                                                if ( *p_fields == nullptr )
                                                  sub_CB6D80(v128);
                                                v129 = *p_n;
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(0);
                                                v130 = (System_String_o *)(*p_fields)[2];
                                                v129->fields.targetId = v130;
                                                sub_CB6AC8(&v129->fields.targetId, v130);
                                                v131 = *p_n;
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(0);
                                                v132 = StringLiteral_7227;
                                                v131->fields.state = (System_String_o *)StringLiteral_7227;
                                                sub_CB6AC8(&v131->fields.state, v132);
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(v133);
                                                if ( (*p_n)->fields.eventNpc )
                                                {
                                                  v135 = this->fields.State;
                                                  if ( v135 == nullptr )
                                                    sub_CB6D80(v133);
                                                  events = (System_Collections_Generic_IEnumerable_TSource__o *)v135->fields.events;
                                                  _9__1 = (System_Func_TSource__bool__o *)v113->fields.__9__1;
                                                  if ( _9__1 == nullptr )
                                                  {
                                                    _9__1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
                                                    System.Func<object, bool>$$.ctor(
                                                      _9__1,
                                                      v113,
                                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass12_1.<ShootRay>b__1()`,
                                                      0);
                                                    v113->fields.__9__1 = (System_Func_WorldEvent__bool__o *)_9__1;
                                                    sub_CB6AC8(&v113->fields.__9__1, _9__1);
                                                  }
                                                  v138 = System.Linq.Enumerable$$Where<object>(
                                                           events,
                                                           _9__1,
                                                           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorldEvent>());
                                                  if ( v138 == nullptr )
                                                    sub_CB6D80(0);
                                                  v139 = sub_BBEA2C(
                                                           0,
                                                           System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo,
                                                           v138);
                                                  v140 = v139;
                                                  v184 = v139;
                                                  v180 = 0;
                                                  v181 = &v184;
                                                  if ( v139 == 0 )
LABEL_164:
                                                    sub_CB6D80(v139);
                                                  while ( 1 )
                                                  {
                                                    v141 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v140);
                                                    if ( (v141 & 1) == 0 )
                                                      break;
                                                    if ( v184 == 0 )
                                                      sub_CB6D80(v141);
                                                    v142 = sub_BBEA2C(
                                                             0,
                                                             System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo,
                                                             v184);
                                                    v143 = v142;
                                                    if ( v142 == 0 )
                                                      sub_CB6D80(0);
                                                    if ( *p_fields == nullptr )
                                                      sub_CB6D80(v142);
                                                    v144 = *(System_Collections_Generic_List_object__o **)(v142 + 72);
                                                    if ( v144 == nullptr )
                                                      sub_CB6D80(0);
                                                    v139 = System.Collections.Generic.List<object>$$Contains(
                                                             v144,
                                                             *(Il2CppObject **)&(*p_fields)[2],
                                                             (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
                                                    if ( (v139 & 1) == 0 )
                                                    {
                                                      if ( *p_fields == nullptr )
                                                        sub_CB6D80(v139);
                                                      v145 = *(_QWORD *)(v143 + 72);
                                                      if ( v145 == 0 )
                                                        sub_CB6D80(0);
                                                      v139 = sub_BBEE88(
                                                               v145,
                                                               *(_QWORD *)&(*p_fields)[2],
                                                               Method$System.Collections.Generic.List<string>.Add());
                                                    }
                                                    v140 = v184;
                                                    if ( v184 == 0 )
                                                      goto LABEL_164;
                                                  }
                                                  v133 = sub_BBE624(&v180);
                                                }
                                                v146 = *p_n;
                                                if ( *p_n == nullptr )
                                                  sub_CB6D80(v133);
                                                if ( v146->fields.health <= 0.0 )
                                                  Cordon.Domain.GameWorld$$KillNpc(
                                                    this,
                                                    v146,
                                                    (Cordon_Domain_Player_o *)*p_fields,
                                                    v134);
                                              }
                                              else
                                              {
                                                klass = (Cordon_Domain_Player_o *)v110[3].klass;
                                                if ( klass == nullptr )
                                                  sub_CB6D80(v110);
                                                v148 = (Cordon_Domain_Player_o *)*p_fields;
                                                if ( *p_fields == nullptr )
                                                  sub_CB6D80(v110);
                                                name = v148->fields.name;
                                                value = v148->fields.position;
                                                LODWORD(v181) = 0;
                                                v150 = klass->fields.health;
                                                v179 = name;
                                                penetration = v30->fields.penetration;
                                                v180 = 0;
                                                LODWORD(v190.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
                                                *(_QWORD *)&v190.fields.hasValue = &v180;
                                                System.Nullable<Point>$$.ctor(v190, value, v111);
                                                v152 = System.String$$op_Inequality(
                                                         v30->fields.weaponClass,
                                                         (System_String_o *)StringLiteral_8498,
                                                         nullptr);
                                                detail = v30->fields.name;
                                                v154 = v152;
                                                v155 = Cordon.Domain.Combat.ShotHitAccumulator<object>$$HeadFraction(
                                                         &v186,
                                                         (System_String_o *)key,
                                                         v109,
                                                         (const MethodInfo_16630B8 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.HeadFraction());
                                                *(_QWORD *)&sourcePosition.fields.hasValue = v180;
                                                LODWORD(sourcePosition.fields.value.fields.z) = (_DWORD)v181;
                                                v178 = v178 & 0xFFFFFFFF00000000LL | (unsigned int)v181;
                                                Cordon.Domain.GameWorld$$DamagePlayer(
                                                  this,
                                                  klass,
                                                  v109,
                                                  v179,
                                                  true,
                                                  penetration,
                                                  sourcePosition,
                                                  v154,
                                                  true,
                                                  true,
                                                  1,
                                                  detail,
                                                  (System_String_o *)StringLiteral_1,
                                                  v155,
                                                  (Cordon_Domain_Player_o *)*p_fields,
                                                  v177);
                                                v158 = v112[3].klass;
                                                if ( v158 == nullptr )
                                                  sub_CB6D80(v156);
                                                v159 = *(float *)&v158->_1.implementedInterfaces;
                                                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                  j_il2cpp_runtime_class_init(v157);
                                                v107 = v107 + System.Math$$Max_27420736(0.0, v150 - v159, nullptr);
                                                v162 = (Cordon_Domain_Player_o *)v112[3].klass;
                                                if ( v162 == nullptr )
                                                  sub_CB6D80(v160);
                                                Cordon.Domain.GameWorld$$MarkMerchantAttack(
                                                  this,
                                                  (Cordon_Domain_Player_o *)*p_fields,
                                                  v162,
                                                  v150 - v162->fields.health,
                                                  v161);
                                                if ( v150 > 0.0 )
                                                {
                                                  v164 = v112[3].klass;
                                                  if ( v164 == nullptr )
                                                    sub_CB6D80(v163);
                                                  if ( *(float *)&v164->_1.implementedInterfaces <= 0.0 )
                                                  {
                                                    v165 = (Cordon_Domain_Player_o *)*p_fields;
                                                    if ( *p_fields == nullptr )
                                                      sub_CB6D80(v163);
                                                    v166 = v165->fields.humanKills + 1;
                                                    ++v165->fields.kills;
                                                    v165->fields.humanKills = v166;
                                                  }
                                                }
                                              }
                                            }
                                            sub_BC0E10(&v182);
                                            v23 = sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                                            Cordon.Domain.Result$$.ctor((Cordon_Domain_Result_o *)v23, nullptr);
                                            if ( v23 != 0 )
                                            {
                                              *(float *)(v23 + 20) = v107;
                                              *(_WORD *)(v23 + 16) = 257;
                                              v167 = (const MethodInfo_1662E30 *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_FirstDamagedId();
                                              *(_BYTE *)(v23 + 18) = v186.fields._Headshot_k__BackingField;
                                              v168 = Cordon.Domain.Combat.ShotHitAccumulator<object>$$get_FirstDamagedId(
                                                       &v186,
                                                       v167);
                                              *(_QWORD *)(v23 + 24) = v168;
                                              sub_CB6AC8(v23 + 24, v168);
                                              if ( v107 <= 0.0 )
                                              {
                                                HasHits = Cordon.Domain.Combat.ShotHitAccumulator<object>$$get_HasHits(
                                                            &v186,
                                                            (const MethodInfo_1662DEC *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_HasHits());
                                                v174 = &StringLiteral_9250;
                                                if ( !HasHits )
                                                  v174 = (__int64 *)&StringLiteral_8811;
                                                v175 = *v174;
                                                *(_QWORD *)(v23 + 32) = *v174;
                                                sub_CB6AC8(v23 + 32, v175);
                                                if ( Cordon.Domain.Combat.ShotHitAccumulator<object>$$get_HasHits(
                                                       &v186,
                                                       (const MethodInfo_1662DEC *)Method$Cordon.Domain.Combat.ShotHitAccumulator<GameWorld.RayHit>.get_HasHits()) )
                                                {
                                                  v176 = &StringLiteral_15574;
                                                }
                                                else if ( System.String$$op_Equality(
                                                            v30->fields.weaponClass,
                                                            (System_String_o *)StringLiteral_8498,
                                                            nullptr) )
                                                {
                                                  v176 = &StringLiteral_15394;
                                                }
                                                else
                                                {
                                                  v176 = &StringLiteral_11555;
                                                }
                                                v172 = (System_String_o *)*v176;
                                              }
                                              else
                                              {
                                                v169 = StringLiteral_8142;
                                                *(_QWORD *)(v23 + 32) = StringLiteral_8142;
                                                sub_CB6AC8(v23 + 32, v169);
                                                if ( v107 == INFINITY )
                                                  v170 = 0x80000000;
                                                else
                                                  v170 = (int)v107;
                                                v183 = v170;
                                                v171 = System.Int32$$ToString((int32_t)&v183, nullptr);
                                                v172 = System.String$$Concat(
                                                         (System_String_o *)StringLiteral_14161,
                                                         v171,
                                                         nullptr);
                                              }
                                              *(_QWORD *)(v23 + 40) = v172;
                                              sub_CB6AC8(v23 + 40, v172);
                                              return (Cordon_Domain_Result_o *)v23;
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
                  }
                }
              }
            }
          }
        }
      }
LABEL_215:
      sub_CB6D80(IsNullOrEmpty);
    }
  }
  v20 = &StringLiteral_6653;
  v21 = &StringLiteral_13019;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
}

