// Function: InitializeTemporaryNeutrality
// Signature: private void InitializeTemporaryNeutrality(bool existingSave) { }
// Resolved:  0x00FBD8E4 (via va)
// Source:    RVA 0xFBD8E4, Offset 0xFB98E4, VA 0xFBD8E4

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$InitializeTemporaryNeutrality(
        Cordon_Domain_GameWorld_o *this,
        bool existingSave,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1395_0_o *v7; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v9; // x21
  long double v10; // q0
  Cordon_Domain_GameWorld___c_c *v11; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1395_0; // x22
  Cordon_Domain_GameWorld___c_o *v14; // x23
  System_Func_FactionDef__bool__o **p__9__1395_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  long double v17; // q0
  Cordon_Domain_GameWorld___c_c *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v20; // x9
  System_Func_TSource__TResult__o *_9__1395_1; // x22
  Cordon_Domain_GameWorld___c_o *v22; // x23
  System_Func_FactionDef__string__o **p__9__1395_1; // x0
  System_Collections_Generic_IEnumerable_T__o *v24; // x21
  System_Collections_Generic_HashSet_T__o *v25; // x22
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *relations; // x22
  System_Func_TSource__bool__o *_9__4; // x24
  System_Collections_Generic_Dictionary_object__object__c *klass; // x8
  System_Collections_Generic_Dictionary_object__object__o *v30; // x22
  __int64 v31; // x9
  int32_t *p_offset; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __n128 v49; // q0
  Cordon_Domain_GameWorld___c_c *v50; // x0
  System_Collections_Generic_IEnumerable_TSource__o *humans; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v52; // x8
  System_Func_TSource__TKey__o *_9__1395_3; // x22
  Cordon_Domain_GameWorld___c_o *v54; // x23
  System_Func_string__string__o **p__9__1395_3; // x0
  System_StringComparer_c *v56; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x0
  const MethodInfo *v58; // x4
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *entries; // x8
  System_Collections_Generic_Dictionary_object__object__o *v60; // x21
  unsigned __int64 v61; // x25
  int32_t *p_freeCount; // x22
  __int64 v63; // x23
  signed __int64 v64; // x27
  __int64 v65; // x28
  unsigned __int64 v66; // x9
  Cordon_Domain_WorldState_o *v67; // x8
  System_Collections_Generic_IEnumerable_TSource__o *treaties; // x21
  System_Func_TSource__bool__o *_9__5; // x23
  System_Collections_Generic_Dictionary_object__object__c *v70; // x8
  System_Collections_Generic_Dictionary_object__object__o *v71; // x20
  __int64 v72; // x9
  int32_t *v73; // x10
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x1
  __int64 v86; // x8
  __int64 v87; // x9
  int *v88; // x10
  __int64 v89; // x0
  __int64 v90; // [xsp+10h] [xbp-70h]
  __int64 v91; // [xsp+18h] [xbp-68h]

  if ( (byte_2077322 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<string, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<RelationDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Treaty>());
    sub_CB6B1C(&System.Func<RelationDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<string, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Treaty, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Treaty>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Treaty>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1395_0.<InitializeTemporaryNeutrality>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1395_0.<InitializeTemporaryNeutrality>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1395_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8941);
    sub_CB6B1C(&StringLiteral_7792);
    byte_2077322 = 1;
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                          this,
                                                                          (const MethodInfo *)existingSave);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_117;
    if ( State->fields.neutralityResetVersion > 0 )
      return;
    if ( existingSave )
    {
      v7 = (Cordon_Domain_GameWorld___c__DisplayClass1395_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1395_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1395_0$$.ctor`(v7, nullptr);
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_117;
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
      if ( Factions == nullptr )
        goto LABEL_117;
      v9 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
             Factions,
             (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
      v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
        v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v11->static_fields;
      _9__1395_0 = (System_Func_TSource__bool__o *)static_fields->__9__1395_0;
      if ( _9__1395_0 == nullptr )
      {
        if ( *(&v11->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v10);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v14 = static_fields->__9;
        _9__1395_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1395_0,
          v14,
          `Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_0()`,
          0);
        p__9__1395_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1395_0;
        *p__9__1395_0 = (System_Func_FactionDef__bool__o *)_9__1395_0;
        sub_CB6AC8(p__9__1395_0, _9__1395_0);
      }
      v16 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v9,
              _9__1395_0,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionDef>());
      v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v19 = v16;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
        v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v20 = v18->static_fields;
      _9__1395_1 = (System_Func_TSource__TResult__o *)v20->__9__1395_1;
      if ( _9__1395_1 == nullptr )
      {
        if ( *(&v18->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v17);
          v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v22 = v20->__9;
        _9__1395_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionDef, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1395_1,
          v22,
          `Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_1()`,
          0);
        p__9__1395_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1395_1;
        *p__9__1395_1 = (System_Func_FactionDef__string__o *)_9__1395_1;
        sub_CB6AC8(p__9__1395_1, _9__1395_1);
      }
      v24 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                             v19,
                                                             _9__1395_1,
                                                             (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionDef, string>());
      v25 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
      System.Collections.Generic.HashSet<object>$$.ctor_21648032(
        v25,
        v24,
        (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
      if ( v7 == nullptr )
        goto LABEL_117;
      v7->fields.humans = (System_Collections_Generic_HashSet_string__o *)v25;
      sub_CB6AC8(&v7->fields, v25);
      v26 = this->fields.State;
      if ( v26 == nullptr )
        goto LABEL_117;
      relations = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.relations;
      _9__4 = (System_Func_TSource__bool__o *)v7->fields.__9__4;
      if ( _9__4 == nullptr )
      {
        _9__4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<RelationDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__4,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1395_0.<InitializeTemporaryNeutrality>b__4()`,
          0);
        v7->fields.__9__4 = (System_Func_RelationDef__bool__o *)_9__4;
        sub_CB6AC8(&v7->fields.__9__4, _9__4);
      }
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Where<object>(
                                                                              relations,
                                                                              _9__4,
                                                                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<RelationDef>());
      if ( Factions == nullptr )
        goto LABEL_117;
      klass = Factions->klass;
      v30 = Factions;
      v31 = *(unsigned __int16 *)&Factions->klass->_2.rank;
      if ( Factions->klass->_2.rank != 0u || Factions->klass->_2.minimumAlignment != 0u )
      {
        p_offset = &klass->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerable_RelationDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo )
        {
          --v31;
          p_offset += 4;
          if ( v31 == 0 )
            goto LABEL_30;
        }
        v33 = (__int64)&klass->vtable + 16 * *p_offset;
      }
      else
      {
LABEL_30:
        v33 = sub_CEE33C(Factions, System.Collections.Generic.IEnumerable<RelationDef>_TypeInfo, 0);
      }
      v34 = (*(__int64 (__fastcall **)(System_Collections_Generic_Dictionary_object__object__o *, _QWORD))v33)(
              v30,
              *(_QWORD *)(v33 + 8));
      v91 = v34;
      while ( 1 )
      {
        if ( v91 == 0 )
          sub_CB6D80(v34);
        v35 = *(_QWORD *)v91;
        v36 = *(unsigned __int16 *)(*(_QWORD *)v91 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v91 + 302LL) != 0 )
        {
          v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v37 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v36;
            v37 += 4;
            if ( v36 == 0 )
              goto LABEL_38;
          }
          v38 = v35 + 16LL * *v37 + 312;
        }
        else
        {
LABEL_38:
          v38 = sub_CEE33C(v91, System.Collections.IEnumerator_TypeInfo, 0);
        }
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v91, *(_QWORD *)(v38 + 8)) & 1) == 0 )
          break;
        v39 = *(_QWORD *)v91;
        v40 = *(unsigned __int16 *)(*(_QWORD *)v91 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v91 + 302LL) != 0 )
        {
          v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_RelationDef__c **)v41 - 1) != System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo )
          {
            --v40;
            v41 += 4;
            if ( v40 == 0 )
              goto LABEL_45;
          }
          v42 = v39 + 16LL * *v41 + 312;
        }
        else
        {
LABEL_45:
          v42 = sub_CEE33C(v91, System.Collections.Generic.IEnumerator<RelationDef>_TypeInfo, 0);
        }
        v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v91, *(_QWORD *)(v42 + 8));
        if ( v43 == 0 )
          sub_CB6D80(0);
        v44 = StringLiteral_8941;
        *(_QWORD *)(v43 + 32) = StringLiteral_8941;
        sub_CB6AC8(v43 + 32, v44);
      }
      v45 = *(_QWORD *)v91;
      v46 = *(unsigned __int16 *)(*(_QWORD *)v91 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v91 + 302LL) != 0 )
      {
        v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v47 - 1) != System.IDisposable_TypeInfo )
        {
          --v46;
          v47 += 4;
          if ( v46 == 0 )
            goto LABEL_53;
        }
        v48 = v45 + 16LL * *v47 + 312;
      }
      else
      {
LABEL_53:
        v48 = sub_CEE33C(v91, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v48)(v91, *(_QWORD *)(v48 + 8));
      v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      humans = (System_Collections_Generic_IEnumerable_TSource__o *)v7->fields.humans;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v49 = j_il2cpp_runtime_class_init(*(long double *)&v49);
        v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v52 = v50->static_fields;
      _9__1395_3 = (System_Func_TSource__TKey__o *)v52->__9__1395_3;
      if ( _9__1395_3 == nullptr )
      {
        if ( *(&v50->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v49);
          v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v54 = v52->__9;
        _9__1395_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<string, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__1395_3,
          v54,
          `Method$Cordon.Domain.GameWorld.<>c.<InitializeTemporaryNeutrality>b__1395_3()`,
          0);
        p__9__1395_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1395_3;
        *p__9__1395_3 = (System_Func_string__string__o *)_9__1395_3;
        v49 = sub_CB6AC8(p__9__1395_3, _9__1395_3);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v49 = j_il2cpp_runtime_class_init(*(long double *)&v49);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v56 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v49);
        v56 = System.StringComparer_TypeInfo;
      }
      v57 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                   humans,
                                                                   _9__1395_3,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v56->static_fields->s_ordinal,
                                                                   (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<string, string>());
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                              v57,
                                                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
      if ( Factions == nullptr )
        goto LABEL_117;
      entries = Factions->fields._entries;
      v60 = Factions;
      if ( (int)entries >= 1 )
      {
        v61 = 0;
        p_freeCount = &Factions->fields._freeCount;
        v63 = 1;
        do
        {
          v64 = v61 + 1;
          if ( (int)v61 + 1 < (int)entries )
          {
            v65 = 0;
            v66 = (unsigned int)entries;
            do
            {
              if ( v61 >= v66 || v66 <= (unsigned int)(v63 + v65) )
                sub_CB6D88(Factions);
              Cordon.Domain.GameWorld$$SetRelation(
                this,
                *((System_String_o **)&v60->fields._count + v61),
                *(System_String_o **)&p_freeCount[2 * v65],
                (System_String_o *)StringLiteral_8941,
                v58);
              entries = v60->fields._entries;
              ++v65;
              v66 = (unsigned int)entries;
            }
            while ( v63 + v65 < (int)entries );
          }
          p_freeCount += 2;
          ++v63;
          ++v61;
        }
        while ( v64 < (int)entries );
      }
      v67 = this->fields.State;
      if ( v67 == nullptr )
        goto LABEL_117;
      treaties = (System_Collections_Generic_IEnumerable_TSource__o *)v67->fields.treaties;
      _9__5 = (System_Func_TSource__bool__o *)v7->fields.__9__5;
      if ( _9__5 == nullptr )
      {
        _9__5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Treaty, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__5,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1395_0.<InitializeTemporaryNeutrality>b__5()`,
          0);
        v7->fields.__9__5 = (System_Func_Treaty__bool__o *)_9__5;
        sub_CB6AC8(&v7->fields.__9__5, _9__5);
      }
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Where<object>(
                                                                              treaties,
                                                                              _9__5,
                                                                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Treaty>());
      if ( Factions == nullptr )
        goto LABEL_117;
      v70 = Factions->klass;
      v71 = Factions;
      v72 = *(unsigned __int16 *)&Factions->klass->_2.rank;
      if ( Factions->klass->_2.rank != 0u || Factions->klass->_2.minimumAlignment != 0u )
      {
        v73 = &v70->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerable_Treaty__c **)v73 - 1) != System.Collections.Generic.IEnumerable<Treaty>_TypeInfo )
        {
          --v72;
          v73 += 4;
          if ( v72 == 0 )
            goto LABEL_84;
        }
        v74 = (__int64)&v70->vtable + 16 * *v73;
      }
      else
      {
LABEL_84:
        v74 = sub_CEE33C(Factions, System.Collections.Generic.IEnumerable<Treaty>_TypeInfo, 0);
      }
      v75 = (*(__int64 (__fastcall **)(System_Collections_Generic_Dictionary_object__object__o *, _QWORD))v74)(
              v71,
              *(_QWORD *)(v74 + 8));
      v90 = v75;
      while ( 1 )
      {
        if ( v90 == 0 )
          sub_CB6D80(v75);
        v76 = *(_QWORD *)v90;
        v77 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
        {
          v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v78 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v77;
            v78 += 4;
            if ( v77 == 0 )
              goto LABEL_92;
          }
          v79 = v76 + 16LL * *v78 + 312;
        }
        else
        {
LABEL_92:
          v79 = sub_CEE33C(v90, System.Collections.IEnumerator_TypeInfo, 0);
        }
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v79)(v90, *(_QWORD *)(v79 + 8)) & 1) == 0 )
          break;
        v80 = *(_QWORD *)v90;
        v81 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
        {
          v82 = (int *)(*(_QWORD *)(v80 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_Treaty__c **)v82 - 1) != System.Collections.Generic.IEnumerator<Treaty>_TypeInfo )
          {
            --v81;
            v82 += 4;
            if ( v81 == 0 )
              goto LABEL_99;
          }
          v83 = v80 + 16LL * *v82 + 312;
        }
        else
        {
LABEL_99:
          v83 = sub_CEE33C(v90, System.Collections.Generic.IEnumerator<Treaty>_TypeInfo, 0);
        }
        v84 = (*(__int64 (__fastcall **)(__int64, _QWORD))v83)(v90, *(_QWORD *)(v83 + 8));
        if ( v84 == 0 )
          sub_CB6D80(0);
        v85 = StringLiteral_7792;
        *(_QWORD *)(v84 + 48) = StringLiteral_7792;
        sub_CB6AC8(v84 + 48, v85);
      }
      v86 = *(_QWORD *)v90;
      v87 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
      {
        v88 = (int *)(*(_QWORD *)(v86 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v88 - 1) != System.IDisposable_TypeInfo )
        {
          --v87;
          v88 += 4;
          if ( v87 == 0 )
            goto LABEL_107;
        }
        v89 = v86 + 16LL * *v88 + 312;
      }
      else
      {
LABEL_107:
        v89 = sub_CEE33C(v90, System.IDisposable_TypeInfo, 0);
      }
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v89)(
                                                                              v90,
                                                                              *(_QWORD *)(v89 + 8));
      State = this->fields.State;
      if ( State == nullptr )
LABEL_117:
        sub_CB6D80(Factions);
    }
    State->fields.neutralityResetVersion = 1;
  }
}

