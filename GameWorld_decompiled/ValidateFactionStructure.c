// Function: ValidateFactionStructure
// Signature: private void ValidateFactionStructure(HashSet<string> ids) { }
// Resolved:  0x0101AE94 (via va)
// Source:    RVA 0x101AE94, Offset 0x1016E94, VA 0x101AE94

void Cordon.Domain.GameWorld$$ValidateFactionStructure(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  Cordon_Domain_GameWorld___c_c *v8; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1268_3; // x22
  Cordon_Domain_GameWorld___c_o *v11; // x23
  System_Func_Player__string__o **p__9__1268_3; // x0
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v14; // x21
  __int64 v15; // x9
  int32_t *p_offset; // x10
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x24
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  System_String_o *v33; // x25
  long double v34; // q0
  long double v35; // q0
  System_Func_TSource__bool__o *v36; // x25
  long double v37; // q0
  Cordon_Domain_GameWorld___c_c *v38; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x8
  System_Func_TSource__bool__o *_9__1268_5; // x25
  Cordon_Domain_GameWorld___c_o *v41; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v42; // x8
  System_Collections_Generic_HashSet_T__o *v43; // x25
  System_Collections_Generic_IEnumerable_TSource__c *v44; // x8
  __int64 v45; // x9
  int32_t *v46; // x10
  __int64 v47; // x0
  Cordon_Domain_GameWorld___c_c *v48; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x8
  System_Func_TSource__bool__o *_9__1268_4; // x25
  Cordon_Domain_GameWorld___c_o *v51; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v52; // x8
  __int64 v53; // x0
  __int64 v54; // x24
  __int64 v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  const MethodInfo *v64; // x3
  Cordon_Domain_Player_o *v65; // x24
  Cordon_Domain_FactionPostDef_o *v66; // x0
  const MethodInfo *v67; // x2
  Cordon_Domain_FactionPostDef_o *v68; // x26
  _BOOL4 v69; // w27
  const MethodInfo *v70; // x2
  _BOOL8 v71; // x0
  int32_t factionRank; // w8
  __int64 v73; // x8
  __int64 v74; // x9
  int *v75; // x10
  __int64 v76; // x0
  __int64 v77; // x0
  System_InvalidOperationException_o *v78; // x24
  System_String_o *v79; // x0
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x9
  int *v83; // x10
  __int64 v84; // x0
  long double v85; // q0
  Cordon_Domain_FactionRanks_c *v86; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v88; // x21
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x23
  Cordon_Domain_GameWorld_o *v90; // x22
  Cordon_Domain_GameWorld_c *v91; // x8
  Cordon_Domain_GameWorld_o *v92; // x21
  __int64 v93; // x9
  int32_t *v94; // x10
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x21
  __int64 v98; // x8
  __int64 v99; // x9
  int *v100; // x10
  __int64 v101; // x0
  __int64 v102; // x21
  __int64 v103; // x8
  __int64 v104; // x9
  int *v105; // x10
  __int64 v106; // x0
  __int64 v107; // x0
  Cordon_Domain_WorldState_o *v108; // x8
  Il2CppObject *v109; // x21
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  _BOOL8 v111; // x0
  const MethodInfo *v112; // x2
  float v113; // s8
  __int64 v114; // x0
  Il2CppClass *v115; // x22
  System_Func_TSource__bool__o *v116; // x23
  const MethodInfo *v117; // x2
  Il2CppObject *v118; // x22
  float v119; // s0
  const MethodInfo *v120; // x5
  __int64 v121; // x0
  Cordon_Domain_WorldState_o *v122; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionHistory; // x0
  __int64 v124; // x0
  System_InvalidOperationException_o *v125; // x20
  System_String_o *v126; // x0
  __int64 v127; // x0
  __int64 v128; // x21
  __int64 v129; // x8
  __int64 v130; // x9
  int *v131; // x10
  __int64 v132; // x0
  Cordon_Domain_WorldState_o *v133; // x8
  int32_t v134; // w0
  long double v135; // q0
  Cordon_Domain_FactionRanks_c *v136; // x8
  int32_t v137; // w20
  Cordon_Domain_Catalog_o *v138; // x8
  Cordon_Domain_GameWorld_o *v139; // x21
  System_Collections_Generic_Dictionary_string__FactionDef__o *v140; // x23
  Cordon_Domain_GameWorld_o *v141; // x22
  Cordon_Domain_WorldState_o *v142; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionWarehouseLevels; // x20
  System_Func_TSource__bool__o *v144; // x21
  Cordon_Domain_WorldState_o *v145; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v146; // x20
  System_Func_TSource__bool__o *v147; // x21
  Cordon_Domain_WorldState_o *v148; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v149; // x20
  System_Func_TSource__bool__o *v150; // x21
  __int64 v151; // x0
  System_InvalidOperationException_o *v152; // x20
  System_String_o *v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  System_InvalidOperationException_o *v156; // x21
  System_String_o *v157; // x0
  __int64 v158; // x0
  __int64 v159; // x0
  System_InvalidOperationException_o *v160; // x21
  System_String_o *v161; // x0
  __int64 v162; // x0
  __int64 v163; // x0
  System_InvalidOperationException_o *v164; // x19
  void *v165; // x0
  __int64 v166; // x0
  __int64 v167; // x0
  System_String_o *v168; // x0
  __int64 v169; // x0
  System_Collections_Generic_HashSet_string__o *v170; // [xsp+8h] [xbp-B8h]
  Il2CppObject *v171; // [xsp+30h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-88h] BYREF
  __int64 v173; // [xsp+40h] [xbp-80h]
  __int64 v174; // [xsp+48h] [xbp-78h]
  __int64 v175; // [xsp+58h] [xbp-68h]

  v5 = this;
  if ( (byte_20772BC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Player>()_33213848);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>()_33213920);
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Leader());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_6()`);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<IGrouping<string, Player>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<IGrouping<string, Player>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Linq.IGrouping<string, Player>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8567);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9415);
    byte_20772BC = 1;
  }
  State = v5->fields.State;
  v175 = 0;
  v173 = 0;
  v174 = 0;
  v171 = nullptr;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_191;
  if ( State->fields.factionHierarchyVersion != 3 )
  {
    v163 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v164 = (System_InvalidOperationException_o *)sub_CB6D70(v163);
    v165 = &StringLiteral_3453;
    goto LABEL_195;
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v8 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v8->static_fields;
  _9__1268_3 = (System_Func_TSource__TKey__o *)static_fields->__9__1268_3;
  if ( _9__1268_3 == nullptr )
  {
    if ( *(&v8->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v11 = static_fields->__9;
    _9__1268_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1268_3,
      v11,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_3()`,
      0);
    p__9__1268_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1268_3;
    *p__9__1268_3 = (System_Func_Player__string__o *)_9__1268_3;
    sub_CB6AC8(p__9__1268_3, _9__1268_3);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$GroupBy<object, object>(
                                        players,
                                        _9__1268_3,
                                        (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<Player, string>());
  if ( this == nullptr )
    goto LABEL_191;
  klass = this->klass;
  v14 = this;
  v170 = ids;
  v15 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_IGrouping_string__Player___c **)p_offset - 1) != System.Collections.Generic.IEnumerable<IGrouping<string, Player>>_TypeInfo )
    {
      --v15;
      p_offset += 4;
      if ( v15 == 0 )
        goto LABEL_16;
    }
    v17 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_16:
    v17 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<IGrouping<string, Player>>_TypeInfo, 0);
  }
  v18 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v17)(v14, *(_QWORD *)(v17 + 8));
  v175 = v18;
  while ( 1 )
  {
    if ( v175 == 0 )
      sub_CB6D80(v18);
    v19 = *(_QWORD *)v175;
    v20 = *(unsigned __int16 *)(*(_QWORD *)v175 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v175 + 302LL) != 0 )
    {
      v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v21 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v20;
        v21 += 4;
        if ( v20 == 0 )
          goto LABEL_24;
      }
      v22 = v19 + 16LL * *v21 + 312;
    }
    else
    {
LABEL_24:
      v22 = sub_CEE33C(v175, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v22)(v175, *(_QWORD *)(v22 + 8)) & 1) == 0 )
      break;
    v23 = *(_QWORD *)v175;
    v24 = *(unsigned __int16 *)(*(_QWORD *)v175 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v175 + 302LL) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_IGrouping_string__Player___c **)v25 - 1) != System.Collections.Generic.IEnumerator<IGrouping<string, Player>>_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_31;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_31:
      v26 = sub_CEE33C(v175, System.Collections.Generic.IEnumerator<IGrouping<string, Player>>_TypeInfo, 0);
    }
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v175, *(_QWORD *)(v26 + 8));
    v28 = (System_Collections_Generic_IEnumerable_TSource__o *)v27;
    if ( v27 == 0 )
      sub_CB6D80(0);
    v29 = *(_QWORD *)v27;
    v30 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
    {
      v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
      while ( *((System_Linq_IGrouping_string__Player__c **)v31 - 1) != System.Linq.IGrouping<string, Player>_TypeInfo )
      {
        --v30;
        v31 += 4;
        if ( v30 == 0 )
          goto LABEL_38;
      }
      v32 = v29 + 16LL * *v31 + 312;
    }
    else
    {
LABEL_38:
      v32 = sub_CEE33C(v27, System.Linq.IGrouping<string, Player>_TypeInfo, 0);
    }
    v33 = (System_String_o *)(*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v32)(
                               v28,
                               *(_QWORD *)(v32 + 8));
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v34);
    if ( Cordon.Domain.FactionRanks$$Get(v33, nullptr) != nullptr )
    {
      v36 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v36, v5, Method$Cordon.Domain.GameWorld.Leader(), 0);
      if ( System.Linq.Enumerable$$Count<object>_19972364(
             v28,
             v36,
             (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Player>()_33213848) > 1 )
        goto LABEL_179;
      v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v37 = j_il2cpp_runtime_class_init(v37);
        v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v39 = v38->static_fields;
      _9__1268_5 = (System_Func_TSource__bool__o *)v39->__9__1268_5;
      if ( _9__1268_5 == nullptr )
      {
        if ( *(&v38->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v37);
          v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v41 = v39->__9;
        _9__1268_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1268_5,
          v41,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_5()`,
          0);
        v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v42->__9__1268_5 = (System_Func_Player__bool__o *)_9__1268_5;
        sub_CB6AC8(&v42->__9__1268_5, _9__1268_5);
      }
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             v28,
             _9__1268_5,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
      {
LABEL_179:
        v155 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v156 = (System_InvalidOperationException_o *)sub_CB6D70(v155);
        v157 = (System_String_o *)sub_CB6B30(&StringLiteral_3456);
        System.InvalidOperationException$$.ctor_27416484(v156, v157, nullptr);
        v158 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
        sub_CB6C44(v156, v158);
      }
      v43 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
      System.Collections.Generic.HashSet<object>$$.ctor(
        v43,
        (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
      v44 = v28->klass;
      v45 = *(unsigned __int16 *)&v28->klass->_2.rank;
      if ( v28->klass->_2.rank != 0u || v28->klass->_2.minimumAlignment != 0u )
      {
        v46 = &v44->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerable_Player__c **)v46 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
        {
          --v45;
          v46 += 4;
          if ( v45 == 0 )
            goto LABEL_55;
        }
        v47 = (__int64)&v44->vtable[*v46];
      }
      else
      {
LABEL_55:
        v47 = sub_CEE33C(v28, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
      }
      v53 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v47)(
              v28,
              *(_QWORD *)(v47 + 8));
      v54 = v53;
      v174 = v53;
      if ( v53 == 0 )
        sub_CB6D80(0);
      while ( 1 )
      {
        v55 = *(_QWORD *)v54;
        v56 = *(unsigned __int16 *)(*(_QWORD *)v54 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v54 + 302LL) != 0 )
        {
          v57 = (int *)(*(_QWORD *)(v55 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v57 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v56;
            v57 += 4;
            if ( v56 == 0 )
              goto LABEL_70;
          }
          v58 = v55 + 16LL * *v57 + 312;
        }
        else
        {
LABEL_70:
          v58 = sub_CEE33C(v54, System.Collections.IEnumerator_TypeInfo, 0);
        }
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
        if ( (v18 & 1) == 0 )
          break;
        if ( v174 == 0 )
          sub_CB6D80(v18);
        v59 = *(_QWORD *)v174;
        v60 = *(unsigned __int16 *)(*(_QWORD *)v174 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v174 + 302LL) != 0 )
        {
          v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_Player__c **)v61 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
          {
            --v60;
            v61 += 4;
            if ( v60 == 0 )
              goto LABEL_78;
          }
          v62 = v59 + 16LL * *v61 + 312;
        }
        else
        {
LABEL_78:
          v62 = sub_CEE33C(v174, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
        }
        v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v174, *(_QWORD *)(v62 + 8));
        v65 = (Cordon_Domain_Player_o *)v63;
        if ( v63 == 0 )
          sub_CB6D80(0);
        v66 = Cordon.Domain.GameWorld$$LivePost(
                v5,
                *(System_String_o **)(v63 + 32),
                *(System_String_o **)(v63 + 680),
                v64);
        if ( (unsigned int)(v65->fields.factionRank - 7) < 0xFFFFFFFA
          || (v68 = v66,
              (((v69 = Cordon.Domain.GameWorld$$Leader(v5, v65, v67))
              ^ System.String$$op_Equality(v65->fields.factionPost, (System_String_o *)StringLiteral_8567, nullptr))
             & 1) != 0)
          || (v71 = Cordon.Domain.GameWorld$$Leader(v5, v65, v70),
              factionRank = v65->fields.factionRank,
              v71 == (factionRank != 6)) )
        {
LABEL_101:
          v77 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v78 = (System_InvalidOperationException_o *)sub_CB6D70(v77);
          v79 = (System_String_o *)sub_CB6B30(&StringLiteral_3538);
          System.InvalidOperationException$$.ctor_27416484(v78, v79, nullptr);
          v80 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
          sub_CB6C44(v78, v80);
        }
        if ( v68 != nullptr )
        {
          if ( factionRank < v68->fields.minimumRank )
            goto LABEL_101;
          if ( v43 == nullptr )
            sub_CB6D80(v71);
          if ( !System.Collections.Generic.HashSet<object>$$Add(
                  v43,
                  (Il2CppObject *)v68->fields.id,
                  (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
            goto LABEL_101;
        }
        else if ( System.String$$op_Inequality(v65->fields.factionPost, (System_String_o *)StringLiteral_9415, nullptr) )
        {
          goto LABEL_101;
        }
        v54 = v174;
      }
      if ( v174 != 0 )
      {
        v73 = *(_QWORD *)v174;
        v74 = *(unsigned __int16 *)(*(_QWORD *)v174 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v174 + 302LL) != 0 )
        {
          v75 = (int *)(*(_QWORD *)(v73 + 176) + 8LL);
          while ( *((System_IDisposable_c **)v75 - 1) != System.IDisposable_TypeInfo )
          {
            --v74;
            v75 += 4;
            if ( v74 == 0 )
              goto LABEL_97;
          }
          v76 = v73 + 16LL * *v75 + 312;
        }
        else
        {
LABEL_97:
          v76 = sub_CEE33C(v174, System.IDisposable_TypeInfo, 0);
        }
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))v76)(v174, *(_QWORD *)(v76 + 8));
      }
    }
    else
    {
      v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
        v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v49 = v48->static_fields;
      _9__1268_4 = (System_Func_TSource__bool__o *)v49->__9__1268_4;
      if ( _9__1268_4 == nullptr )
      {
        if ( *(&v48->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v35);
          v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v51 = v49->__9;
        _9__1268_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1268_4,
          v51,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateFactionStructure>b__1268_4()`,
          0);
        v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v52->__9__1268_4 = (System_Func_Player__bool__o *)_9__1268_4;
        sub_CB6AC8(&v52->__9__1268_4, _9__1268_4);
      }
      v18 = System.Linq.Enumerable$$Any<object>_19928772(
              v28,
              _9__1268_4,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
      if ( (v18 & 1) != 0 )
      {
        v159 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v160 = (System_InvalidOperationException_o *)sub_CB6D70(v159);
        v161 = (System_String_o *)sub_CB6B30(&StringLiteral_3527);
        System.InvalidOperationException$$.ctor_27416484(v160, v161, nullptr);
        v162 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
        sub_CB6C44(v160, v162);
      }
    }
  }
  v81 = *(_QWORD *)v175;
  v82 = *(unsigned __int16 *)(*(_QWORD *)v175 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v175 + 302LL) != 0 )
  {
    v83 = (int *)(*(_QWORD *)(v81 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v83 - 1) != System.IDisposable_TypeInfo )
    {
      --v82;
      v83 += 4;
      if ( v82 == 0 )
        goto LABEL_109;
    }
    v84 = v81 + 16LL * *v83 + 312;
  }
  else
  {
LABEL_109:
    v84 = sub_CEE33C(v175, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v84)(v175, *(_QWORD *)(v84 + 8));
  v86 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v85);
    v86 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v86->static_fields->Structures;
  if ( this == nullptr )
    goto LABEL_191;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  Catalog = v5->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_191;
  v88 = this;
  Factions = Catalog->fields.Factions;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  if ( Factions == nullptr )
    goto LABEL_191;
  v90 = this;
  System.Func<object, bool>$$.ctor(this, Factions, Factions->klass->vtable._25_ContainsKey.method, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v88,
                                        (System_Func_TSource__bool__o *)v90,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( this == nullptr )
    goto LABEL_191;
  v91 = this->klass;
  v92 = this;
  v93 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    v94 = &v91->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_string__c **)v94 - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v93;
      v94 += 4;
      if ( v93 == 0 )
        goto LABEL_121;
    }
    v95 = (__int64)&v91->vtable + 16 * *v94;
  }
  else
  {
LABEL_121:
    v95 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v96 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v95)(v92, *(_QWORD *)(v95 + 8));
  v173 = v96;
  while ( 1 )
  {
    v97 = v173;
    if ( v173 == 0 )
      sub_CB6D80(v96);
    v98 = *(_QWORD *)v173;
    v99 = *(unsigned __int16 *)(*(_QWORD *)v173 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v173 + 302LL) != 0 )
    {
      v100 = (int *)(*(_QWORD *)(v98 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v100 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v99;
        v100 += 4;
        if ( v99 == 0 )
          goto LABEL_129;
      }
      v101 = v98 + 16LL * *v100 + 312;
    }
    else
    {
LABEL_129:
      v101 = sub_CEE33C(v173, System.Collections.IEnumerator_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v101)(v97, *(_QWORD *)(v101 + 8));
    if ( ((unsigned __int8)this & 1) == 0 )
      break;
    v102 = v173;
    if ( v173 == 0 )
      sub_CB6D80(this);
    v103 = *(_QWORD *)v173;
    v104 = *(unsigned __int16 *)(*(_QWORD *)v173 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v173 + 302LL) != 0 )
    {
      v105 = (int *)(*(_QWORD *)(v103 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v105 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v104;
        v105 += 4;
        if ( v104 == 0 )
          goto LABEL_137;
      }
      v106 = v103 + 16LL * *v105 + 312;
    }
    else
    {
LABEL_137:
      v106 = sub_CEE33C(v173, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v107 = (*(__int64 (__fastcall **)(__int64, _QWORD))v106)(v102, *(_QWORD *)(v106 + 8));
    v108 = v5->fields.State;
    if ( v108 == nullptr )
      sub_CB6D80(v107);
    v109 = (Il2CppObject *)v107;
    factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)v108->fields.factionWarehouses;
    if ( factionWarehouses == nullptr )
      sub_CB6D80(0);
    v111 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             factionWarehouses,
             v109,
             &value,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    if ( v111 )
    {
      if ( value == nullptr )
        sub_CB6D80(v111);
      if ( HIDWORD(value[1].monitor) == 0x7FFFFFFF )
      {
        v113 = *(float *)&value[1].monitor;
        if ( v113 == Cordon.Domain.GameWorld$$WarehouseCapacity(v5, (System_String_o *)v109, v112) )
        {
          if ( value == nullptr )
            sub_CB6D80(v114);
          v115 = value[1].klass;
          v116 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v116,
            v5,
            `Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_6()`,
            0);
          if ( !System.Linq.Enumerable$$Any<object>_19928772(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v115,
                  v116,
                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
          {
            v118 = value;
            v119 = Cordon.Domain.GameWorld$$WarehouseCapacity(v5, (System_String_o *)v109, v117);
            Cordon.Domain.GameWorld$$ValidateBag(v5, (Cordon_Domain_Bag_o *)v118, v170, 0.0, 0, 0x7FFFFFFF, v119, v120);
            v122 = v5->fields.State;
            if ( v122 == nullptr )
              sub_CB6D80(v121);
            factionHistory = (System_Collections_Generic_Dictionary_object__object__o *)v122->fields.factionHistory;
            if ( factionHistory == nullptr )
              sub_CB6D80(0);
            v96 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                    factionHistory,
                    v109,
                    &v171,
                    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue());
            if ( (v96 & 1) != 0 )
            {
              if ( v171 == nullptr )
                sub_CB6D80(v96);
              if ( SLODWORD(v171[1].monitor) < 81 )
                continue;
            }
            v124 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
            v125 = (System_InvalidOperationException_o *)sub_CB6D70(v124);
            v126 = (System_String_o *)sub_CB6B30(&StringLiteral_3454);
            System.InvalidOperationException$$.ctor_27416484(v125, v126, nullptr);
            v127 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
            sub_CB6C44(v125, v127);
          }
        }
      }
    }
    v151 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v152 = (System_InvalidOperationException_o *)sub_CB6D70(v151);
    v153 = (System_String_o *)sub_CB6B30(&StringLiteral_3465);
    System.InvalidOperationException$$.ctor_27416484(v152, v153, nullptr);
    v154 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
    sub_CB6C44(v152, v154);
  }
  v128 = v173;
  if ( v173 != 0 )
  {
    v129 = *(_QWORD *)v173;
    v130 = *(unsigned __int16 *)(*(_QWORD *)v173 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v173 + 302LL) != 0 )
    {
      v131 = (int *)(*(_QWORD *)(v129 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v131 - 1) != System.IDisposable_TypeInfo )
      {
        --v130;
        v131 += 4;
        if ( v130 == 0 )
          goto LABEL_158;
      }
      v132 = v129 + 16LL * *v131 + 312;
    }
    else
    {
LABEL_158:
      v132 = sub_CEE33C(v173, System.IDisposable_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v132)(v128, *(_QWORD *)(v132 + 8));
  }
  v133 = v5->fields.State;
  if ( v133 == nullptr )
    goto LABEL_191;
  this = (Cordon_Domain_GameWorld_o *)v133->fields.factionWarehouseLevels;
  if ( this == nullptr )
    goto LABEL_191;
  v134 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
           (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
  v136 = Cordon.Domain.FactionRanks_TypeInfo;
  v137 = v134;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v135);
    v136 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v136->static_fields->Structures;
  if ( this == nullptr )
    goto LABEL_191;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  v138 = v5->fields.Catalog;
  if ( v138 == nullptr )
    goto LABEL_191;
  v139 = this;
  v140 = v138->fields.Factions;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  if ( v140 == nullptr )
    goto LABEL_191;
  v141 = this;
  System.Func<object, bool>$$.ctor(this, v140, v140->klass->vtable._25_ContainsKey.method, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v139,
                                        (System_Func_TSource__bool__o *)v141,
                                        (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<string>()_33213920);
  if ( v137 != (_DWORD)this )
    goto LABEL_193;
  v142 = v5->fields.State;
  if ( v142 == nullptr )
    goto LABEL_191;
  factionWarehouseLevels = (System_Collections_Generic_IEnumerable_TSource__o *)v142->fields.factionWarehouseLevels;
  v144 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v144,
    v5,
    `Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_0()`,
    0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                                        factionWarehouseLevels,
                                        v144,
                                        (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_193:
    v166 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v164 = (System_InvalidOperationException_o *)sub_CB6D70(v166);
    v165 = &StringLiteral_3662;
    goto LABEL_195;
  }
  v145 = v5->fields.State;
  if ( v145 == nullptr )
    goto LABEL_191;
  this = (Cordon_Domain_GameWorld_o *)v145->fields.factionWarehouses;
  if ( this == nullptr )
    goto LABEL_191;
  v146 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Keys());
  v147 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v147, v5, `Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_1()`, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v146,
                                        v147,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
LABEL_194:
    v167 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v164 = (System_InvalidOperationException_o *)sub_CB6D70(v167);
    v165 = &StringLiteral_3462;
LABEL_195:
    v168 = (System_String_o *)sub_CB6B30(v165);
    System.InvalidOperationException$$.ctor_27416484(v164, v168, nullptr);
    v169 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionStructure());
    sub_CB6C44(v164, v169);
  }
  v148 = v5->fields.State;
  if ( v148 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v148->fields.factionHistory) == nullptr )
LABEL_191:
    sub_CB6D80(this);
  v149 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, List<string>>.get_Keys());
  v150 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v150, v5, `Method$Cordon.Domain.GameWorld.<ValidateFactionStructure>b__1268_2()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)v149,
         v150,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
  {
    goto LABEL_194;
  }
}

