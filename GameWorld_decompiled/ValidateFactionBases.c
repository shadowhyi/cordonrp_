// Function: ValidateFactionBases
// Signature: private void ValidateFactionBases(HashSet<string> ids) { }
// Resolved:  0x0101DEC4 (via va)
// Source:    RVA 0x101DEC4, Offset 0x1019EC4, VA 0x101DEC4

void Cordon.Domain.GameWorld$$ValidateFactionBases(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_HashSet_T__o *v6; // x21
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1863_0_o *v8; // x22
  __int64 v9; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_Point_o **p_fields; // x23
  __int64 v12; // x0
  _BOOL8 v13; // x0
  _BOOL8 v14; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v17; // x0
  long double v18; // q0
  System_String_o *v19; // x24
  Cordon_Domain_FactionStructureDef_o *v20; // x0
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x1
  _BOOL8 v24; // x0
  __int64 v25; // x0
  Cordon_Domain_Point_o *v26; // x8
  __int64 v27; // x9
  System_String_o *v28; // x0
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v30; // x2
  Cordon_Domain_GameWorld_o *v31; // x0
  const MethodInfo *v32; // x2
  Cordon_Domain_GameWorld_o *v33; // x0
  const MethodInfo *v34; // x3
  __int64 v35; // x0
  Cordon_Domain_WorldState_o *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x23
  System_Func_TSource__bool__o *v38; // x24
  __int64 v39; // x0
  System_InvalidOperationException_o *v40; // x21
  System_String_o *v41; // x0
  __int64 v42; // x0
  Cordon_Domain_WorldState_o *v43; // x8
  _BOOL8 v44; // x0
  Il2CppObject *v45; // x21
  Il2CppClass *klass; // x8
  _BOOL8 v47; // x0
  Il2CppClass *v49; // x8
  _BOOL8 v50; // x0
  Il2CppClass *v51; // x8
  _BOOL8 v52; // x0
  Cordon_Domain_Catalog_o *v53; // x9
  Il2CppClass *v54; // x8
  System_Collections_Generic_Dictionary_object__object__o *v55; // x0
  long double v56; // q0
  Cordon_Domain_GameWorld_c *v57; // x0
  Il2CppClass *v58; // d12
  Cordon_Domain_WorldState_o *v59; // x8
  double v60; // d12
  double time; // d13
  Il2CppClass *v62; // x8
  bool v63; // w0
  double v64; // d0
  __int64 v65; // x0
  System_InvalidOperationException_o *v66; // x19
  System_String_o *v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  System_InvalidOperationException_o *v70; // x21
  System_String_o *v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  System_InvalidOperationException_o *v74; // x19
  System_String_o *v75; // x0
  __int64 v76; // x0
  System_Collections_Generic_List_Enumerator_T__o v77; // [xsp+8h] [xbp-E8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v78; // [xsp+20h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v79; // [xsp+40h] [xbp-B0h] BYREF
  Cordon_Domain_Point_o v80; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v81; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v4 = this;
  if ( (byte_2077474 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<CorpseRecord>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<CorpseRecord>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<CorpseRecord>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.GetEnumerator());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1863_0.<ValidateFactionBases>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1863_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_8901);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077474 = 1;
  }
  State = v4->fields.State;
  memset(&v79, 0, sizeof(v79));
  memset(&v78, 0, sizeof(v78));
  if ( State == nullptr )
    goto LABEL_94;
  if ( State->fields.factionBases == nullptr || State->fields.corpses == nullptr )
  {
    v73 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v74 = (System_InvalidOperationException_o *)sub_CB6D70(v73);
    v75 = (System_String_o *)sub_CB6B30(&StringLiteral_3391);
    System.InvalidOperationException$$.ctor_27416484(v74, v75, nullptr);
    v76 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionBases());
    sub_CB6C44(v74, v76);
  }
  v6 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v6,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v7 = v4->fields.State;
  if ( v7 == nullptr )
    goto LABEL_94;
  this = (Cordon_Domain_GameWorld_o *)v7->fields.factionBases;
  if ( this == nullptr )
    goto LABEL_94;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v77,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v79 = v77;
  v77.fields._list = nullptr;
  *(_QWORD *)&v77.fields._index = &v79;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v79,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext()) )
  {
    v8 = (Cordon_Domain_GameWorld___c__DisplayClass1863_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1863_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1863_0$$.ctor`(v8, nullptr);
    if ( v8 == nullptr )
      sub_CB6D80(v9);
    current = v79.fields._current;
    v8->fields.b = (Cordon_Domain_FactionBase_o *)v79.fields._current;
    p_fields = (Cordon_Domain_Point_o **)&v8->fields;
    sub_CB6AC8(&v8->fields, current);
    if ( v8->fields.b == nullptr )
      goto LABEL_71;
    if ( ids == nullptr )
      sub_CB6D80(v12);
    v13 = System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)v8->fields.b->fields.id,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v13 )
      goto LABEL_71;
    if ( *p_fields == nullptr )
      sub_CB6D80(v13);
    if ( v6 == nullptr )
      sub_CB6D80(v13);
    v14 = System.Collections.Generic.HashSet<object>$$Add(
            v6,
            *(Il2CppObject **)&(*p_fields)[3],
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v14 )
      goto LABEL_71;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v14);
    if ( *p_fields == nullptr )
      sub_CB6D80(v14);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    v17 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            Factions,
            *(Il2CppObject **)&(*p_fields)[3],
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    if ( !v17 )
      goto LABEL_71;
    if ( *p_fields == nullptr )
      sub_CB6D80(v17);
    v19 = (System_String_o *)(*p_fields)[3];
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v18);
    v20 = Cordon.Domain.FactionRanks$$Get(v19, nullptr);
    if ( v20 == nullptr )
      goto LABEL_71;
    if ( *p_fields == nullptr )
      sub_CB6D80(v20);
    v22 = Cordon.Domain.Point$$get_Finite(v80, (const MethodInfo *)&(*p_fields)[5]);
    if ( !v22 )
      goto LABEL_71;
    if ( *p_fields == nullptr )
      sub_CB6D80(v22);
    v24 = Cordon.Domain.GameWorld$$ArenaPoint(v4, (*p_fields)[5], v23);
    if ( !v24 )
      goto LABEL_71;
    if ( *p_fields == nullptr )
      sub_CB6D80(v24);
    b.fields.x = 0.0;
    b.fields.z = 0.0;
    if ( Cordon.Domain.Point$$Distance((*p_fields)[5], b, nullptr) < 64.0 )
      goto LABEL_71;
    v26 = *p_fields;
    if ( *p_fields == nullptr )
      sub_CB6D80(v25);
    v27 = (__int64)v26[6];
    if ( v27 < 1 )
      goto LABEL_71;
    if ( *(_QWORD *)&v26[7] - v27 != 1209600 )
      goto LABEL_71;
    v28 = (System_String_o *)v26[4];
    if ( v28 == nullptr )
      goto LABEL_71;
    Player = (Cordon_Domain_Player_o *)System.String$$op_Inequality(v28, (System_String_o *)StringLiteral_1, nullptr);
    if ( ((unsigned __int8)Player & 1) != 0 )
    {
      if ( *p_fields == nullptr )
        sub_CB6D80(Player);
      Player = Cordon.Domain.GameWorld$$FindPlayer(v4, *(System_String_o **)&(*p_fields)[4], v30);
      if ( Player == nullptr )
      {
LABEL_71:
        v69 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v70 = (System_InvalidOperationException_o *)sub_CB6D70(v69);
        v71 = (System_String_o *)sub_CB6B30(&StringLiteral_3449);
        System.InvalidOperationException$$.ctor_27416484(v70, v71, nullptr);
        v72 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionBases());
        sub_CB6C44(v70, v72);
      }
    }
    Cordon.Domain.GameWorld$$ValidateBaseFixtures(
      (Cordon_Domain_GameWorld_o *)Player,
      (Cordon_Domain_FactionBase_o *)*p_fields,
      v30);
    Cordon.Domain.GameWorld$$ValidateDecorations(v31, (Cordon_Domain_FactionBase_o *)*p_fields, v32);
    Cordon.Domain.GameWorld$$ValidateDoors(v33, (Cordon_Domain_FactionBase_o *)*p_fields, ids, v34);
    v36 = v4->fields.State;
    if ( v36 == nullptr )
      sub_CB6D80(v35);
    factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.factionBases;
    v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v38,
      v8,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1863_0.<ValidateFactionBases>b__0()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           factionBases,
           v38,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>()) )
    {
      v39 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v40 = (System_InvalidOperationException_o *)sub_CB6D70(v39);
      v41 = (System_String_o *)sub_CB6B30(&StringLiteral_4507);
      System.InvalidOperationException$$.ctor_27416484(v40, v41, nullptr);
      v42 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionBases());
      sub_CB6C44(v40, v42);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v79,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  v43 = v4->fields.State;
  if ( v43 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v43->fields.corpses) == nullptr )
LABEL_94:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v77,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<CorpseRecord>.GetEnumerator());
  v78 = v77;
  v77.fields._list = nullptr;
  *(_QWORD *)&v77.fields._index = &v78;
  while ( 1 )
  {
    v44 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v78,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<CorpseRecord>.MoveNext());
    if ( !v44 )
      break;
    v45 = v78.fields._current;
    if ( v78.fields._current != nullptr )
    {
      klass = v78.fields._current[1].klass;
      if ( klass != nullptr )
      {
        if ( ids == nullptr )
          sub_CB6D80(v44);
        v47 = System.Collections.Generic.HashSet<object>$$Add(
                (System_Collections_Generic_HashSet_T__o *)ids,
                (Il2CppObject *)klass->_1.name,
                (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
        if ( v47 )
        {
          v49 = v45[1].klass;
          if ( v49 == nullptr )
            sub_CB6D80(v47);
          v50 = Cordon.Domain.Point$$get_Finite(v81, (const MethodInfo *)&v49->_1.declaringType);
          if ( v50 )
          {
            v51 = v45[1].klass;
            if ( v51 == nullptr )
              sub_CB6D80(v50);
            if ( *(float *)&v51->_1.typeMetadataHandle == 0.0 )
            {
              v52 = System.String$$op_Inequality(
                      (System_String_o *)v51->_1.this_arg.data,
                      (System_String_o *)StringLiteral_7525,
                      nullptr);
              if ( !v52 )
              {
                v53 = v4->fields.Catalog;
                if ( v53 == nullptr )
                  sub_CB6D80(v52);
                v54 = v45[1].klass;
                if ( v54 == nullptr )
                  sub_CB6D80(v52);
                v55 = (System_Collections_Generic_Dictionary_object__object__o *)v53->fields.Factions;
                if ( v55 == nullptr )
                  sub_CB6D80(0);
                if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                       v55,
                       (Il2CppObject *)v54->_1.byval_arg.data,
                       (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
                {
                  v57 = Cordon.Domain.GameWorld_TypeInfo;
                  v58 = v45[2].klass;
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v56);
                  if ( (((unsigned __int64)v58 >> 52) & 0x7FF) != 0x7FF )
                  {
                    v59 = v4->fields.State;
                    if ( v59 == nullptr )
                      sub_CB6D80(v57);
                    v60 = *(double *)&v45[2].klass;
                    time = v59->fields.time;
                    if ( v60 > time )
                    {
                      v62 = v45[1].klass;
                      if ( v62 == nullptr )
                        sub_CB6D80(v57);
                      v63 = System.String$$op_Equality(
                              (System_String_o *)v62->_1.byval_arg.data,
                              (System_String_o *)StringLiteral_8901,
                              nullptr);
                      v64 = 600.0;
                      if ( !v63 )
                      {
                        if ( System.String$$op_Inequality(
                               (System_String_o *)v45[1].monitor,
                               (System_String_o *)StringLiteral_1,
                               nullptr) )
                        {
                          v64 = 900.0;
                        }
                        else
                        {
                          v64 = 90.0;
                        }
                      }
                      if ( v60 <= time + v64 + 0.10000000149011612 )
                        continue;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v65 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v66 = (System_InvalidOperationException_o *)sub_CB6D70(v65);
    v67 = (System_String_o *)sub_CB6B30(&StringLiteral_3421);
    System.InvalidOperationException$$.ctor_27416484(v66, v67, nullptr);
    v68 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionBases());
    sub_CB6C44(v66, v68);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v78,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<CorpseRecord>.Dispose());
}

