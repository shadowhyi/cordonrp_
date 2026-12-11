// Function: DamagePlayer
// Signature: private void DamagePlayer(Player p, float damage, string source, bool mitigate = True, float penetration = 0, Nullable<Point> sourcePosition, bool bullet = False, bool pvp = False, bool skillProtection = True, DeathCause cause = 0, string detail = "", string hitType = "", float headFraction = 0, Player attacker) { }
// Resolved:  0x00FAFBE0 (via va)
// Source:    RVA 0xFAFBE0, Offset 0xFABBE0, VA 0xFAFBE0

void Cordon.Domain.GameWorld$$DamagePlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float damage,
        System_String_o *source,
        bool mitigate,
        float penetration,
        System_Nullable_Point__o sourcePosition,
        bool bullet,
        bool pvp,
        bool skillProtection,
        int32_t cause,
        System_String_o *detail,
        System_String_o *hitType,
        float headFraction,
        Cordon_Domain_Player_o *attacker,
        const MethodInfo *method)
{
  float z; // w28
  __int64 v22; // x27
  Cordon_Domain_GameWorld___c__DisplayClass199_0_o *v27; // x29
  __int64 achievementActionUntil; // x0
  Cordon_Domain_Point_o **p_fields; // x20
  const MethodInfo *v30; // x2
  Cordon_Domain_Player_o *v31; // x1
  const MethodInfo *v32; // x2
  const MethodInfo *v33; // x2
  Cordon_Domain_Player_o *v34; // x1
  const MethodInfo *v35; // x2
  long double v36; // q0
  long double v37; // q0
  float v38; // s11
  System_String_o *v39; // x0
  Cordon_Domain_ProgressionState_o *v40; // x24
  Cordon_Domain_Player_o *v41; // x24
  const MethodInfo *v42; // x5
  float v43; // s11
  float v44; // s12
  long double v45; // q0
  Cordon_Domain_ProgressionState_o *v46; // x23
  long double v47; // q0
  float v48; // s10
  System_String_o *v49; // x22
  long double v50; // q0
  __int64 *v51; // x8
  System_String_o *v52; // x22
  Cordon_Domain_Point_o v53; // x8
  System_Collections_Generic_List_object__o *v54; // x24
  System_Predicate_T__o *v55; // x26
  Cordon_Domain_Point_o v56; // x8
  Cordon_Domain_Stack_o *v57; // x27
  System_Collections_Generic_List_object__o *v58; // x24
  System_Predicate_T__o *v59; // x26
  Il2CppObject *v60; // x26
  float v61; // s12
  const MethodInfo *v62; // x4
  float v63; // s0
  float v64; // s11
  const MethodInfo *v65; // x4
  float v66; // s9
  float v67; // s0
  Cordon_Domain_WorldState_o *State; // x8
  float v69; // s3
  float v70; // s4
  float v71; // s5
  const MethodInfo *v72; // x4
  float v73; // s0
  Cordon_Domain_Player_o *v74; // x24
  Cordon_Domain_ItemDef_o *v75; // x0
  bool v76; // w0
  float v77; // s0
  const MethodInfo *v78; // x4
  Cordon_Domain_Player_o *v79; // x22
  float v80; // s0
  const MethodInfo *v81; // x4
  bool v82; // w23
  Cordon_Domain_Player_o *v83; // x22
  float health; // s8
  const MethodInfo *v85; // x3
  const MethodInfo *v86; // x4
  long double v87; // q0
  Cordon_Domain_Player_o *v88; // x2
  System_String_o *v89; // x0
  float v90; // s0
  Cordon_Domain_GameWorld_o *v91; // x0
  const MethodInfo *v92; // x5
  System_String_o *v93; // x21
  const MethodInfo *v94; // x3
  const MethodInfo *v95; // x3
  const MethodInfo *v96; // x2
  const MethodInfo *v97; // x2
  const MethodInfo *v98; // x2
  Cordon_Domain_Player_o *v99; // x8
  Cordon_Domain_WorldState_o *v100; // x9
  double time; // d1
  Cordon_Domain_Player_o *v102; // x9
  __int64 v103; // x1
  Cordon_Domain_Player_o *v104; // x8
  Cordon_Domain_Container_c *v105; // x0
  Cordon_Domain_Container_o *v106; // x22
  const MethodInfo *v107; // x1
  System_String_o *v108; // x0
  __int64 v109; // x1
  const MethodInfo *v110; // x1
  const MethodInfo *v111; // x1
  Cordon_Domain_WorldState_o *v112; // x8
  const MethodInfo *v113; // x3
  Cordon_Domain_Bag_o *bag; // x8
  const MethodInfo *v115; // x2
  int32_t v116; // w23
  const MethodInfo *v117; // x2
  const MethodInfo *v118; // x2
  Cordon_Domain_Player_o *v119; // x1
  Cordon_Domain_Bag_o *v120; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_WorldState_o *v122; // x8
  System_Action_string__string__Point__o *PreviewRememberSurface; // x9
  Cordon_Domain_Player_o *v124; // x19
  const MethodInfo *v125; // x2
  System_String_o *v126; // x20
  long double v127; // q0
  const MethodInfo *v128; // x2
  long double v129; // q0
  const MethodInfo *v130; // x4
  bool v131; // [xsp+14h] [xbp-1CCh]
  Cordon_Domain_ProtectionPiece_o dest; // [xsp+20h] [xbp-1C0h] BYREF
  Cordon_Domain_ProtectionPiece_o src; // [xsp+B0h] [xbp-130h] BYREF
  MethodInfo methoda; // [xsp+140h] [xbp-A0h] BYREF
  System_Nullable_Point__o v135; // 0:x2.12
  Cordon_Domain_Combat_ProtectedDamage_o v136; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_Combat_ProtectedDamage_o v137; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_Combat_ProtectedDamage_o v138; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_Combat_ProtectedDamage_o v139; // 0:s0.4,4:s1.4,8:s2.4

  z = sourcePosition.fields.value.fields.z;
  v22 = *(_QWORD *)&sourcePosition.fields.hasValue;
  if ( (byte_2076FF4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.Remove());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProtectionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass199_0.<DamagePlayer>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass199_0.<DamagePlayer>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass199_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1236);
    sub_CB6B1C(&StringLiteral_10488);
    sub_CB6B1C(&StringLiteral_14736);
    sub_CB6B1C(&StringLiteral_10042);
    sub_CB6B1C(&StringLiteral_7528);
    sub_CB6B1C(&StringLiteral_14331);
    sub_CB6B1C(&StringLiteral_7914);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14681);
    byte_2076FF4 = 1;
  }
  LODWORD(methoda.virtualMethodPointer) = 0;
  methoda.methodPointer = nullptr;
  v27 = (Cordon_Domain_GameWorld___c__DisplayClass199_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass199_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass199_0$$.ctor`(v27, nullptr);
  if ( v27 == nullptr )
    goto LABEL_108;
  v27->fields.p = p;
  p_fields = (Cordon_Domain_Point_o **)&v27->fields;
  sub_CB6AC8(&v27->fields, p);
  v31 = v27->fields.p;
  if ( v31 == nullptr )
    goto LABEL_108;
  if ( damage <= 0.0
    || v31->fields.health <= 0.0
    || Cordon.Domain.GameWorld$$ArtifactImmune(this, v31, v30)
    || Cordon.Domain.GameWorld$$SpawnGrace(this, (Cordon_Domain_Player_o *)*p_fields, v32) )
  {
    return;
  }
  v34 = (Cordon_Domain_Player_o *)*p_fields;
  methoda.name = (const char *)attacker;
  Cordon.Domain.GameWorld$$CancelCampPose(this, v34, v33);
  if ( cause != 3 || pvp )
  {
    if ( methoda.name != nullptr && cause == 1 && pvp )
    {
      if ( *p_fields != (Cordon_Domain_Point_o *)methoda.name )
      {
        v40 = *((Cordon_Domain_ProgressionState_o **)methoda.name + 90);
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v36);
        damage = Cordon.Domain.SkillRules$$PlayerDamage(v40, nullptr) * damage;
      }
      v131 = false;
    }
    else
    {
      v131 = methoda.name == nullptr;
    }
  }
  else
  {
    *(float *)&v37 = Cordon.Domain.GameWorld$$SpecMutantDefense(this, (Cordon_Domain_Player_o *)*p_fields, v35);
    v38 = *(float *)&v37;
    if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v37);
    damage = v38 * damage;
    v39 = Cordon.Domain.ProtectionRules$$Key(hitType, nullptr);
    if ( System.String$$op_Equality(v39, (System_String_o *)StringLiteral_10042, nullptr) )
      damage = damage * Cordon.Domain.GameWorld$$SpecPsi(this, (Cordon_Domain_Player_o *)*p_fields, v35);
    v131 = methoda.name == nullptr;
  }
  v41 = (Cordon_Domain_Player_o *)*p_fields;
  v43 = Cordon.Domain.GameWorld$$ArtifactVulnerability(this, (Cordon_Domain_Player_o *)*p_fields, v35);
  v44 = 1.0;
  if ( skillProtection )
  {
    achievementActionUntil = System.String$$op_Inequality(source, (System_String_o *)StringLiteral_14736, nullptr);
    if ( (achievementActionUntil & 1) != 0 )
    {
      if ( *p_fields == nullptr )
        goto LABEL_108;
      v46 = (Cordon_Domain_ProgressionState_o *)(*p_fields)[90];
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v45);
      v44 = Cordon.Domain.SkillRules$$DamageTaken(v46, pvp, nullptr);
    }
  }
  if ( this == nullptr )
    goto LABEL_108;
  v135.fields.value.fields.z = z;
  *(_QWORD *)&v135.fields.hasValue = v22;
  *(float *)&v47 = Cordon.Domain.GameWorld$$ShieldDamage(this, v41, (float)(damage * v43) * v44, v135, bullet, v42);
  v48 = *(float *)&v47;
  if ( !mitigate )
    goto LABEL_55;
  v49 = hitType;
  if ( System.String$$op_Equality(hitType, (System_String_o *)StringLiteral_1, nullptr) )
  {
    if ( bullet )
      v51 = &StringLiteral_7914;
    else
      v51 = &StringLiteral_10488;
    v49 = (System_String_o *)*v51;
  }
  if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v50);
  v52 = Cordon.Domain.ProtectionRules$$Key(v49, nullptr);
  achievementActionUntil = System.String$$op_Inequality(v52, (System_String_o *)StringLiteral_1, nullptr);
  if ( (achievementActionUntil & 1) == 0 )
    goto LABEL_55;
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v53 = (*p_fields)[96];
  if ( v53 == 0 )
    goto LABEL_108;
  v54 = *(System_Collections_Generic_List_object__o **)(*(_QWORD *)&v53 + 16LL);
  v55 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  achievementActionUntil = System.Predicate<object>$$.ctor(
                             v55,
                             v27,
                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass199_0.<DamagePlayer>b__0()`,
                             0);
  if ( v54 == nullptr )
    goto LABEL_108;
  achievementActionUntil = (__int64)System.Collections.Generic.List<object>$$Find(
                                      v54,
                                      v55,
                                      (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v56 = (*p_fields)[96];
  if ( v56 == 0 )
    goto LABEL_108;
  v57 = (Cordon_Domain_Stack_o *)achievementActionUntil;
  v58 = *(System_Collections_Generic_List_object__o **)(*(_QWORD *)&v56 + 16LL);
  v59 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  achievementActionUntil = System.Predicate<object>$$.ctor(
                             v59,
                             v27,
                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass199_0.<DamagePlayer>b__1()`,
                             0);
  if ( v58 == nullptr )
    goto LABEL_108;
  v60 = System.Collections.Generic.List<object>$$Find(
          v58,
          v59,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  v61 = Cordon.Domain.Combat.ProtectedDamage$$HeadFraction(bullet, headFraction, nullptr);
  v63 = Cordon.Domain.GameWorld$$ProtectionAgainst(
          this,
          (Cordon_Domain_Player_o *)*p_fields,
          v52,
          false,
          penetration,
          v62);
  v64 = 0.0;
  v66 = Cordon.Domain.Combat.ProtectedDamage$$TorsoDamage(v48, v61, v63, nullptr);
  if ( v61 > 0.0 )
  {
    v67 = Cordon.Domain.GameWorld$$ProtectionAgainst(
            this,
            (Cordon_Domain_Player_o *)*p_fields,
            v52,
            true,
            penetration,
            v65);
    v64 = Cordon.Domain.Combat.ProtectedDamage$$HeadDamage(v48, v61, v67, nullptr);
  }
  if ( *p_fields == nullptr )
    goto LABEL_108;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_108;
  achievementActionUntil = (__int64)(*p_fields)[92];
  if ( achievementActionUntil == 0 )
    goto LABEL_108;
  v136.fields._buff = Cordon.Domain.ConsumableBuffs$$Protection(
                        (Cordon_Domain_ConsumableBuffs_o *)achievementActionUntil,
                        v52,
                        State->fields.time,
                        nullptr);
  v136.fields._torso = v66;
  v136.fields._head = v64;
  Cordon.Domain.Combat.ProtectedDamage$$.ctor(v136, v69, v70, v71, &methoda);
  v73 = Cordon.Domain.Combat.ProtectedDamage$$get_Total(v137, &methoda);
  v48 = v73;
  v74 = (Cordon_Domain_Player_o *)*p_fields;
  if ( bullet )
  {
    if ( v74 == nullptr )
      goto LABEL_108;
    v75 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
            (Cordon_Domain_Player_o *)*p_fields,
            v74->fields.armor,
            this->fields.Catalog,
            nullptr);
    v76 = Cordon.Domain.EquipmentRules$$AllowsHelmet(v75, nullptr);
    v77 = Cordon.Domain.Combat.ProtectedDamage$$ArmorWearExposure(v138, (bool)&methoda, (const MethodInfo *)v76);
    Cordon.Domain.GameWorld$$WearProtection(this, v74, v57, v77, 0.0004f, false, v78);
    v79 = (Cordon_Domain_Player_o *)*p_fields;
    v80 = Cordon.Domain.Combat.ProtectedDamage$$get_HelmetWearExposure(v139, &methoda);
    Cordon.Domain.GameWorld$$WearProtection(this, v79, (Cordon_Domain_Stack_o *)v60, v80, 0.0002f, false, v81);
LABEL_55:
    v82 = v131;
    goto LABEL_56;
  }
  Cordon.Domain.GameWorld$$WearProtection(this, (Cordon_Domain_Player_o *)*p_fields, v57, v73, 0.0004f, false, v72);
  Cordon.Domain.GameWorld$$ProtectionItem(&src, this, (Cordon_Domain_Stack_o *)v60, v128);
  if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v129);
  memcpy(&dest, &src, sizeof(dest));
  *(float *)&v47 = Cordon.Domain.ProtectionRules$$Piece(&dest, v52, false, nullptr);
  v82 = v131;
  if ( *(float *)&v47 > 0.0 )
    Cordon.Domain.GameWorld$$WearProtection(
      this,
      (Cordon_Domain_Player_o *)*p_fields,
      (Cordon_Domain_Stack_o *)v60,
      v48,
      0.0002f,
      false,
      v130);
LABEL_56:
  v83 = (Cordon_Domain_Player_o *)*p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_108;
  health = v83->fields.health;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v47);
  *(float *)&v87 = System.Math$$Max_27420736(0.0, health - v48, nullptr);
  v88 = (Cordon_Domain_Player_o *)*p_fields;
  v83->fields.health = *(float *)&v87;
  if ( v88 == nullptr )
    goto LABEL_108;
  *(float *)&v87 = v88->fields.health;
  if ( *(float *)&v87 > 0.0 && *(float *)&v87 < health )
  {
    if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v87);
    v89 = Cordon.Domain.ProtectionRules$$Key(hitType, nullptr);
    achievementActionUntil = System.String$$op_Equality(v89, (System_String_o *)StringLiteral_10042, nullptr);
    v88 = (Cordon_Domain_Player_o *)*p_fields;
    if ( (achievementActionUntil & 1) != 0 )
    {
      if ( v88 == nullptr )
        goto LABEL_108;
      Cordon.Domain.GameWorld$$MarkPsiImpact(
        this,
        (Cordon_Domain_Player_o *)*p_fields,
        health - v88->fields.health,
        (const MethodInfo *)v88);
      v88 = (Cordon_Domain_Player_o *)*p_fields;
    }
  }
  if ( v82 )
  {
LABEL_71:
    if ( v88 == nullptr )
      goto LABEL_108;
    if ( v88->fields.health > 0.0 )
      return;
    if ( v82 )
      goto LABEL_77;
    goto LABEL_76;
  }
  if ( v88 == nullptr )
    goto LABEL_108;
  v90 = v88->fields.health;
  if ( v90 < health )
  {
    Cordon.Domain.GameWorld$$ReputationAttack(this, (Cordon_Domain_Player_o *)methoda.name, v88, v90 <= 0.0, v86);
    v88 = (Cordon_Domain_Player_o *)*p_fields;
    goto LABEL_71;
  }
  if ( v88->fields.health > 0.0 )
    return;
LABEL_76:
  Cordon.Domain.GameWorld$$CreditFactionKill(this, (Cordon_Domain_Player_o *)methoda.name, v88, v85);
  v88 = (Cordon_Domain_Player_o *)*p_fields;
LABEL_77:
  Cordon.Domain.GameWorld$$ClearReputationConflicts(this, v88, (const MethodInfo *)v88);
  v93 = Cordon.Domain.GameWorld$$DescribeDeath(v91, (Cordon_Domain_Player_o *)*p_fields, source, cause, detail, v92);
  Cordon.Domain.GameWorld$$RecordObituary(this, (Cordon_Domain_Player_o *)*p_fields, v93, v94);
  if ( *p_fields == nullptr )
    goto LABEL_108;
  achievementActionUntil = (__int64)this->fields.achievementActionUntil;
  if ( achievementActionUntil == 0 )
    goto LABEL_108;
  System.Collections.Generic.Dictionary<object, double>$$Remove(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)achievementActionUntil,
    *(Il2CppObject **)&(*p_fields)[2],
    (const MethodInfo_1373C04 *)Method$System.Collections.Generic.Dictionary<string, double>.Remove());
  Cordon.Domain.GameWorld$$LearnCodex(
    this,
    (Cordon_Domain_Player_o *)*p_fields,
    (System_String_o *)StringLiteral_7528,
    v95);
  Cordon.Domain.GameWorld$$RecordPlayerCorpse(this, (Cordon_Domain_Player_o *)*p_fields, v96);
  Cordon.Domain.GameWorld$$ClearArtifactEffects(this, (Cordon_Domain_Player_o *)*p_fields, v97);
  Cordon.Domain.GameWorld$$ClearConsumableEffects(this, (Cordon_Domain_Player_o *)*p_fields, v98);
  v99 = (Cordon_Domain_Player_o *)*p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v100 = this->fields.State;
  ++v99->fields.deaths;
  if ( v100 == nullptr )
    goto LABEL_108;
  time = v100->fields.time;
  v99->fields.move = 0;
  v102 = (Cordon_Domain_Player_o *)*p_fields;
  v99->fields.deadUntil = time + 10.0;
  if ( v102 == nullptr )
    goto LABEL_108;
  v102->fields.jumpRemaining = 0.0;
  v102->fields.running = 0;
  v102->fields.crouched = 0;
  v102->fields.aiming = 0;
  v102->fields.detectorOn = 0;
  v103 = StringLiteral_1;
  v102->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&v102->fields.reloadWeapon, v103);
  v104 = (Cordon_Domain_Player_o *)*p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v104->fields.weaponHolstered = false;
  v104->fields.weaponBloom = 0.0;
  v105 = Cordon.Domain.Container_TypeInfo;
  *(_OWORD *)&v104->fields.reloadUntil = xmmword_504D60;
  v106 = (Cordon_Domain_Container_o *)sub_CB6D70(v105);
  Cordon.Domain.Container$$.ctor(v106, nullptr);
  achievementActionUntil = (__int64)Cordon.Domain.GameWorld$$NextId(this, v107);
  if ( v106 == nullptr )
    goto LABEL_108;
  v106->fields.id = (System_String_o *)achievementActionUntil;
  sub_CB6AC8(&v106->fields, achievementActionUntil);
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v108 = System.String$$Concat((System_String_o *)StringLiteral_14681, *(System_String_o **)&(*p_fields)[3], nullptr);
  v106->fields.name = v108;
  sub_CB6AC8(&v106->fields.name, v108);
  v109 = StringLiteral_9167;
  v106->fields.source = (System_String_o *)StringLiteral_9167;
  sub_CB6AC8(&v106->fields.source, v109);
  if ( *p_fields == nullptr )
    goto LABEL_108;
  v106->fields.position = Cordon.Domain.GameWorld$$LootSpawn(this, (*p_fields)[19], v110);
  v112 = this->fields.State;
  if ( v112 == nullptr )
    goto LABEL_108;
  v106->fields.expiresAt = v112->fields.time + 900.0;
  achievementActionUntil = Cordon.Domain.GameWorld$$get_TieredEcology(this, v111);
  if ( (achievementActionUntil & 1) != 0 )
  {
    bag = v106->fields.bag;
    if ( bag == nullptr )
      goto LABEL_108;
    bag->fields.maxSlots = 0x7FFFFFFF;
  }
  Cordon.Domain.GameWorld$$TransferDeathLoot(this, (Cordon_Domain_Player_o *)*p_fields, v106, v113);
  v116 = Cordon.Domain.GameWorld$$PlayerDeathCashLoss(this, (Cordon_Domain_Player_o *)*p_fields, v115);
  achievementActionUntil = Cordon.Domain.GameWorld$$PlayerDeathLootCash(this, v116, v117);
  v119 = (Cordon_Domain_Player_o *)*p_fields;
  v106->fields.money = achievementActionUntil;
  if ( v119 == nullptr )
    goto LABEL_108;
  v120 = v106->fields.bag;
  v119->fields.money -= v116;
  if ( v120 == nullptr )
    goto LABEL_108;
  items = v120->fields.items;
  if ( items == nullptr )
    goto LABEL_108;
  if ( items->fields._size > 0 || (int)achievementActionUntil >= 1 )
  {
    v122 = this->fields.State;
    if ( v122 == nullptr
      || (achievementActionUntil = (__int64)v122->fields.containers) == 0
      || (achievementActionUntil = sub_BBEE88(
                                     achievementActionUntil,
                                     v106,
                                     Method$System.Collections.Generic.List<Container>.Add()),
          v119 = (Cordon_Domain_Player_o *)*p_fields,
          *p_fields == nullptr)
      || (PreviewRememberSurface = this->fields.PreviewRememberSurface) != nullptr
      && (achievementActionUntil = ((__int64 (__fastcall *)(intptr_t, System_String_o *, System_String_o *, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
                                     PreviewRememberSurface->fields.method_code,
                                     v106->fields.id,
                                     v119->fields.id,
                                     PreviewRememberSurface->fields.method,
                                     v106->fields.position.fields.x,
                                     v106->fields.position.fields.z),
          v119 = (Cordon_Domain_Player_o *)*p_fields,
          *p_fields == nullptr) )
    {
LABEL_108:
      sub_CB6D80(achievementActionUntil);
    }
  }
  v119->fields.detectorOn = false;
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, v119, v118);
  v124 = (Cordon_Domain_Player_o *)*p_fields;
  v126 = System.String$$Concat_26013608(
           (System_String_o *)StringLiteral_14331,
           v93,
           (System_String_o *)StringLiteral_1236,
           nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v127);
  Cordon.Domain.GameWorld$$Log(v124, v126, v125);
}

