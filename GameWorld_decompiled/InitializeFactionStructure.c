// Function: InitializeFactionStructure
// Signature: private void InitializeFactionStructure() { }
// Resolved:  0x00FC0998 (via va)
// Source:    RVA 0xFC0998, Offset 0xFBC998, VA 0xFC0998

void Cordon.Domain.GameWorld$$InitializeFactionStructure(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_FactionRanks_c *v4; // x0
  int v5; // w8
  __int64 Structures; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x20
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x22
  System_Func_TSource__bool__o *v10; // x21
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x9
  int *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  long double v23; // q0
  __int64 v24; // x20
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *v31; // x20
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  _BOOL8 v33; // x0
  Cordon_Domain_WorldState_o *v34; // x8
  System_Collections_Generic_Dictionary_object__object__o *v35; // x21
  __int64 v36; // x22
  __int64 v37; // x0
  Cordon_Domain_WorldState_o *v38; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionHistory; // x0
  Cordon_Domain_WorldState_o *v40; // x8
  System_Collections_Generic_Dictionary_object__object__o *v41; // x21
  System_Collections_Generic_List_object__o *v42; // x22
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  Cordon_Domain_FactionRanks_c *v49; // x0
  Cordon_Domain_Catalog_o *v50; // x8
  System_Collections_Generic_Dictionary_string__FactionDef__o *v51; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x20
  System_Func_TSource__bool__o *v53; // x21
  __int64 v54; // x8
  __int64 v55; // x20
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x8
  __int64 v62; // x9
  int *v63; // x10
  __int64 v64; // x0
  long double v65; // q0
  __int64 v66; // x20
  __int64 v67; // x8
  __int64 v68; // x9
  int *v69; // x10
  __int64 v70; // x0
  __int64 v71; // x0
  Cordon_Domain_WorldState_o *v72; // x8
  Il2CppObject *v73; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *factionExpansions; // x0
  Cordon_Domain_WorldState_o *v75; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v76; // x0
  __int64 v77; // x21
  __int64 v78; // x8
  __int64 v79; // x9
  int *v80; // x10
  __int64 v81; // x0
  Cordon_Domain_WorldState_o *v82; // x8
  Cordon_Domain_WorldState_o *v83; // x8
  _BOOL8 v84; // x0
  const MethodInfo *v85; // x2
  Cordon_Domain_Player_o *current; // x20
  _BOOL8 v87; // x0
  int factionRank; // w8
  int v89; // w8
  const MethodInfo *v90; // x3
  System_String_o **p_factionPost; // x21
  const MethodInfo *v92; // x2
  System_String_o *v93; // x0
  __int64 v94; // x1
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  Cordon_Domain_GameWorld___c_c *v96; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1248_0; // x21
  Cordon_Domain_GameWorld___c_o *v99; // x22
  System_Func_Player__bool__o **p__9__1248_0; // x0
  __int64 v101; // x8
  __int64 v102; // x20
  __int64 v103; // x9
  int *v104; // x10
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x20
  __int64 v108; // x8
  __int64 v109; // x9
  int *v110; // x10
  __int64 v111; // x0
  __int64 v112; // x20
  __int64 v113; // x8
  __int64 v114; // x9
  int *v115; // x10
  __int64 v116; // x0
  Cordon_Domain_Player_o *v117; // x0
  const MethodInfo *v118; // x3
  Cordon_Domain_Player_o *v119; // x20
  System_String_o *v120; // x0
  const MethodInfo *v121; // x2
  long double v122; // q0
  System_String_o *faction; // x21
  System_String_o *factionPost; // x22
  System_String_o *v125; // x1
  const MethodInfo *v126; // x2
  System_String_o *v127; // x21
  long double v128; // q0
  __int64 v129; // x21
  __int64 v130; // x8
  __int64 v131; // x9
  int *v132; // x10
  __int64 v133; // x0
  Cordon_Domain_WorldState_o *v134; // x8
  _BOOL8 v135; // x0
  const MethodInfo *v136; // x2
  Il2CppObject *v137; // x20
  _BOOL8 v138; // x0
  __int64 v139; // x1
  Cordon_Domain_WorldState_o *v140; // x8
  System_Collections_Generic_List_object__o *recruitment; // x21
  _QWORD *p_recruitment; // x20
  const MethodInfo *v143; // x1
  System_Collections_Generic_List_Enumerator_T__o v144; // [xsp+10h] [xbp-A0h] BYREF
  __int64 v145; // [xsp+28h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v146; // [xsp+30h] [xbp-80h] BYREF
  __int64 v147; // [xsp+48h] [xbp-68h] BYREF

  if ( (byte_20772B0 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<FactionRecruitment>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionStructure>b__1248_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_15644);
    sub_CB6B1C(&StringLiteral_1);
    byte_20772B0 = 1;
  }
  v4 = Cordon.Domain.FactionRanks_TypeInfo;
  v147 = 0;
  memset(&v146, 0, sizeof(v146));
  v5 = *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1);
  v145 = 0;
  if ( v5 == 0 )
  {
    j_il2cpp_runtime_class_init(v2);
    v4 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  Structures = (__int64)v4->static_fields->Structures;
  if ( Structures == 0 )
    goto LABEL_193;
  Structures = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                          (System_Collections_Generic_Dictionary_object__object__o *)Structures,
                          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_193;
  v8 = (System_Collections_Generic_IEnumerable_TSource__o *)Structures;
  Factions = Catalog->fields.Factions;
  Structures = sub_CB6D70(System.Func<string, bool>_TypeInfo);
  if ( Factions == nullptr )
    goto LABEL_193;
  v10 = (System_Func_TSource__bool__o *)Structures;
  System.Func<object, bool>$$.ctor(Structures, Factions, Factions->klass->vtable._25_ContainsKey.method, 0);
  Structures = (__int64)System.Linq.Enumerable$$Where<object>(
                          v8,
                          v10,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( Structures == 0 )
    goto LABEL_193;
  v11 = *(_QWORD *)Structures;
  v12 = Structures;
  v13 = *(unsigned __int16 *)(*(_QWORD *)Structures + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Structures + 302LL) != 0 )
  {
    v14 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_string__c **)v14 - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_13;
    }
    v15 = v11 + 16LL * *v14 + 312;
  }
  else
  {
LABEL_13:
    v15 = sub_CEE33C(Structures, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))v15)(v12, *(_QWORD *)(v15 + 8));
  v147 = v16;
  v144.fields._list = nullptr;
  *(_QWORD *)&v144.fields._index = &v147;
  if ( v16 == 0 )
LABEL_45:
    sub_CB6D80(v16);
  v17 = v16;
  while ( 1 )
  {
    v18 = *(_QWORD *)v17;
    v19 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
    {
      v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v20 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_21;
      }
      v21 = v18 + 16LL * *v20 + 312;
    }
    else
    {
LABEL_21:
      v21 = sub_CEE33C(v17, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    if ( (v22 & 1) == 0 )
      break;
    v24 = v147;
    if ( v147 == 0 )
      sub_CB6D80(v22);
    v25 = *(_QWORD *)v147;
    v26 = *(unsigned __int16 *)(*(_QWORD *)v147 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v147 + 302LL) != 0 )
    {
      v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v27 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v26;
        v27 += 4;
        if ( v26 == 0 )
          goto LABEL_29;
      }
      v28 = v25 + 16LL * *v27 + 312;
    }
    else
    {
LABEL_29:
      v28 = sub_CEE33C(v147, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))v28)(v24, *(_QWORD *)(v28 + 8));
    State = this->fields.State;
    if ( State == nullptr )
      sub_CB6D80(v29);
    v31 = (Il2CppObject *)v29;
    factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses;
    if ( factionWarehouses == nullptr )
      sub_CB6D80(0);
    v33 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            factionWarehouses,
            v31,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    if ( !v33 )
    {
      v34 = this->fields.State;
      if ( v34 == nullptr )
        sub_CB6D80(v33);
      v35 = (System_Collections_Generic_Dictionary_object__object__o *)v34->fields.factionWarehouses;
      v36 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
      Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v36, nullptr);
      if ( v36 == 0 )
        sub_CB6D80(v37);
      *(_QWORD *)(v36 + 24) = 0x6443FA0000LL;
      if ( v35 == nullptr )
        sub_CB6D80(v37);
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        v35,
        v31,
        (Il2CppObject *)v36,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    }
    v38 = this->fields.State;
    if ( v38 == nullptr )
      sub_CB6D80(v33);
    factionHistory = (System_Collections_Generic_Dictionary_object__object__o *)v38->fields.factionHistory;
    if ( factionHistory == nullptr )
      sub_CB6D80(0);
    v16 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            factionHistory,
            v31,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, List<string>>.ContainsKey());
    if ( (v16 & 1) == 0 )
    {
      v40 = this->fields.State;
      if ( v40 == nullptr )
        sub_CB6D80(v16);
      v41 = (System_Collections_Generic_Dictionary_object__object__o *)v40->fields.factionHistory;
      v42 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<string>_TypeInfo);
      System.Collections.Generic.List<object>$$.ctor(
        v42,
        (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<string>..ctor());
      if ( v41 == nullptr )
        sub_CB6D80(v43);
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        v41,
        v31,
        (Il2CppObject *)v42,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, List<string>>.set_Item());
    }
    v17 = v147;
    if ( v147 == 0 )
      goto LABEL_45;
  }
  v44 = v147;
  if ( v147 != 0 )
  {
    v45 = *(_QWORD *)v147;
    v46 = *(unsigned __int16 *)(*(_QWORD *)v147 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v147 + 302LL) != 0 )
    {
      v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v47 - 1) != System.IDisposable_TypeInfo )
      {
        --v46;
        v47 += 4;
        if ( v46 == 0 )
          goto LABEL_51;
      }
      v48 = v45 + 16LL * *v47 + 312;
    }
    else
    {
LABEL_51:
      v48 = sub_CEE33C(v147, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v48)(v44, *(_QWORD *)(v48 + 8));
  }
  v49 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v23);
    v49 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  Structures = (__int64)v49->static_fields->Structures;
  if ( Structures == 0 )
    goto LABEL_193;
  Structures = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                          (System_Collections_Generic_Dictionary_object__object__o *)Structures,
                          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  v50 = this->fields.Catalog;
  if ( v50 == nullptr )
    goto LABEL_193;
  v51 = v50->fields.Factions;
  v52 = (System_Collections_Generic_IEnumerable_TSource__o *)Structures;
  Structures = sub_CB6D70(System.Func<string, bool>_TypeInfo);
  if ( v51 == nullptr )
    goto LABEL_193;
  v53 = (System_Func_TSource__bool__o *)Structures;
  System.Func<object, bool>$$.ctor(Structures, v51, v51->klass->vtable._25_ContainsKey.method, 0);
  Structures = (__int64)System.Linq.Enumerable$$Where<object>(
                          v52,
                          v53,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( Structures == 0 )
    goto LABEL_193;
  v54 = *(_QWORD *)Structures;
  v55 = Structures;
  v56 = *(unsigned __int16 *)(*(_QWORD *)Structures + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Structures + 302LL) != 0 )
  {
    v57 = (int *)(*(_QWORD *)(v54 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_string__c **)v57 - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v56;
      v57 += 4;
      if ( v56 == 0 )
        goto LABEL_64;
    }
    v58 = v54 + 16LL * *v57 + 312;
  }
  else
  {
LABEL_64:
    v58 = sub_CEE33C(Structures, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v59 = (*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v55, *(_QWORD *)(v58 + 8));
  v147 = v59;
  v144.fields._list = nullptr;
  *(_QWORD *)&v144.fields._index = &v147;
  if ( v59 == 0 )
LABEL_89:
    sub_CB6D80(v59);
  v60 = v59;
  while ( 1 )
  {
    v61 = *(_QWORD *)v60;
    v62 = *(unsigned __int16 *)(*(_QWORD *)v60 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v60 + 302LL) != 0 )
    {
      v63 = (int *)(*(_QWORD *)(v61 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v63 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v62;
        v63 += 4;
        if ( v62 == 0 )
          goto LABEL_72;
      }
      v64 = v61 + 16LL * *v63 + 312;
    }
    else
    {
LABEL_72:
      v64 = sub_CEE33C(v60, System.Collections.IEnumerator_TypeInfo, 0);
    }
    Structures = (*(__int64 (__fastcall **)(__int64, _QWORD))v64)(v60, *(_QWORD *)(v64 + 8));
    if ( (Structures & 1) == 0 )
      break;
    v66 = v147;
    if ( v147 == 0 )
      sub_CB6D80(Structures);
    v67 = *(_QWORD *)v147;
    v68 = *(unsigned __int16 *)(*(_QWORD *)v147 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v147 + 302LL) != 0 )
    {
      v69 = (int *)(*(_QWORD *)(v67 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v69 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v68;
        v69 += 4;
        if ( v68 == 0 )
          goto LABEL_80;
      }
      v70 = v67 + 16LL * *v69 + 312;
    }
    else
    {
LABEL_80:
      v70 = sub_CEE33C(v147, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v71 = (*(__int64 (__fastcall **)(__int64, _QWORD))v70)(v66, *(_QWORD *)(v70 + 8));
    v72 = this->fields.State;
    if ( v72 == nullptr )
      sub_CB6D80(v71);
    v73 = (Il2CppObject *)v71;
    factionExpansions = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v72->fields.factionExpansions;
    if ( factionExpansions == nullptr )
      sub_CB6D80(0);
    v59 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
            factionExpansions,
            v73,
            (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    if ( (v59 & 1) == 0 )
    {
      v75 = this->fields.State;
      if ( v75 == nullptr )
        sub_CB6D80(v59);
      v76 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v75->fields.factionExpansions;
      if ( v76 == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        v76,
        v73,
        0,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
    v60 = v147;
    if ( v147 == 0 )
      goto LABEL_89;
  }
  v77 = v147;
  if ( v147 != 0 )
  {
    v78 = *(_QWORD *)v147;
    v79 = *(unsigned __int16 *)(*(_QWORD *)v147 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v147 + 302LL) != 0 )
    {
      v80 = (int *)(*(_QWORD *)(v78 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v80 - 1) != System.IDisposable_TypeInfo )
      {
        --v79;
        v80 += 4;
        if ( v79 == 0 )
          goto LABEL_95;
      }
      v81 = v78 + 16LL * *v80 + 312;
    }
    else
    {
LABEL_95:
      v81 = sub_CEE33C(v147, System.IDisposable_TypeInfo, 0);
    }
    Structures = (*(__int64 (__fastcall **)(__int64, _QWORD))v81)(v77, *(_QWORD *)(v81 + 8));
  }
  v82 = this->fields.State;
  if ( v82 == nullptr )
    goto LABEL_193;
  if ( v82->fields.factionHierarchyVersion <= 2 )
  {
    Structures = (__int64)v82->fields.leaders;
    if ( Structures == 0 )
      goto LABEL_193;
    System.Collections.Generic.Dictionary<object, object>$$Clear(
      (System_Collections_Generic_Dictionary_object__object__o *)Structures,
      (const MethodInfo_137D680 *)Method$System.Collections.Generic.Dictionary<string, string>.Clear());
    v83 = this->fields.State;
    if ( v83 == nullptr )
      goto LABEL_193;
    Structures = (__int64)v83->fields.players;
    if ( Structures == 0 )
      goto LABEL_193;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v144,
      (System_Collections_Generic_List_object__o *)Structures,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v146 = v144;
    v144.fields._list = nullptr;
    *(_QWORD *)&v144.fields._index = &v146;
    while ( 1 )
    {
      v84 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v146,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
      if ( !v84 )
        break;
      current = (Cordon_Domain_Player_o *)v146.fields._current;
      v87 = Cordon.Domain.GameWorld$$Structured(
              (Cordon_Domain_GameWorld_o *)v84,
              (Cordon_Domain_Player_o *)v146.fields._current,
              v85);
      if ( v87 )
      {
        if ( current == nullptr )
          sub_CB6D80(v87);
        factionRank = current->fields.factionRank;
        if ( (unsigned int)(factionRank - 1) >= 5 )
        {
          if ( factionRank <= 5 )
            v89 = 1;
          else
            v89 = 5;
          current->fields.factionRank = v89;
        }
        p_factionPost = &current->fields.factionPost;
        if ( System.String$$op_Equality(current->fields.factionPost, (System_String_o *)StringLiteral_8567, nullptr)
          || System.String$$IsNullOrEmpty(*p_factionPost, nullptr) )
        {
          v93 = Cordon.Domain.GameWorld$$FreeMemberPost(this, current->fields.faction, current, v90);
          *p_factionPost = v93;
          sub_CB6AC8(&current->fields.factionPost, v93);
        }
        Cordon.Domain.GameWorld$$StampFactionActivity(this, current, v92);
      }
      else
      {
        if ( current == nullptr )
          sub_CB6D80(v87);
        v94 = StringLiteral_1;
        current->fields.factionRank = 0;
        current->fields.factionPost = (System_String_o *)v94;
        sub_CB6AC8(&current->fields.factionPost, v94);
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v146,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    v82 = this->fields.State;
    if ( v82 == nullptr )
      goto LABEL_193;
    v82->fields.factionHierarchyVersion = 3;
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v82->fields.players;
  v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v65 = j_il2cpp_runtime_class_init(v65);
    v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v96->static_fields;
  _9__1248_0 = (System_Func_TSource__bool__o *)static_fields->__9__1248_0;
  if ( _9__1248_0 == nullptr )
  {
    if ( *(&v96->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v65);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v99 = static_fields->__9;
    _9__1248_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1248_0,
      v99,
      `Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionStructure>b__1248_0()`,
      0);
    p__9__1248_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1248_0;
    *p__9__1248_0 = (System_Func_Player__bool__o *)_9__1248_0;
    sub_CB6AC8(p__9__1248_0, _9__1248_0);
  }
  Structures = (__int64)System.Linq.Enumerable$$Where<object>(
                          players,
                          _9__1248_0,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( Structures == 0 )
    goto LABEL_193;
  v101 = *(_QWORD *)Structures;
  v102 = Structures;
  v103 = *(unsigned __int16 *)(*(_QWORD *)Structures + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Structures + 302LL) != 0 )
  {
    v104 = (int *)(*(_QWORD *)(v101 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v104 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v103;
      v104 += 4;
      if ( v103 == 0 )
        goto LABEL_131;
    }
    v105 = v101 + 16LL * *v104 + 312;
  }
  else
  {
LABEL_131:
    v105 = sub_CEE33C(Structures, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v106 = (*(__int64 (__fastcall **)(__int64, _QWORD))v105)(v102, *(_QWORD *)(v105 + 8));
  v145 = v106;
  v144.fields._list = nullptr;
  *(_QWORD *)&v144.fields._index = &v145;
  while ( 1 )
  {
    v107 = v145;
    if ( v145 == 0 )
      sub_CB6D80(v106);
    v108 = *(_QWORD *)v145;
    v109 = *(unsigned __int16 *)(*(_QWORD *)v145 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v145 + 302LL) != 0 )
    {
      v110 = (int *)(*(_QWORD *)(v108 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v110 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v109;
        v110 += 4;
        if ( v109 == 0 )
          goto LABEL_139;
      }
      v111 = v108 + 16LL * *v110 + 312;
    }
    else
    {
LABEL_139:
      v111 = sub_CEE33C(v145, System.Collections.IEnumerator_TypeInfo, 0);
    }
    Structures = (*(__int64 (__fastcall **)(__int64, _QWORD))v111)(v107, *(_QWORD *)(v111 + 8));
    if ( (Structures & 1) == 0 )
      break;
    v112 = v145;
    if ( v145 == 0 )
      sub_CB6D80(Structures);
    v113 = *(_QWORD *)v145;
    v114 = *(unsigned __int16 *)(*(_QWORD *)v145 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v145 + 302LL) != 0 )
    {
      v115 = (int *)(*(_QWORD *)(v113 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v115 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v114;
        v115 += 4;
        if ( v114 == 0 )
          goto LABEL_147;
      }
      v116 = v113 + 16LL * *v115 + 312;
    }
    else
    {
LABEL_147:
      v116 = sub_CEE33C(v145, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v117 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v116)(v112, *(_QWORD *)(v116 + 8));
    v119 = v117;
    if ( v117 == nullptr )
      sub_CB6D80(0);
    v120 = Cordon.Domain.GameWorld$$FreeMemberPost(this, v117->fields.faction, v117, v118);
    v119->fields.factionPost = v120;
    sub_CB6AC8(&v119->fields.factionPost, v120);
    Cordon.Domain.GameWorld$$NormalizeEquipment(this, v119, v121);
    faction = v119->fields.faction;
    factionPost = v119->fields.factionPost;
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v122);
    v125 = Cordon.Domain.FactionRanks$$PostName(faction, factionPost, nullptr);
    v127 = System.String$$Concat((System_String_o *)StringLiteral_15644, v125, nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v128);
    Cordon.Domain.GameWorld$$Log(v119, v127, v126);
  }
  v129 = v145;
  if ( v145 != 0 )
  {
    v130 = *(_QWORD *)v145;
    v131 = *(unsigned __int16 *)(*(_QWORD *)v145 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v145 + 302LL) != 0 )
    {
      v132 = (int *)(*(_QWORD *)(v130 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v132 - 1) != System.IDisposable_TypeInfo )
      {
        --v131;
        v132 += 4;
        if ( v131 == 0 )
          goto LABEL_160;
      }
      v133 = v130 + 16LL * *v132 + 312;
    }
    else
    {
LABEL_160:
      v133 = sub_CEE33C(v145, System.IDisposable_TypeInfo, 0);
    }
    Structures = (*(__int64 (__fastcall **)(__int64, _QWORD))v133)(v129, *(_QWORD *)(v133 + 8));
  }
  v134 = this->fields.State;
  if ( v134 == nullptr )
    goto LABEL_193;
  Structures = (__int64)v134->fields.players;
  if ( Structures == 0 )
    goto LABEL_193;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v144,
    (System_Collections_Generic_List_object__o *)Structures,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v146 = v144;
  v144.fields._list = nullptr;
  *(_QWORD *)&v144.fields._index = &v146;
  while ( 1 )
  {
    v135 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v146,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v135 )
      break;
    v137 = v146.fields._current;
    v138 = Cordon.Domain.GameWorld$$Structured(
             (Cordon_Domain_GameWorld_o *)v135,
             (Cordon_Domain_Player_o *)v146.fields._current,
             v136);
    if ( v138 )
    {
      if ( v137 == nullptr )
        sub_CB6D80(v138);
      if ( System.String$$op_Inequality((System_String_o *)v137[43].klass, (System_String_o *)v137[2].klass, nullptr) )
        goto LABEL_172;
    }
    else
    {
      if ( v137 == nullptr )
        sub_CB6D80(v138);
LABEL_172:
      v139 = StringLiteral_1;
      v137[43].klass = (Il2CppClass *)StringLiteral_1;
      sub_CB6AC8(&v137[43], v139);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v146,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v140 = this->fields.State;
  if ( v140 == nullptr )
LABEL_193:
    sub_CB6D80(Structures);
  recruitment = (System_Collections_Generic_List_object__o *)v140->fields.recruitment;
  p_recruitment = &v140->fields.recruitment;
  if ( recruitment == nullptr )
  {
    recruitment = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<FactionRecruitment>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      recruitment,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<FactionRecruitment>..ctor());
  }
  *p_recruitment = recruitment;
  sub_CB6AC8(p_recruitment, recruitment);
  Cordon.Domain.GameWorld$$PruneRecruitment(this, v143);
}

