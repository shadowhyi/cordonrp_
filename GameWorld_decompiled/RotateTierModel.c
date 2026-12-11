// Function: RotateTierModel
// Signature: private NpcDef RotateTierModel(NpcDef home) { }
// Resolved:  0x01034D08 (via va)
// Source:    RVA 0x1034D08, Offset 0x1030D08, VA 0x1034D08

Cordon_Domain_NpcDef_o *Cordon.Domain.GameWorld$$RotateTierModel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *home,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1629_0_o *v5; // x21
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  const MethodInfo *v7; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v9; // x22
  System_Func_TSource__bool__o *v10; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x22
  __n128 v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1629_1; // x23
  Cordon_Domain_GameWorld___c_o *v16; // x24
  System_Func_NpcDef__string__o **p__9__1629_1; // x0
  System_StringComparer_c *v18; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x20
  System_Func_TSource__bool__o *v23; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x20
  System_Func_TSource__TResult__o *v25; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  System_Collections_Generic_HashSet_TSource__o *v27; // x0
  System_Func_TSource__bool__o *v28; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x0
  const MethodInfo *v30; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x20
  long double v32; // q0
  float v33; // s8
  int klass; // w8
  float v35; // s0
  int32_t v36; // w1
  __int64 v37; // x0

  if ( (byte_20773D3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Npc, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<NpcDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToHashSet<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, string>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RotateTierModel>b__1629_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1629_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20773D3 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1629_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1629_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1629_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.__4__this = this;
    sub_CB6AC8(&v5->fields.__4__this, this);
    if ( home != nullptr )
    {
      v5->fields.tier = Cordon.Domain.MutantSpawnRules$$Tier(home->fields.mutantModel, nullptr);
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                          this,
                                                                          v7);
      if ( ((unsigned __int8)Npcs & 1) == 0 || v5->fields.tier == 1 )
        return home;
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
        if ( Npcs != nullptr )
        {
          v9 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                 Npcs,
                 (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
          v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v10,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__0()`,
            0);
          v11 = System.Linq.Enumerable$$Where<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v9,
                  v10,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
          v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            v12 = j_il2cpp_runtime_class_init(*(long double *)&v12);
            v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v13->static_fields;
          _9__1629_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1629_1;
          if ( _9__1629_1 == nullptr )
          {
            if ( *(&v13->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(*(long double *)&v12);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v16 = static_fields->__9;
            _9__1629_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NpcDef, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__1629_1,
              v16,
              `Method$Cordon.Domain.GameWorld.<>c.<RotateTierModel>b__1629_1()`,
              0);
            p__9__1629_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1629_1;
            *p__9__1629_1 = (System_Func_NpcDef__string__o *)_9__1629_1;
            v12 = sub_CB6AC8(p__9__1629_1, _9__1629_1);
          }
          if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
            v12 = j_il2cpp_runtime_class_init(*(long double *)&v12);
          if ( byte_207662D == 0 )
          {
            sub_CB6B1C(&System.StringComparer_TypeInfo);
            byte_207662D = 1;
          }
          v18 = System.StringComparer_TypeInfo;
          if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(*(long double *)&v12);
            v18 = System.StringComparer_TypeInfo;
          }
          v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                       v11,
                                                                       _9__1629_1,
                                                                       (System_Collections_Generic_IComparer_TKey__o *)v18->static_fields->s_ordinal,
                                                                       (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
          Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                              v19,
                                                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NpcDef>());
          if ( Npcs != nullptr )
          {
            v20 = (System_Collections_Generic_IEnumerable_TSource__o *)Npcs;
            if ( Npcs->fields._entries == nullptr )
              return home;
            State = this->fields.State;
            if ( State != nullptr )
            {
              v22 = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.npcs;
              v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v23,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__2()`,
                0);
              v24 = System.Linq.Enumerable$$Where<object>(
                      v22,
                      v23,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
              v25 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Npc, string>_TypeInfo);
              System.Func<object, object>$$.ctor(
                v25,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__3()`,
                0);
              v26 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                           v24,
                                                                           v25,
                                                                           (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Npc, string>());
              v27 = System.Linq.Enumerable$$ToHashSet<object>(
                      v26,
                      (const MethodInfo_1322374 *)Method$System.Linq.Enumerable.ToHashSet<string>());
              v5->fields.occupied = (System_Collections_Generic_HashSet_string__o *)v27;
              sub_CB6AC8(&v5->fields.occupied, v27);
              v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v28,
                v5,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1629_0.<RotateTierModel>b__4()`,
                0);
              v29 = System.Linq.Enumerable$$Where<object>(
                      v20,
                      v28,
                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
              Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                                  v29,
                                                                                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NpcDef>());
              if ( Npcs != nullptr )
              {
                if ( Npcs->fields._entries != nullptr )
                  v31 = (System_Collections_Generic_IEnumerable_TSource__o *)Npcs;
                else
                  v31 = v20;
                *(float *)&v32 = Cordon.Domain.GameWorld$$Random(this, v30);
                v33 = *(float *)&v32;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v32);
                klass = (int)v31[1].klass;
                v35 = v33 * (float)klass;
                if ( v35 == INFINITY )
                  v36 = 0x80000000;
                else
                  v36 = (int)v35;
                v37 = System.Math$$Min_27420944(klass - 1, v36, nullptr);
                if ( (unsigned int)v37 >= LODWORD(v31[1].klass) )
                  sub_CB6D88(v37);
                return *((Cordon_Domain_NpcDef_o **)&v31[1].monitor + (int)v37);
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Npcs);
}

