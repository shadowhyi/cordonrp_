// Function: AdminMutantSettings
// Signature: public AdminMutantTuningView AdminMutantSettings() { }
// Resolved:  0x010C11F8 (via va)
// Source:    RVA 0x10C11F8, Offset 0x10BD1F8, VA 0x10C11F8

Cordon_Domain_AdminMutantTuningView_o *Cordon.Domain.GameWorld$$AdminMutantSettings(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1709_0_o *v3; // x20
  System_Collections_Generic_Dictionary_object__object__o *Mutants; // x0
  Cordon_Domain_AdminMutantTuningView_o *v5; // x19
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x1
  Cordon_Domain_MutantGlobalTuning_o *v8; // x0
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3
  long double v12; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *corpses; // x22
  Cordon_Domain_GameWorld___c_c *v15; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1709_12; // x23
  Cordon_Domain_GameWorld___c_o *v18; // x24
  System_Func_CorpseRecord__bool__o **p__9__1709_12; // x0
  Cordon_Domain_WorldState_o *v20; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x22
  System_Func_TSource__bool__o *v22; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x22
  System_Func_TSource__TKey__o *v24; // x23
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v25; // x0
  __n128 v26; // q0
  Cordon_Domain_GameWorld___c_c *v27; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x9
  System_Func_TSource__TKey__o *_9__1709_2; // x23
  Cordon_Domain_GameWorld___c_o *v31; // x24
  System_Func_IGrouping_string__Npc___string__o **p__9__1709_2; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v33; // x9
  System_Func_TSource__TElement__o *_9__1709_3; // x24
  Cordon_Domain_GameWorld___c_o *v35; // x25
  System_Func_IGrouping_string__Npc___Npc____o **p__9__1709_3; // x0
  System_Collections_Generic_Dictionary_TKey__TElement__o *v37; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v39; // x0
  long double v40; // q0
  Cordon_Domain_GameWorld___c_c *v41; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v43; // x9
  System_Func_TSource__bool__o *_9__1709_4; // x23
  Cordon_Domain_GameWorld___c_o *v45; // x24
  System_Func_NpcDef__bool__o **p__9__1709_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  long double v48; // q0
  Cordon_Domain_GameWorld___c_c *v49; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v51; // x9
  System_Func_TSource__TKey__o *_9__1709_5; // x23
  Cordon_Domain_GameWorld___c_o *v53; // x24
  System_Func_NpcDef__string__o **p__9__1709_5; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v55; // x0
  __n128 v56; // q0
  Cordon_Domain_GameWorld___c_c *v57; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v59; // x9
  System_Func_TSource__TKey__o *_9__1709_6; // x23
  Cordon_Domain_GameWorld___c_o *v61; // x24
  System_Func_IGrouping_string__NpcDef___string__o **p__9__1709_6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v63; // x9
  System_Func_TSource__TElement__o *_9__1709_7; // x24
  Cordon_Domain_GameWorld___c_o *v65; // x25
  System_Func_IGrouping_string__NpcDef___NpcDef____o **p__9__1709_7; // x0
  System_Collections_Generic_Dictionary_TKey__TElement__o *v67; // x0
  Cordon_Domain_Catalog_o *v68; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v69; // x0
  long double v70; // q0
  Cordon_Domain_GameWorld___c_c *v71; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v72; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v73; // x9
  System_Func_TSource__TKey__o *_9__1709_8; // x22
  Cordon_Domain_GameWorld___c_o *v75; // x23
  System_Func_MutantProfile__int__o **p__9__1709_8; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v77; // x0
  __n128 v78; // q0
  Cordon_Domain_GameWorld___c_c *v79; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v80; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v81; // x9
  System_Func_TSource__TKey__o *_9__1709_9; // x22
  Cordon_Domain_GameWorld___c_o *v83; // x23
  System_Func_MutantProfile__string__o **p__9__1709_9; // x0
  System_StringComparer_c *v85; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v86; // x0
  __n128 v87; // q0
  Cordon_Domain_GameWorld___c_c *v88; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v89; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v90; // x9
  System_Func_TSource__TKey__o *_9__1709_10; // x22
  Cordon_Domain_GameWorld___c_o *v92; // x23
  System_Func_MutantProfile__string__o **p__9__1709_10; // x0
  System_StringComparer_c *v94; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v95; // x21
  System_Func_TSource__TResult__o *v96; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v97; // x0
  System_Object_array *v98; // x0

  if ( (byte_2077410 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminMutantTuningView_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<CorpseRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<NpcDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<Npc, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<MutantProfile, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<MutantProfile, AdminMutantTuningRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<MutantProfile, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminMutantTuningRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, Npc>, string, Npc[]>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, NpcDef>, string, NpcDef[]>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, NpcDef>, NpcDef[]>_TypeInfo);
    sub_CB6B1C(&System.Func<CorpseRecord, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, Npc>, Npc[]>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, string>_TypeInfo);
    sub_CB6B1C(&System.Func<MutantProfile, int>_TypeInfo);
    sub_CB6B1C(&System.Func<MutantProfile, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, Npc>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<MutantProfile, AdminMutantTuningRow>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, NpcDef>, string>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1709_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077410 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass1709_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1709_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1709_0$$.ctor`(v3, nullptr);
  if ( v3 != nullptr )
  {
    v3->fields.__4__this = this;
    sub_CB6AC8(&v3->fields, this);
    v5 = (Cordon_Domain_AdminMutantTuningView_o *)sub_CB6D70(Cordon.Domain.AdminMutantTuningView_TypeInfo);
    Cordon.Domain.AdminMutantTuningView$$.ctor(v5, nullptr);
    Mutants = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                           this,
                                                                           v6);
    if ( v5 != nullptr )
    {
      v5->fields.available = (unsigned __int8)Mutants & 1;
      v8 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v7);
      v5->fields.global = v8;
      sub_CB6AC8(&v5->fields.global, v8);
      v5->fields.commonAlive = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, 1, true, v9);
      v5->fields.mediumAlive = Cordon.Domain.GameWorld$$LiveMutantCount_17045572(this, 2, true, v10);
      Mutants = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$LiveMutantCount_17045572(
                                                                             this,
                                                                             3,
                                                                             true,
                                                                             v11);
      State = this->fields.State;
      v5->fields.rareAlive = (int)Mutants;
      if ( State != nullptr )
      {
        corpses = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.corpses;
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
          v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v15->static_fields;
        _9__1709_12 = (System_Func_TSource__bool__o *)static_fields->__9__1709_12;
        if ( _9__1709_12 == nullptr )
        {
          if ( *(&v15->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v12);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v18 = static_fields->__9;
          _9__1709_12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CorpseRecord, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__1709_12,
            v18,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_12()`,
            0);
          p__9__1709_12 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_12;
          *p__9__1709_12 = (System_Func_CorpseRecord__bool__o *)_9__1709_12;
          sub_CB6AC8(p__9__1709_12, _9__1709_12);
        }
        Mutants = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Count<object>_19972364(
                                                                               corpses,
                                                                               _9__1709_12,
                                                                               (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<CorpseRecord>());
        v20 = this->fields.State;
        v5->fields.corpses = (int)Mutants;
        if ( v20 != nullptr )
        {
          npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v20->fields.npcs;
          v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v22,
            v3,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__0()`,
            0);
          v23 = System.Linq.Enumerable$$Where<object>(
                  npcs,
                  v22,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
          v24 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Npc, string>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v24,
            v3,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__1()`,
            0);
          v25 = System.Linq.Enumerable$$GroupBy<object, object>(
                  v23,
                  v24,
                  (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<Npc, string>());
          v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v28 = (System_Collections_Generic_IEnumerable_TSource__o *)v25;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            v26 = j_il2cpp_runtime_class_init(*(long double *)&v26);
            v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v29 = v27->static_fields;
          _9__1709_2 = (System_Func_TSource__TKey__o *)v29->__9__1709_2;
          if ( _9__1709_2 == nullptr )
          {
            if ( *(&v27->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(*(long double *)&v26);
              v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v31 = v29->__9;
            _9__1709_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IGrouping<string, Npc>, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__1709_2,
              v31,
              `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_2()`,
              0);
            p__9__1709_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_2;
            *p__9__1709_2 = (System_Func_IGrouping_string__Npc___string__o *)_9__1709_2;
            v26 = sub_CB6AC8(p__9__1709_2, _9__1709_2);
            v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          if ( *(&v27->_2.cctor_finished + 1) == 0 )
          {
            v26 = j_il2cpp_runtime_class_init(*(long double *)&v26);
            v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v33 = v27->static_fields;
          _9__1709_3 = (System_Func_TSource__TElement__o *)v33->__9__1709_3;
          if ( _9__1709_3 == nullptr )
          {
            if ( *(&v27->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(*(long double *)&v26);
              v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v35 = v33->__9;
            _9__1709_3 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<IGrouping<string, Npc>, Npc[]>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__1709_3,
              v35,
              `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_3()`,
              0);
            p__9__1709_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_3;
            *p__9__1709_3 = (System_Func_IGrouping_string__Npc___Npc____o *)_9__1709_3;
            sub_CB6AC8(p__9__1709_3, _9__1709_3);
          }
          v37 = System.Linq.Enumerable$$ToDictionary<object, object, object>(
                  v28,
                  _9__1709_2,
                  _9__1709_3,
                  (const MethodInfo_1320BAC *)Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, Npc>, string, Npc[]>());
          v3->fields.actors = (System_Collections_Generic_Dictionary_string__Npc____o *)v37;
          sub_CB6AC8(&v3->fields.actors, v37);
          Catalog = this->fields.Catalog;
          if ( Catalog != nullptr )
          {
            Mutants = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
            if ( Mutants != nullptr )
            {
              v39 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                      Mutants,
                      (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
              v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              v42 = (System_Collections_Generic_IEnumerable_TSource__o *)v39;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
                v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v43 = v41->static_fields;
              _9__1709_4 = (System_Func_TSource__bool__o *)v43->__9__1709_4;
              if ( _9__1709_4 == nullptr )
              {
                if ( *(&v41->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v40);
                  v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v45 = v43->__9;
                _9__1709_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__1709_4,
                  v45,
                  `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_4()`,
                  0);
                p__9__1709_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_4;
                *p__9__1709_4 = (System_Func_NpcDef__bool__o *)_9__1709_4;
                sub_CB6AC8(p__9__1709_4, _9__1709_4);
              }
              v47 = System.Linq.Enumerable$$Where<object>(
                      v42,
                      _9__1709_4,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
              v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              v50 = v47;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
                v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v51 = v49->static_fields;
              _9__1709_5 = (System_Func_TSource__TKey__o *)v51->__9__1709_5;
              if ( _9__1709_5 == nullptr )
              {
                if ( *(&v49->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v48);
                  v51 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v53 = v51->__9;
                _9__1709_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NpcDef, string>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  _9__1709_5,
                  v53,
                  `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_5()`,
                  0);
                p__9__1709_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_5;
                *p__9__1709_5 = (System_Func_NpcDef__string__o *)_9__1709_5;
                sub_CB6AC8(p__9__1709_5, _9__1709_5);
              }
              v55 = System.Linq.Enumerable$$GroupBy<object, object>(
                      v50,
                      _9__1709_5,
                      (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<NpcDef, string>());
              v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              v58 = (System_Collections_Generic_IEnumerable_TSource__o *)v55;
              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
              {
                v56 = j_il2cpp_runtime_class_init(*(long double *)&v56);
                v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v59 = v57->static_fields;
              _9__1709_6 = (System_Func_TSource__TKey__o *)v59->__9__1709_6;
              if ( _9__1709_6 == nullptr )
              {
                if ( *(&v57->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(*(long double *)&v56);
                  v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v61 = v59->__9;
                _9__1709_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IGrouping<string, NpcDef>, string>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  _9__1709_6,
                  v61,
                  `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_6()`,
                  0);
                p__9__1709_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_6;
                *p__9__1709_6 = (System_Func_IGrouping_string__NpcDef___string__o *)_9__1709_6;
                v56 = sub_CB6AC8(p__9__1709_6, _9__1709_6);
                v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              if ( *(&v57->_2.cctor_finished + 1) == 0 )
              {
                v56 = j_il2cpp_runtime_class_init(*(long double *)&v56);
                v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
              }
              v63 = v57->static_fields;
              _9__1709_7 = (System_Func_TSource__TElement__o *)v63->__9__1709_7;
              if ( _9__1709_7 == nullptr )
              {
                if ( *(&v57->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(*(long double *)&v56);
                  v63 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                }
                v65 = v63->__9;
                _9__1709_7 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<IGrouping<string, NpcDef>, NpcDef[]>_TypeInfo);
                System.Func<object, object>$$.ctor(
                  _9__1709_7,
                  v65,
                  `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_7()`,
                  0);
                p__9__1709_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_7;
                *p__9__1709_7 = (System_Func_IGrouping_string__NpcDef___NpcDef____o *)_9__1709_7;
                sub_CB6AC8(p__9__1709_7, _9__1709_7);
              }
              v67 = System.Linq.Enumerable$$ToDictionary<object, object, object>(
                      v58,
                      _9__1709_6,
                      _9__1709_7,
                      (const MethodInfo_1320BAC *)Method$System.Linq.Enumerable.ToDictionary<IGrouping<string, NpcDef>, string, NpcDef[]>());
              v3->fields.definitions = (System_Collections_Generic_Dictionary_string__NpcDef____o *)v67;
              sub_CB6AC8(&v3->fields.definitions, v67);
              v68 = this->fields.Catalog;
              if ( v68 != nullptr )
              {
                Mutants = (System_Collections_Generic_Dictionary_object__object__o *)v68->fields.Mutants;
                if ( Mutants != nullptr )
                {
                  v69 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                          Mutants,
                          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Values());
                  v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v72 = (System_Collections_Generic_IEnumerable_TSource__o *)v69;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v70 = j_il2cpp_runtime_class_init(v70);
                    v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v73 = v71->static_fields;
                  _9__1709_8 = (System_Func_TSource__TKey__o *)v73->__9__1709_8;
                  if ( _9__1709_8 == nullptr )
                  {
                    if ( *(&v71->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v70);
                      v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v75 = v73->__9;
                    _9__1709_8 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<MutantProfile, int>_TypeInfo);
                    System.Func<object, int>$$.ctor(
                      _9__1709_8,
                      v75,
                      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_8()`,
                      0);
                    p__9__1709_8 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_8;
                    *p__9__1709_8 = (System_Func_MutantProfile__int__o *)_9__1709_8;
                    sub_CB6AC8(p__9__1709_8, _9__1709_8);
                  }
                  v77 = System.Linq.Enumerable$$OrderBy<object, int>(
                          v72,
                          _9__1709_8,
                          (const MethodInfo_1312A54 *)Method$System.Linq.Enumerable.OrderBy<MutantProfile, int>());
                  v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v80 = v77;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    v78 = j_il2cpp_runtime_class_init(*(long double *)&v78);
                    v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v81 = v79->static_fields;
                  _9__1709_9 = (System_Func_TSource__TKey__o *)v81->__9__1709_9;
                  if ( _9__1709_9 == nullptr )
                  {
                    if ( *(&v79->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(*(long double *)&v78);
                      v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v83 = v81->__9;
                    _9__1709_9 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<MutantProfile, string>_TypeInfo);
                    System.Func<object, object>$$.ctor(
                      _9__1709_9,
                      v83,
                      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_9()`,
                      0);
                    p__9__1709_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_9;
                    *p__9__1709_9 = (System_Func_MutantProfile__string__o *)_9__1709_9;
                    v78 = sub_CB6AC8(p__9__1709_9, _9__1709_9);
                  }
                  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
                    v78 = j_il2cpp_runtime_class_init(*(long double *)&v78);
                  if ( byte_207662D == 0 )
                  {
                    sub_CB6B1C(&System.StringComparer_TypeInfo);
                    byte_207662D = 1;
                  }
                  v85 = System.StringComparer_TypeInfo;
                  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(*(long double *)&v78);
                    v85 = System.StringComparer_TypeInfo;
                  }
                  v86 = System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                          v80,
                          _9__1709_9,
                          (System_Collections_Generic_IComparer_TKey__o *)v85->static_fields->s_ordinal,
                          (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<MutantProfile, string>());
                  v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v89 = v86;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    v87 = j_il2cpp_runtime_class_init(*(long double *)&v87);
                    v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v90 = v88->static_fields;
                  _9__1709_10 = (System_Func_TSource__TKey__o *)v90->__9__1709_10;
                  if ( _9__1709_10 == nullptr )
                  {
                    if ( *(&v88->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(*(long double *)&v87);
                      v90 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v92 = v90->__9;
                    _9__1709_10 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<MutantProfile, string>_TypeInfo);
                    System.Func<object, object>$$.ctor(
                      _9__1709_10,
                      v92,
                      `Method$Cordon.Domain.GameWorld.<>c.<AdminMutantSettings>b__1709_10()`,
                      0);
                    p__9__1709_10 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1709_10;
                    *p__9__1709_10 = (System_Func_MutantProfile__string__o *)_9__1709_10;
                    v87 = sub_CB6AC8(p__9__1709_10, _9__1709_10);
                  }
                  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
                    v87 = j_il2cpp_runtime_class_init(*(long double *)&v87);
                  if ( byte_207662D == 0 )
                  {
                    sub_CB6B1C(&System.StringComparer_TypeInfo);
                    byte_207662D = 1;
                  }
                  v94 = System.StringComparer_TypeInfo;
                  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(*(long double *)&v87);
                    v94 = System.StringComparer_TypeInfo;
                  }
                  v95 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                               v89,
                                                                               _9__1709_10,
                                                                               (System_Collections_Generic_IComparer_TKey__o *)v94->static_fields->s_ordinal,
                                                                               (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<MutantProfile, string>());
                  v96 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<MutantProfile, AdminMutantTuningRow>_TypeInfo);
                  System.Func<object, object>$$.ctor(
                    v96,
                    v3,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1709_0.<AdminMutantSettings>b__11()`,
                    0);
                  v97 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                               v95,
                                                                               v96,
                                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<MutantProfile, AdminMutantTuningRow>());
                  v98 = System.Linq.Enumerable$$ToArray<object>(
                          v97,
                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminMutantTuningRow>());
                  v5->fields.profiles = (Cordon_Domain_AdminMutantTuningRow_array *)v98;
                  sub_CB6AC8(&v5->fields.profiles, v98);
                  return v5;
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Mutants);
}

