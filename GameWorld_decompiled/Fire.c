// Function: Fire
// Signature: private Result Fire(Player p, string target) { }
// Resolved:  0x00FF2424 (via va)
// Source:    RVA 0xFF2424, Offset 0xFEE424, VA 0xFF2424

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Fire(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass198_0_o *v7; // x22
  __int64 Player; // x0
  Cordon_Domain_Point_o **p_fields; // x20
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v14; // x24
  Il2CppObject *v15; // x0
  Cordon_Domain_ItemDef_o *v16; // x23
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x3
  Cordon_Domain_Catalog_o *v19; // x8
  System_Collections_Generic_Dictionary_object__object__o *v20; // x21
  Cordon_Domain_Catalog_o *v21; // x8
  System_Collections_Generic_Dictionary_object__object__o *v22; // x21
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  double v25; // d9
  __int64 *v26; // x8
  __int64 *v27; // x9
  Cordon_Domain_WorldState_o *v29; // x8
  System_Collections_Generic_List_object__o *npcs; // x21
  System_Predicate_T__o *v31; // x25
  Il2CppObject *v32; // x0
  Cordon_Domain_Npc_o **p_npc; // x21
  const MethodInfo *v34; // x2
  const MethodInfo *v35; // x1
  const MethodInfo *v36; // x2
  Cordon_Domain_Npc_o *npc; // x9
  Cordon_Domain_Player_o *v38; // x25
  float *p_position; // x8
  float *p_z; // x9
  float v41; // s8
  float v42; // s9
  const MethodInfo *v43; // x1
  const MethodInfo *v44; // x3
  const MethodInfo *v45; // x1
  const MethodInfo *v46; // x2
  System_String_o *v47; // x26
  System_String_o *v48; // x0
  const MethodInfo *v49; // x3
  System_String_o *v50; // x0
  const MethodInfo *v51; // x2
  Cordon_Domain_Catalog_o *v52; // x8
  Il2CppObject *v53; // x0
  System_String_o *v54; // x0
  const MethodInfo *v55; // x6
  Cordon_Domain_WorldState_o *v56; // x8
  Cordon_Domain_Player_o *v57; // x9
  const MethodInfo *v58; // x4
  const MethodInfo *v59; // x2
  float v60; // s8
  System_String_o *v61; // x0
  const MethodInfo *v62; // x2
  const MethodInfo *v63; // x3
  long double v64; // q0
  Cordon_Domain_Npc_o *v65; // x23
  float health; // s9
  System_String_o *v67; // x1
  __int64 v68; // x1
  const MethodInfo *v69; // x3
  Cordon_Domain_Npc_o *v70; // x1
  Cordon_Domain_WorldState_o *v71; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x23
  System_Func_TSource__bool__o *_9__2; // x25
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x22
  __int64 v82; // x8
  __int64 v83; // x9
  int *v84; // x10
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x22
  System_Collections_Generic_List_object__o *v88; // x0
  __int64 v89; // x0
  Cordon_Domain_Player_o *v90; // x8
  float v91; // s10
  System_String_o *name; // x21
  float penetration; // s9
  bool v94; // w0
  const MethodInfo *v95; // x3
  Cordon_Domain_Player_o *v96; // x8
  int v97; // w10
  int v98; // w8
  System_String_o *v99; // x0
  System_String_o *v100; // x0
  const MethodInfo *v101; // [xsp+28h] [xbp-A8h]
  __int64 sourcePositiona; // [xsp+30h] [xbp-A0h] BYREF
  __int64 *sourcePosition_8; // [xsp+38h] [xbp-98h]
  int v104; // [xsp+44h] [xbp-8Ch] BYREF
  __int64 v105; // [xsp+48h] [xbp-88h] BYREF
  Il2CppObject *v106; // [xsp+50h] [xbp-80h] BYREF
  Il2CppObject *valuea; // [xsp+58h] [xbp-78h] BYREF
  System_Nullable_Point__o v108; // 0:x0.12
  System_Nullable_Point__o sourcePosition; // 0:x4.12
  Cordon_Domain_Point_o position; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v113; // 0:s2.4,4:s3.4

  if ( (byte_2076FF3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Npc>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass198_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_7324);
    sub_CB6B1C(&StringLiteral_11290);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_10009);
    sub_CB6B1C(&StringLiteral_9690);
    sub_CB6B1C(&StringLiteral_9490);
    sub_CB6B1C(&StringLiteral_13011);
    sub_CB6B1C(&StringLiteral_9608);
    sub_CB6B1C(&StringLiteral_7976);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_15572);
    sub_CB6B1C(&StringLiteral_11112);
    sub_CB6B1C(&StringLiteral_15573);
    sub_CB6B1C(&StringLiteral_13495);
    sub_CB6B1C(&StringLiteral_13484);
    sub_CB6B1C(&StringLiteral_15576);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_12566);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    sub_CB6B1C(&StringLiteral_14161);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_7227);
    byte_2076FF3 = 1;
  }
  v106 = nullptr;
  valuea = nullptr;
  v105 = 0;
  v104 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass198_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass198_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass198_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_121;
  v7->fields.p = p;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.target = target;
  sub_CB6AC8(&v7->fields.target, target);
  if ( v7->fields.p == nullptr )
    goto LABEL_121;
  bag = v7->fields.p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_121;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  Player = System.Predicate<object>$$.ctor(
             v12,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__0()`,
             0);
  if ( items == nullptr )
    goto LABEL_121;
  Player = (__int64)System.Collections.Generic.List<object>$$Find(
                      items,
                      v12,
                      (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( Player == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_10426,
             (System_String_o *)StringLiteral_11290,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_121;
  v14 = Player;
  Player = (__int64)Catalog->fields.Items;
  if ( Player == 0 )
    goto LABEL_121;
  v15 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)Player,
          *(Il2CppObject **)(v14 + 24),
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v16 = Cordon.Domain.WeaponUpgrades$$Effective((Cordon_Domain_ItemDef_o *)v15, (Cordon_Domain_Stack_o *)v14, nullptr);
  Player = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
             (Cordon_Domain_GameWorld_o *)v16,
             (Cordon_Domain_Player_o *)*p_fields,
             v16,
             v17);
  if ( (Player & 1) == 0 )
    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied(
             (Cordon_Domain_GameWorld_o *)Player,
             (Cordon_Domain_Player_o *)*p_fields,
             v16,
             v18);
  v19 = this->fields.Catalog;
  if ( v19 == nullptr )
    goto LABEL_121;
  v20 = (System_Collections_Generic_Dictionary_object__object__o *)v19->fields.Items;
  Player = (__int64)Cordon.Domain.AmmoRules$$Selected_17655944(v16, (Cordon_Domain_Stack_o *)v14, nullptr);
  if ( v20 == nullptr )
    goto LABEL_121;
  Player = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             v20,
             (Il2CppObject *)Player,
             &valuea,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( (Player & 1) != 0 )
  {
    v21 = this->fields.Catalog;
    if ( v21 == nullptr )
      goto LABEL_121;
    v22 = (System_Collections_Generic_Dictionary_object__object__o *)v21->fields.Items;
    if ( v22 == nullptr )
      goto LABEL_121;
    Player = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        (System_Collections_Generic_Dictionary_object__object__o *)v21->fields.Items,
                        *(Il2CppObject **)(v14 + 24),
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    if ( Player == 0 )
      goto LABEL_121;
    Player = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               v22,
               *(Il2CppObject **)(Player + 48),
               &v106,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (Player & 1) != 0 )
    {
      Player = (__int64)Cordon.Domain.AmmoRules$$ShotProfile(
                          v16,
                          (Cordon_Domain_ItemDef_o *)valuea,
                          (Cordon_Domain_ItemDef_o *)v106,
                          nullptr);
      v16 = (Cordon_Domain_ItemDef_o *)Player;
    }
  }
  if ( *(float *)(v14 + 88) <= 0.02f )
  {
    v26 = &StringLiteral_7324;
    v27 = &StringLiteral_13495;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr || *p_fields == nullptr )
    goto LABEL_121;
  time = State->fields.time;
  v25 = *(double *)&(*p_fields)[28];
  if ( time - v25 < Cordon.Domain.WeaponRules$$Interval(v16, (System_String_o *)StringLiteral_9608, nullptr) )
  {
    v26 = &StringLiteral_7356;
    v27 = &StringLiteral_13484;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  if ( v16 == nullptr )
    goto LABEL_121;
  Player = System.String$$op_Inequality(v16->fields.ammoId, (System_String_o *)StringLiteral_1, nullptr);
  if ( (Player & 1) != 0 && *(int *)(v14 + 36) <= 0 )
  {
    v26 = &StringLiteral_6685;
    v27 = &StringLiteral_12566;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  v29 = this->fields.State;
  if ( v29 == nullptr )
    goto LABEL_121;
  npcs = (System_Collections_Generic_List_object__o *)v29->fields.npcs;
  v31 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Npc>_TypeInfo);
  Player = System.Predicate<object>$$.ctor(
             v31,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__1()`,
             0);
  if ( npcs == nullptr )
    goto LABEL_121;
  v32 = System.Collections.Generic.List<object>$$Find(
          npcs,
          v31,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Npc>.Find());
  v7->fields.npc = (Cordon_Domain_Npc_o *)v32;
  p_npc = &v7->fields.npc;
  sub_CB6AC8(&v7->fields.npc, v32);
  Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, v7->fields.target, v34);
  npc = v7->fields.npc;
  v38 = (Cordon_Domain_Player_o *)Player;
  if ( npc != nullptr )
  {
    p_position = (float *)&npc->fields.position;
    p_z = &npc->fields.position.fields.z;
  }
  else
  {
    if ( Player == 0
      || (Cordon_Domain_Point_o *)Player == *p_fields
      || !Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)Player, v36) )
    {
      v26 = &StringLiteral_10009;
      v27 = &StringLiteral_15576;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
    }
    Player = Cordon.Domain.GameWorld$$CanPlayerFight(this, (Cordon_Domain_Player_o *)*p_fields, v38, v44);
    if ( (Player & 1) == 0 )
    {
      v26 = &StringLiteral_9490;
      v27 = &StringLiteral_15572;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
    }
    p_position = (float *)&v38->fields.position;
    p_z = &v38->fields.position.fields.z;
  }
  if ( *p_fields == nullptr )
    goto LABEL_121;
  v41 = *p_position;
  v42 = *p_z;
  if ( Cordon.Domain.GameWorld$$Safe(this, (*p_fields)[19], v35)
    || (position.fields.x = v41,
        position.fields.z = v42,
        ((Player = Cordon.Domain.GameWorld$$Safe(this, position, v43)) & 1) != 0) )
  {
    v26 = &StringLiteral_9490;
    v27 = &StringLiteral_11112;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  if ( *p_fields == nullptr )
LABEL_121:
    sub_CB6D80(Player);
  b.fields.x = v41;
  b.fields.z = v42;
  if ( Cordon.Domain.Point$$Distance((*p_fields)[19], b, nullptr) <= v16->fields.range )
  {
    if ( *p_fields == nullptr )
      goto LABEL_121;
    v113.fields.x = v41;
    v113.fields.z = v42;
    Player = Cordon.Domain.GameWorld$$Sight(this, (*p_fields)[19], v113, v45);
    if ( (Player & 1) != 0 )
    {
      if ( *p_npc != nullptr )
      {
        if ( *p_fields == nullptr )
          goto LABEL_121;
        v47 = (System_String_o *)(*p_fields)[4];
        v48 = Cordon.Domain.GameWorld$$NpcFaction(this, *p_npc, v46);
        v50 = Cordon.Domain.GameWorld$$Relation(this, v47, v48, v49);
        if ( System.String$$op_Inequality(v50, (System_String_o *)StringLiteral_10412, nullptr) )
        {
          v26 = &StringLiteral_7976;
          v27 = &StringLiteral_13011;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
        }
      }
      Player = System.String$$op_Inequality(v16->fields.ammoId, (System_String_o *)StringLiteral_1, nullptr);
      if ( (Player & 1) != 0 )
      {
        --*(_DWORD *)(v14 + 36);
        v52 = this->fields.Catalog;
        if ( v52 == nullptr )
          goto LABEL_121;
        Player = (__int64)v52->fields.Items;
        if ( Player == 0 )
          goto LABEL_121;
        v53 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)Player,
                *(Il2CppObject **)(v14 + 24),
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v54 = Cordon.Domain.AmmoRules$$Selected_17655944(
                (Cordon_Domain_ItemDef_o *)v53,
                (Cordon_Domain_Stack_o *)v14,
                nullptr);
        Cordon.Domain.GameWorld$$ResourceEvent(this, v54, 1, 1, 0, (Cordon_Domain_Player_o *)*p_fields, v55);
      }
      v56 = this->fields.State;
      if ( v56 == nullptr )
        goto LABEL_121;
      v57 = (Cordon_Domain_Player_o *)*p_fields;
      if ( *p_fields == nullptr )
        goto LABEL_121;
      v57->fields.lastShotAt = v56->fields.time;
      *(_OWORD *)&v57->fields.loginProtectionUntil = 0u;
      Cordon.Domain.GameWorld$$CancelCampPose(this, (Cordon_Domain_Player_o *)*p_fields, v51);
      Cordon.Domain.GameWorld$$WearWeapon(
        this,
        (Cordon_Domain_Player_o *)*p_fields,
        (Cordon_Domain_Stack_o *)v14,
        1,
        v58);
      v60 = v16->fields.damage * (float)((float)(*(float *)(v14 + 88) * 0.35f) + 0.65f);
      if ( *p_npc != nullptr )
      {
        v61 = Cordon.Domain.GameWorld$$NpcFaction(this, *p_npc, v59);
        if ( System.String$$op_Equality(v61, (System_String_o *)StringLiteral_8901, nullptr) )
          v60 = v60 * Cordon.Domain.GameWorld$$SpecMutantDamage(this, (Cordon_Domain_Player_o *)*p_fields, v62);
        Cordon.Domain.GameWorld$$RecordRaidDamage(this, *p_npc, (Cordon_Domain_Player_o *)*p_fields, v60, v63);
        v65 = *p_npc;
        if ( *p_npc != nullptr )
        {
          health = v65->fields.health;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v64);
          v65->fields.health = System.Math$$Max_27420736(0.0, health - v60, nullptr);
          if ( *p_fields != nullptr )
          {
            Player = (__int64)*p_npc;
            if ( *p_npc != nullptr )
            {
              v67 = (System_String_o *)(*p_fields)[2];
              *(_QWORD *)(Player + 40) = v67;
              sub_CB6AC8(Player + 40, v67);
              Player = (__int64)*p_npc;
              if ( *p_npc != nullptr )
              {
                v68 = StringLiteral_7227;
                *(_QWORD *)(Player + 32) = StringLiteral_7227;
                sub_CB6AC8(Player + 32, v68);
                v70 = *p_npc;
                if ( *p_npc != nullptr )
                {
                  if ( !v70->fields.eventNpc )
                    goto LABEL_115;
                  v71 = this->fields.State;
                  if ( v71 != nullptr )
                  {
                    events = (System_Collections_Generic_IEnumerable_TSource__o *)v71->fields.events;
                    _9__2 = (System_Func_TSource__bool__o *)v7->fields.__9__2;
                    if ( _9__2 == nullptr )
                    {
                      _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__2,
                        v7,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass198_0.<Fire>b__2()`,
                        0);
                      v7->fields.__9__2 = (System_Func_WorldEvent__bool__o *)_9__2;
                      sub_CB6AC8(&v7->fields.__9__2, _9__2);
                    }
                    Player = (__int64)System.Linq.Enumerable$$Where<object>(
                                        events,
                                        _9__2,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<WorldEvent>());
                    if ( Player != 0 )
                    {
                      v74 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<WorldEvent>_TypeInfo, Player);
                      v105 = v74;
                      sourcePositiona = 0;
                      sourcePosition_8 = &v105;
                      if ( v74 == 0 )
LABEL_101:
                        sub_CB6D80(v74);
                      v75 = v74;
                      while ( 1 )
                      {
                        v76 = *(_QWORD *)v75;
                        v77 = *(unsigned __int16 *)(*(_QWORD *)v75 + 302LL);
                        if ( *(_WORD *)(*(_QWORD *)v75 + 302LL) != 0 )
                        {
                          v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
                          while ( *((System_Collections_IEnumerator_c **)v78 - 1) != System.Collections.IEnumerator_TypeInfo )
                          {
                            --v77;
                            v78 += 4;
                            if ( v77 == 0 )
                              goto LABEL_83;
                          }
                          v79 = v76 + 16LL * *v78 + 312;
                        }
                        else
                        {
LABEL_83:
                          v79 = sub_CEE33C(v75, System.Collections.IEnumerator_TypeInfo, 0);
                        }
                        v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))v79)(v75, *(_QWORD *)(v79 + 8));
                        if ( (v80 & 1) == 0 )
                          break;
                        v81 = v105;
                        if ( v105 == 0 )
                          sub_CB6D80(v80);
                        v82 = *(_QWORD *)v105;
                        v83 = *(unsigned __int16 *)(*(_QWORD *)v105 + 302LL);
                        if ( *(_WORD *)(*(_QWORD *)v105 + 302LL) != 0 )
                        {
                          v84 = (int *)(*(_QWORD *)(v82 + 176) + 8LL);
                          while ( *((System_Collections_Generic_IEnumerator_WorldEvent__c **)v84 - 1) != System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo )
                          {
                            --v83;
                            v84 += 4;
                            if ( v83 == 0 )
                              goto LABEL_91;
                          }
                          v85 = v82 + 16LL * *v84 + 312;
                        }
                        else
                        {
LABEL_91:
                          v85 = sub_CEE33C(v105, System.Collections.Generic.IEnumerator<WorldEvent>_TypeInfo, 0);
                        }
                        v86 = (*(__int64 (__fastcall **)(__int64, _QWORD))v85)(v81, *(_QWORD *)(v85 + 8));
                        v87 = v86;
                        if ( v86 == 0 )
                          sub_CB6D80(0);
                        if ( *p_fields == nullptr )
                          sub_CB6D80(v86);
                        v88 = *(System_Collections_Generic_List_object__o **)(v86 + 72);
                        if ( v88 == nullptr )
                          sub_CB6D80(0);
                        v74 = System.Collections.Generic.List<object>$$Contains(
                                v88,
                                *(Il2CppObject **)&(*p_fields)[2],
                                (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
                        if ( (v74 & 1) == 0 )
                        {
                          if ( *p_fields == nullptr )
                            sub_CB6D80(v74);
                          v89 = *(_QWORD *)(v87 + 72);
                          if ( v89 == 0 )
                            sub_CB6D80(0);
                          v74 = sub_BBEE88(
                                  v89,
                                  *(_QWORD *)&(*p_fields)[2],
                                  Method$System.Collections.Generic.List<string>.Add());
                        }
                        v75 = v105;
                        if ( v105 == 0 )
                          goto LABEL_101;
                      }
                      Player = sub_BBE624(&sourcePositiona);
                      v70 = *p_npc;
                      if ( *p_npc != nullptr )
                      {
LABEL_115:
                        if ( v70->fields.health <= 0.0 )
                          Cordon.Domain.GameWorld$$KillNpc(this, v70, (Cordon_Domain_Player_o *)*p_fields, v69);
                        goto LABEL_117;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_121;
      }
      if ( v38 == nullptr )
        goto LABEL_121;
      v90 = (Cordon_Domain_Player_o *)*p_fields;
      if ( *p_fields == nullptr )
        goto LABEL_121;
      v91 = v38->fields.health;
      *(_QWORD *)&v108.fields.hasValue = &sourcePositiona;
      value = v90->fields.position;
      name = v90->fields.name;
      penetration = v16->fields.penetration;
      LODWORD(sourcePosition_8) = 0;
      LODWORD(v108.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
      sourcePositiona = 0;
      System.Nullable<Point>$$.ctor(v108, value, (const MethodInfo_15E7480 *)v59);
      v94 = System.String$$op_Inequality(v16->fields.weaponClass, (System_String_o *)StringLiteral_8498, nullptr);
      *(_QWORD *)&sourcePosition.fields.hasValue = sourcePositiona;
      LODWORD(sourcePosition.fields.value.fields.z) = (_DWORD)sourcePosition_8;
      Cordon.Domain.GameWorld$$DamagePlayer(
        this,
        v38,
        v60,
        name,
        true,
        penetration,
        sourcePosition,
        v94,
        true,
        true,
        1,
        v16->fields.name,
        (System_String_o *)StringLiteral_1,
        0.0,
        (Cordon_Domain_Player_o *)*p_fields,
        v101);
      Cordon.Domain.GameWorld$$MarkMerchantAttack(
        this,
        (Cordon_Domain_Player_o *)*p_fields,
        v38,
        v91 - v38->fields.health,
        v95);
      if ( v91 > 0.0 && v38->fields.health <= 0.0 )
      {
        v96 = (Cordon_Domain_Player_o *)*p_fields;
        if ( *p_fields == nullptr )
          goto LABEL_121;
        v97 = v96->fields.humanKills + 1;
        ++v96->fields.kills;
        v96->fields.humanKills = v97;
      }
LABEL_117:
      if ( v60 == INFINITY )
        v98 = 0x80000000;
      else
        v98 = (int)v60;
      v104 = v98;
      v99 = System.Int32$$ToString((int32_t)&v104, nullptr);
      v100 = System.String$$Concat((System_String_o *)StringLiteral_14161, v99, nullptr);
      return Cordon.Domain.Result$$Good(v100, nullptr);
    }
  }
  v26 = &StringLiteral_9690;
  v27 = &StringLiteral_15573;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
}

