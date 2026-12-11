// Function: BuildPlayerViews
// Signature: private ActorView[] BuildPlayerViews(Player p, bool networkVisibility, HashSet<string> omit, List<string> visibleIds) { }
// Resolved:  0x010B08B4 (via va)
// Source:    RVA 0x10B08B4, Offset 0x10AC8B4, VA 0x10B08B4

Cordon_Domain_ActorView_array *Cordon.Domain.GameWorld$$BuildPlayerViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool networkVisibility,
        System_Collections_Generic_HashSet_string__o *omit,
        System_Collections_Generic_List_string__o *visibleIds,
        const MethodInfo *method)
{
  _BOOL4 v7; // w22
  Cordon_Domain_GameWorld___c__DisplayClass1663_0_o *v10; // x19
  __int64 v11; // x0
  Cordon_Domain_Point_o **p_fields; // x24
  __n128 v13; // q0
  _QWORD *v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Player__o *players; // x9
  int32_t size; // w26
  __int64 v21; // x25
  System_Array_o *v22; // x0
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x25
  System_Func_TSource__bool__o *v25; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  System_Object_array *v27; // x0
  System_Func_Player__Player____bool____o *PreviewActorPresentationBatchSight; // x8
  _DWORD *v29; // x19
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  System_InvalidOperationException_o *v33; // x19
  System_String_o *v34; // x0
  __int64 v35; // x0
  Cordon_Domain_WorldState_o *v36; // x8
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  Cordon_Domain_GameWorld_o *v41; // x0
  unsigned int v42; // w29
  Cordon_Domain_GameWorld_c *klass; // x8
  __int64 v44; // x9
  int *p_offset; // x10
  __int64 v46; // x0
  Cordon_Domain_GameWorld_c *v47; // x8
  __int64 v48; // x9
  int *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x26
  const MethodInfo *v53; // x2
  const MethodInfo *v54; // x3
  _BOOL8 v55; // x0
  _BOOL4 v56; // w25
  const MethodInfo *v57; // x3
  float v58; // s8
  __int64 v59; // x8
  System_String_array *items; // x8
  Il2CppObject *v61; // x1
  _QWORD *v62; // x9
  __int64 v63; // x10
  Il2CppClass **v64; // x0
  Cordon_Domain_ActorView_o *v65; // x29
  __int64 v66; // x0
  System_String_o *v67; // x1
  System_String_o *v68; // x1
  System_String_o *v69; // x1
  Cordon_Domain_GameWorld_o *v70; // x0
  const MethodInfo *v71; // x2
  int32_t v72; // w0
  long double v73; // q0
  int v74; // w9
  System_String_o *v75; // x0
  System_String_o *v76; // x0
  __int64 *v77; // x8
  bool v78; // w0
  bool v79; // w0
  bool v80; // w0
  __int64 v81; // x1
  System_String_o *v82; // x1
  Cordon_Domain_ItemDef_o *v83; // x0
  System_String_o *outfitModel; // x8
  __int64 v85; // x1
  __int64 v86; // x1
  const MethodInfo *v87; // x2
  System_String_o *v88; // x0
  Cordon_Domain_Point_o v89; // x8
  float v90; // s0
  Cordon_Domain_Player_o *v91; // x1
  const MethodInfo *v92; // x3
  const MethodInfo *v93; // x2
  void *itemId; // x8
  __int64 v95; // x1
  void *scopeAddon; // x8
  __int64 v97; // x1
  void *silencerAddon; // x8
  __int64 v99; // x1
  void *launcherAddon; // x8
  __int64 v101; // x1
  System_String_o *v102; // x0
  _BOOL8 v103; // x0
  const MethodInfo *v104; // x3
  long double v105; // q0
  Cordon_Domain_WorldState_o *v106; // x8
  double v107; // d8
  double time; // d9
  System_String_o *v109; // x0
  Cordon_Domain_ItemDef_o *v110; // x0
  System_String_o *id; // x8
  __int64 v112; // x1
  const MethodInfo *v113; // x3
  const MethodInfo *v114; // x3
  const MethodInfo *v115; // x2
  Cordon_Domain_Player_o *v116; // x8
  _BOOL8 CanFactionTrade; // x0
  const MethodInfo *v118; // x2
  _BOOL4 tradePeace; // w8
  const MethodInfo *v120; // x1
  _BOOL8 v121; // x0
  System_Array_o *v122; // x8
  System_Array_c **v123; // x0
  _BOOL8 v124; // x0
  const MethodInfo *v125; // x2
  Cordon_Domain_GameWorld_c *v126; // x8
  __int64 v127; // x9
  int *v128; // x10
  __int64 v129; // x0
  long double v130; // q0
  System_Array_o *v131; // x20
  _QWORD *v132; // x19
  __int64 v133; // x8
  __int64 v134; // x0
  __int64 v135; // x0
  int32_t rank; // [xsp+4h] [xbp-ECh]
  System_String_o *faction; // [xsp+8h] [xbp-E8h]
  unsigned int v139; // [xsp+14h] [xbp-DCh]
  Cordon_Domain_Stack_o *Instance; // [xsp+18h] [xbp-D8h]
  Cordon_Domain_ActorView_o *v141; // [xsp+20h] [xbp-D0h]
  int v142; // [xsp+2Ch] [xbp-C4h]
  int32_t v144; // [xsp+4Ch] [xbp-A4h]
  _QWORD v145[2]; // [xsp+60h] [xbp-90h] BYREF
  Cordon_Domain_GameWorld_o *v146; // [xsp+70h] [xbp-80h]
  System_Array_o *sourceArray; // [xsp+78h] [xbp-78h] BYREF

  v7 = networkVisibility;
  if ( (byte_20773ED & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.ActorView[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ActorView_TypeInfo);
    sub_CB6B1C(&Method$System.Buffers.ArrayPool<ActorView>.get_Shared());
    sub_CB6B1C(&System.Buffers.ArrayPool<ActorView>_TypeInfo);
    sub_CB6B1C(&Method$System.Array.Empty<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1663_0.<BuildPlayerViews>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1663_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10151);
    byte_20773ED = 1;
  }
  v146 = nullptr;
  sourceArray = nullptr;
  v10 = (Cordon_Domain_GameWorld___c__DisplayClass1663_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1663_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1663_0$$.ctor`(v10, nullptr);
  if ( v10 != nullptr )
  {
    v10->fields.p = p;
    p_fields = (Cordon_Domain_Point_o **)&v10->fields;
    sub_CB6AC8(&v10->fields, p);
    v10->fields.__4__this = this;
    v13 = sub_CB6AC8(&v10->fields.__4__this, this);
    if ( *(&System.Buffers.ArrayPool<ActorView>_TypeInfo->_2.cctor_finished + 1) == 0 )
      v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
    v14 = Method$System.Buffers.ArrayPool<ActorView>.get_Shared();
    v15 = *((_QWORD *)Method$System.Buffers.ArrayPool<ActorView>.get_Shared() + 4);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = sub_CEE008(*(long double *)&v13);
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 8LL);
    if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
      v16 = sub_CEE008(*(long double *)&v13);
    if ( *(_DWORD *)(v16 + 228) == 0 )
      v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
    v17 = v14[4];
    if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
      v17 = sub_CEE008(*(long double *)&v13);
    v11 = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 8LL);
    if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
      v11 = sub_CEE008(*(long double *)&v13);
    State = this->fields.State;
    if ( State != nullptr )
    {
      players = State->fields.players;
      if ( players != nullptr )
      {
        size = players->fields._size;
        v21 = **(_QWORD **)(v11 + 184);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(*(long double *)&v13);
        v11 = System.Math$$Max_27420712(1, size, nullptr);
        if ( v21 != 0 )
        {
          v22 = (System_Array_o *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 376LL))(
                                    v21,
                                    (unsigned int)v11,
                                    *(_QWORD *)(*(_QWORD *)v21 + 384LL));
          sourceArray = v22;
          v145[0] = 0;
          v145[1] = &sourceArray;
          if ( v7 && this->fields.PreviewActorPresentationBatchSight != nullptr )
          {
            v23 = this->fields.State;
            if ( v23 == nullptr )
              sub_CB6D80(v22);
            v24 = (System_Collections_Generic_IEnumerable_TSource__o *)v23->fields.players;
            v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v25,
              v10,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1663_0.<BuildPlayerViews>b__0()`,
              0);
            v26 = System.Linq.Enumerable$$Where<object>(
                    v24,
                    v25,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
            v27 = System.Linq.Enumerable$$ToArray<object>(
                    v26,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
            PreviewActorPresentationBatchSight = this->fields.PreviewActorPresentationBatchSight;
            if ( PreviewActorPresentationBatchSight == nullptr )
              sub_CB6D80(v27);
            v29 = v27;
            v30 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Point_o *, System_Object_array *, intptr_t))PreviewActorPresentationBatchSight->fields.invoke_impl)(
                    PreviewActorPresentationBatchSight->fields.method_code,
                    *p_fields,
                    v27,
                    PreviewActorPresentationBatchSight->fields.method);
            v31 = v30;
            if ( v30 == 0 )
              goto LABEL_28;
            if ( v29 == nullptr )
              sub_CB6D80(v30);
            if ( *(_DWORD *)(v30 + 24) != v29[6] )
            {
LABEL_28:
              v32 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
              v33 = (System_InvalidOperationException_o *)sub_CB6D70(v32);
              v34 = (System_String_o *)sub_CB6B30(&StringLiteral_3352);
              System.InvalidOperationException$$.ctor_27416484(v33, v34, nullptr);
              v35 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.BuildPlayerViews());
              sub_CB6C44(v33, v35);
            }
          }
          else
          {
            v36 = this->fields.State;
            if ( v36 == nullptr )
              sub_CB6D80(v22);
            v29 = v36->fields.players;
            if ( v29 == nullptr )
              sub_CB6D80(v22);
            v31 = 0;
          }
          v37 = *(_QWORD *)v29;
          v38 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
          {
            v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerable_Player__c **)v39 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
            {
              --v38;
              v39 += 4;
              if ( v38 == 0 )
                goto LABEL_36;
            }
            v40 = v37 + 16LL * *v39 + 312;
          }
          else
          {
LABEL_36:
            v40 = sub_CEE33C(v29, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
          }
          v41 = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(_DWORD *, _QWORD))v40)(
                                               v29,
                                               *(_QWORD *)(v40 + 8));
          v144 = 0;
          v146 = v41;
          v42 = 0;
          while ( 1 )
          {
            if ( v146 == nullptr )
              sub_CB6D80(v41);
            klass = v146->klass;
            v44 = *(unsigned __int16 *)&v146->klass->_2.rank;
            if ( v146->klass->_2.rank != 0u || v146->klass->_2.minimumAlignment != 0u )
            {
              p_offset = &klass->_1.interfaceOffsets->offset;
              while ( *((System_Collections_IEnumerator_c **)p_offset - 1) != System.Collections.IEnumerator_TypeInfo )
              {
                --v44;
                p_offset += 4;
                if ( v44 == 0 )
                  goto LABEL_44;
              }
              v46 = (__int64)&klass->vtable + 16 * *p_offset;
            }
            else
            {
LABEL_44:
              v46 = sub_CEE33C(v146, System.Collections.IEnumerator_TypeInfo, 0);
            }
            if ( ((*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v46)(v146, *(_QWORD *)(v46 + 8)) & 1) == 0 )
              break;
            v47 = v146->klass;
            v48 = *(unsigned __int16 *)&v146->klass->_2.rank;
            if ( v146->klass->_2.rank != 0u || v146->klass->_2.minimumAlignment != 0u )
            {
              v49 = &v47->_1.interfaceOffsets->offset;
              while ( *((System_Collections_Generic_IEnumerator_Player__c **)v49 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
              {
                --v48;
                v49 += 4;
                if ( v48 == 0 )
                  goto LABEL_51;
              }
              v50 = (__int64)&v47->vtable + 16 * *v49;
            }
            else
            {
LABEL_51:
              v50 = sub_CEE33C(v146, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
            }
            v51 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v50)(v146, *(_QWORD *)(v50 + 8));
            v52 = v51;
            if ( v51 == 0 )
              sub_CB6D80(0);
            if ( *p_fields == nullptr )
              sub_CB6D80(v51);
            v41 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                 *(System_String_o **)(v51 + 16),
                                                 *(System_String_o **)&(*p_fields)[2],
                                                 nullptr);
            if ( ((unsigned __int8)v41 & 1) == 0 )
            {
              v41 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(
                                                   this,
                                                   (Cordon_Domain_Player_o *)v52,
                                                   v53);
              if ( ((unsigned __int8)v41 & 1) != 0 )
              {
                v55 = Cordon.Domain.GameWorld$$SameTeam(
                        v41,
                        (Cordon_Domain_Player_o *)*p_fields,
                        (Cordon_Domain_Player_o *)v52,
                        v54);
                if ( *p_fields == nullptr )
                  sub_CB6D80(v55);
                v56 = v55;
                v58 = Cordon.Domain.Point$$Distance((*p_fields)[19], *(Cordon_Domain_Point_o *)(v52 + 152), nullptr);
                if ( v7 )
                {
                  if ( v58 < 130.0 )
                  {
                    if ( v31 != 0 )
                    {
                      if ( v42 >= *(_DWORD *)(v31 + 24) )
                        sub_CB6D88(v41);
                      v59 = v31 + (int)v42++;
                      if ( *(_BYTE *)(v59 + 32) != 0 )
                        goto LABEL_65;
                    }
                    else
                    {
                      v41 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ActorPresentationSight(
                                                           this,
                                                           (Cordon_Domain_Player_o *)*p_fields,
                                                           (Cordon_Domain_Player_o *)v52,
                                                           v57);
                      if ( ((unsigned __int8)v41 & 1) != 0 )
                        goto LABEL_65;
                    }
                  }
                }
                else if ( v56 || v58 < 130.0 )
                {
LABEL_65:
                  if ( v58 <= 130.0 )
                  {
                    if ( v56 || v7 )
                    {
                      v142 = 1;
                    }
                    else
                    {
                      v41 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ActorPresentationSight(
                                                           this,
                                                           (Cordon_Domain_Player_o *)*p_fields,
                                                           (Cordon_Domain_Player_o *)v52,
                                                           v57);
                      v142 = (int)v41;
                    }
                  }
                  else
                  {
                    v142 = 0;
                  }
                  if ( visibleIds != nullptr )
                  {
                    items = visibleIds->fields._items;
                    v61 = *(Il2CppObject **)(v52 + 16);
                    v62 = Method$System.Collections.Generic.List<string>.Add();
                    ++visibleIds->fields._version;
                    if ( items == nullptr )
                      sub_CB6D80(v41);
                    v63 = visibleIds->fields._size;
                    if ( (unsigned int)v63 >= LODWORD(items->max_length) )
                    {
                      System.Collections.Generic.List<object>$$AddWithResize(
                        (System_Collections_Generic_List_object__o *)visibleIds,
                        v61,
                        *(const MethodInfo_1574508 **)(*(_QWORD *)(v62[4] + 192LL) + 112LL));
                    }
                    else
                    {
                      v64 = &items->obj.klass + v63;
                      visibleIds->fields._size = v63 + 1;
                      v64[4] = (Il2CppClass *)v61;
                      sub_CB6AC8(v64 + 4, v61);
                    }
                  }
                  if ( omit == nullptr
                    || ((unsigned __int8)(v41 = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.HashSet<object>$$Contains(
                                                                               (System_Collections_Generic_HashSet_T__o *)omit,
                                                                               *(Il2CppObject **)(v52 + 16),
                                                                               (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains()))
                      & 1) == 0 )
                  {
                    v139 = v42;
                    Instance = Cordon.Domain.Inventory$$FindInstance(
                                 *(Cordon_Domain_Bag_o **)(v52 + 768),
                                 *(System_String_o **)(v52 + 40),
                                 nullptr);
                    v65 = (Cordon_Domain_ActorView_o *)sub_CB6D70(Cordon.Domain.ActorView_TypeInfo);
                    Cordon.Domain.ActorView$$.ctor(v65, nullptr);
                    if ( v65 == nullptr )
                      sub_CB6D80(v66);
                    v67 = *(System_String_o **)(v52 + 16);
                    v65->fields.id = v67;
                    sub_CB6AC8(&v65->fields, v67);
                    v68 = *(System_String_o **)(v52 + 24);
                    v65->fields.name = v68;
                    sub_CB6AC8(&v65->fields.name, v68);
                    v69 = *(System_String_o **)(v52 + 32);
                    v141 = v65;
                    v65->fields.faction = v69;
                    sub_CB6AC8(&v65->fields.faction, v69);
                    v72 = Cordon.Domain.GameWorld$$PublicScore(v70, (Cordon_Domain_Player_o *)v52, v71);
                    v42 = v139;
                    faction = *(System_String_o **)(v52 + 32);
                    v74 = *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1);
                    rank = *(_DWORD *)(v52 + 672);
                    v141->fields.publicReputation = v72;
                    if ( v74 == 0 )
                      j_il2cpp_runtime_class_init(v73);
                    v75 = Cordon.Domain.FactionRanks$$RankName(faction, rank, nullptr);
                    v141->fields.rankName = v75;
                    sub_CB6AC8(&v141->fields.rankName, v75);
                    v76 = Cordon.Domain.FactionRanks$$PostName(
                            *(System_String_o **)(v52 + 32),
                            *(System_String_o **)(v52 + 680),
                            nullptr);
                    v141->fields.postName = v76;
                    sub_CB6AC8(&v141->fields.postName, v76);
                    v77 = &StringLiteral_1;
                    if ( ((v56 | v142) & 1) != 0 )
                    {
                      v78 = System.String$$op_Equality(
                              *(System_String_o **)(v52 + 680),
                              (System_String_o *)StringLiteral_10036,
                              nullptr);
                      v77 = &StringLiteral_10036;
                      if ( !v78 )
                      {
                        v79 = System.String$$op_Equality(
                                *(System_String_o **)(v52 + 32),
                                (System_String_o *)StringLiteral_10155,
                                nullptr);
                        v77 = &StringLiteral_10151;
                        if ( !v79 )
                        {
                          v80 = System.String$$op_Equality(
                                  *(System_String_o **)(v52 + 680),
                                  (System_String_o *)StringLiteral_10151,
                                  nullptr);
                          v77 = (__int64 *)(v52 + 680);
                          if ( v80 )
                            v77 = &StringLiteral_10151;
                        }
                      }
                    }
                    v81 = *v77;
                    v141->fields.mapRole = (System_String_o *)*v77;
                    sub_CB6AC8(&v141->fields.mapRole, v81);
                    v82 = *(System_String_o **)(v52 + 112);
                    v141->fields.appearanceId = v82;
                    sub_CB6AC8(&v141->fields.appearanceId, v82);
                    v83 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                            (Cordon_Domain_Player_o *)v52,
                            *(System_String_o **)(v52 + 48),
                            this->fields.Catalog,
                            nullptr);
                    if ( v83 != nullptr )
                      outfitModel = v83->fields.outfitModel;
                    else
                      outfitModel = nullptr;
                    if ( outfitModel != nullptr )
                      v85 = (__int64)outfitModel;
                    else
                      v85 = StringLiteral_1;
                    v141->fields.outfitModel = (System_String_o *)v85;
                    sub_CB6AC8(&v141->fields.outfitModel, v85);
                    v86 = StringLiteral_9167;
                    v141->fields.kind = (System_String_o *)StringLiteral_9167;
                    sub_CB6AC8(&v141->fields.kind, v86);
                    v88 = Cordon.Domain.GameWorld$$CampPoseFor(this, (Cordon_Domain_Player_o *)v52, v87);
                    v141->fields.state = v88;
                    sub_CB6AC8(&v141->fields.state, v88);
                    v89 = *(Cordon_Domain_Point_o *)(v52 + 152);
                    v141->fields.maxHealth = 100.0;
                    v141->fields.position = v89;
                    v90 = *(float *)(v52 + 168);
                    v91 = (Cordon_Domain_Player_o *)*p_fields;
                    v141->fields.teleportSerial = *(_DWORD *)(v52 + 148);
                    v141->fields.health = v90;
                    v141->fields.hostile = Cordon.Domain.GameWorld$$HostilePlayer(
                                             this,
                                             v91,
                                             (Cordon_Domain_Player_o *)v52,
                                             v92);
                    v141->fields.mapVisible = v142 & 1;
                    v141->fields.jumpOffset = Cordon.Domain.GameWorld$$Jump(this, (Cordon_Domain_Player_o *)v52, v93);
                    *(_WORD *)&v141->fields.crouched = *(_WORD *)(v52 + 241);
                    v141->fields.weaponHolstered = *(_BYTE *)(v52 + 244);
                    itemId = Instance;
                    if ( Instance != nullptr )
                      itemId = Instance->fields.itemId;
                    if ( itemId != nullptr )
                      v95 = (__int64)itemId;
                    else
                      v95 = StringLiteral_1;
                    v141->fields.weaponId = (System_String_o *)v95;
                    sub_CB6AC8(&v141->fields.weaponId, v95);
                    scopeAddon = Instance;
                    if ( Instance != nullptr )
                      scopeAddon = Instance->fields.scopeAddon;
                    if ( scopeAddon != nullptr )
                      v97 = (__int64)scopeAddon;
                    else
                      v97 = StringLiteral_1;
                    v141->fields.scopeAddon = (System_String_o *)v97;
                    sub_CB6AC8(&v141->fields.scopeAddon, v97);
                    silencerAddon = Instance;
                    if ( Instance != nullptr )
                      silencerAddon = Instance->fields.silencerAddon;
                    if ( silencerAddon != nullptr )
                      v99 = (__int64)silencerAddon;
                    else
                      v99 = StringLiteral_1;
                    v141->fields.silencerAddon = (System_String_o *)v99;
                    sub_CB6AC8(&v141->fields.silencerAddon, v99);
                    launcherAddon = Instance;
                    if ( Instance != nullptr )
                      launcherAddon = Instance->fields.launcherAddon;
                    if ( launcherAddon != nullptr )
                      v101 = (__int64)launcherAddon;
                    else
                      v101 = StringLiteral_1;
                    v141->fields.launcherAddon = (System_String_o *)v101;
                    sub_CB6AC8(&v141->fields.launcherAddon, v101);
                    v102 = *(System_String_o **)(v52 + 304);
                    v141->fields.shotsFired = *(_DWORD *)(v52 + 312);
                    v103 = System.String$$op_Inequality(v102, (System_String_o *)StringLiteral_1, nullptr);
                    *(_QWORD *)&v105 = 0;
                    if ( v103 )
                    {
                      v106 = this->fields.State;
                      if ( v106 == nullptr )
                        sub_CB6D80(v103);
                      v107 = *(double *)(v52 + 288);
                      time = v106->fields.time;
                      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v105);
                      *(float *)&v105 = System.Math$$Max_27420684(0.0, v107 - time, nullptr);
                    }
                    v141->fields.reloadRemaining = *(float *)&v105;
                    *(_QWORD *)&v141->fields.aimX = *(_QWORD *)(v52 + 324);
                    v141->fields.aimZ = *(float *)(v52 + 332);
                    v109 = Cordon.Domain.GameWorld$$HeldPresentation(
                             this,
                             (Cordon_Domain_Player_o *)v52,
                             &v141->fields.heldItemKind,
                             v104);
                    v141->fields.heldItemId = v109;
                    sub_CB6AC8(&v141->fields.heldItemId, v109);
                    v110 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
                             (Cordon_Domain_Player_o *)v52,
                             *(System_String_o **)(v52 + 56),
                             this->fields.Catalog,
                             nullptr);
                    if ( v110 != nullptr )
                      id = v110->fields.id;
                    else
                      id = nullptr;
                    if ( id != nullptr )
                      v112 = (__int64)id;
                    else
                      v112 = StringLiteral_1;
                    v141->fields.helmetItemId = (System_String_o *)v112;
                    sub_CB6AC8(&v141->fields.helmetItemId, v112);
                    if ( !Cordon.Domain.GameWorld$$TradePartner(
                            this,
                            (Cordon_Domain_Player_o *)*p_fields,
                            (Cordon_Domain_Player_o *)v52,
                            v113)
                      || !Cordon.Domain.GameWorld$$MerchantNear(
                            this,
                            (Cordon_Domain_Player_o *)*p_fields,
                            (Cordon_Domain_Player_o *)v52,
                            5.0,
                            v114) )
                    {
                      v141->fields.tradePeace = false;
LABEL_131:
                      v121 = false;
                      v141->fields.tradeBuyer = false;
                      goto LABEL_132;
                    }
                    v116 = (Cordon_Domain_Player_o *)*p_fields;
                    v141->fields.tradePeace = *p_fields != nullptr;
                    if ( v116 == nullptr )
                      goto LABEL_131;
                    CanFactionTrade = Cordon.Domain.GameWorld$$CanFactionTrade(
                                        this,
                                        (Cordon_Domain_Player_o *)v52,
                                        v115);
                    tradePeace = v141->fields.tradePeace;
                    v141->fields.tradeBuyer = CanFactionTrade;
                    if ( !tradePeace )
                      goto LABEL_137;
                    if ( Cordon.Domain.GameWorld$$Merchant(
                           (Cordon_Domain_GameWorld_o *)CanFactionTrade,
                           (Cordon_Domain_Player_o *)v52,
                           v118) )
                    {
                      v121 = true;
                      goto LABEL_132;
                    }
                    v124 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v120);
                    if ( v124 )
                      v121 = Cordon.Domain.GameWorld$$Scientist(
                               (Cordon_Domain_GameWorld_o *)v124,
                               (Cordon_Domain_Player_o *)v52,
                               v125);
                    else
LABEL_137:
                      v121 = false;
LABEL_132:
                    v122 = sourceArray;
                    v141->fields.artifactBuyer = v121;
                    if ( v122 == nullptr )
                      sub_CB6D80(v121);
                    if ( (unsigned int)v144 >= LODWORD(v122[1].klass) )
                      sub_CB6D88(v121);
                    v123 = &v122->klass + v144;
                    v123[4] = (System_Array_c *)v141;
                    sub_CB6AC8(v123 + 4, v141);
                    ++v144;
                  }
                }
              }
            }
          }
          v126 = v146->klass;
          v127 = *(unsigned __int16 *)&v146->klass->_2.rank;
          if ( v146->klass->_2.rank != 0u || v146->klass->_2.minimumAlignment != 0u )
          {
            v128 = &v126->_1.interfaceOffsets->offset;
            while ( *((System_IDisposable_c **)v128 - 1) != System.IDisposable_TypeInfo )
            {
              --v127;
              v128 += 4;
              if ( v127 == 0 )
                goto LABEL_142;
            }
            v129 = (__int64)&v126->vtable + 16 * *v128;
          }
          else
          {
LABEL_142:
            v129 = sub_CEE33C(v146, System.IDisposable_TypeInfo, 0);
          }
          (*(void (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v129)(v146, *(_QWORD *)(v129 + 8));
          if ( v144 != 0 )
          {
            v131 = (System_Array_o *)sub_CB6BC4(`Cordon.Domain.ActorView[]_TypeInfo`, (unsigned int)v144);
            if ( v144 >= 1 )
              System.Array$$Copy_27556652(sourceArray, v131, v144, nullptr);
          }
          else
          {
            v132 = Method$System.Array.Empty<ActorView>();
            v133 = *((_QWORD *)Method$System.Array.Empty<ActorView>() + 7);
            if ( v133 == 0 )
            {
              sub_CEE064(Method$System.Array.Empty<ActorView>());
              v133 = v132[7];
            }
            v134 = *(_QWORD *)(v133 + 16);
            if ( (*(_WORD *)(v134 + 309) & 1) == 0 )
              v134 = sub_CEE008(v130);
            if ( *(_DWORD *)(v134 + 228) == 0 )
              *(__n128 *)&v130 = j_il2cpp_runtime_class_init(v130);
            v135 = *(_QWORD *)(v132[7] + 16LL);
            if ( (*(_WORD *)(v135 + 309) & 1) == 0 )
              v135 = sub_CEE008(v130);
            v131 = **(System_Array_o ***)(v135 + 184);
          }
          sub_BC1BA8(v145);
          return (Cordon_Domain_ActorView_array *)v131;
        }
      }
    }
  }
  sub_CB6D80(v11);
}

