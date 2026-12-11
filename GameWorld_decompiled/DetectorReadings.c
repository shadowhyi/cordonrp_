// Function: DetectorReadings
// Signature: private DetectorHint[] DetectorReadings(Player p, List<Point> hits) { }
// Resolved:  0x010A9CF0 (via va)
// Source:    RVA 0x10A9CF0, Offset 0x10A5CF0, VA 0x10A9CF0

Cordon_Domain_DetectorHint_array *Cordon.Domain.GameWorld$$DetectorReadings(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_Collections_Generic_List_Point__o *hits,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1643_0_o *v7; // x20
  System_Collections_Generic_IEnumerable_T__o *Anomalies; // x0
  const MethodInfo *v9; // x2
  System_String_o *v10; // x22
  long double v11; // q0
  int32_t v12; // w0
  long double v13; // q0
  System_Func_TSource__TKey__o *v14; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  int32_t v16; // w1
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  System_Func_TSource__TResult__o *v18; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  long double v20; // q0
  System_Collections_Generic_List_object__o *v21; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x22
  System_Func_TSource__bool__o *v24; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x22
  System_Func_TSource__TKey__o *v26; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x22
  System_Func_TSource__TResult__o *v29; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v31; // x19
  System_Func_TSource__bool__o *v32; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x19
  System_Func_TSource__TKey__o *v34; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x19
  System_Func_TSource__TResult__o *v37; // x22
  System_Collections_Generic_IEnumerable_T__o *v38; // x0
  Cordon_Domain_GameWorld___c_c *v39; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1643_9; // x19
  Cordon_Domain_GameWorld___c_o *v42; // x20
  System_Func_DetectorHint__ValueTuple_int__int__int___o **p__9__1643_9; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v44; // x0
  long double v45; // q0
  Cordon_Domain_GameWorld___c_c *v46; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v48; // x9
  System_Func_TSource__TResult__o *_9__1643_10; // x20
  Cordon_Domain_GameWorld___c_o *v50; // x21
  System_Func_IGrouping_ValueTuple_int__int__int___DetectorHint___DetectorHint__o **p__9__1643_10; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  _QWORD *v54; // x19
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x0

  if ( (byte_20773DE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<DetectorHint>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<DetectorHint, ValueTuple<int, int, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<AnomalyDef, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Point, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AnomalyDef, DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<IGrouping<ValueTuple<int, int, int>, DetectorHint>, DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NativeZone, DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Point, DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<DetectorHint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<AnomalyDef, DetectorHint>_TypeInfo);
    sub_CB6B1C(&System.Func<DetectorHint, ValueTuple<int, int, int>>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, DetectorHint>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, float>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Point, DetectorHint>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<ValueTuple<int, int, int>, DetectorHint>, DetectorHint>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Point, float>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<DetectorHint>.AddRange());
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DetectorReadings>b__1643_10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DetectorReadings>b__1643_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1643_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20773DE = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1643_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1643_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1643_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_38;
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v10 = Cordon.Domain.GameWorld$$ActiveDetectorId(this, v7->fields.p, v9);
  if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v12 = Cordon.Domain.OriginalDetectorRules$$Tier(v10, nullptr);
  v7->fields.tier = v12;
  if ( v12 > 1 )
  {
    v14 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Point, float>_TypeInfo);
    System.Func<Point, float>$$.ctor(
      v14,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__1()`,
      0);
    v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<Point, float>(
                                                                 (System_Collections_Generic_IEnumerable_TSource__o *)hits,
                                                                 v14,
                                                                 (const MethodInfo_1312C84 *)Method$System.Linq.Enumerable.OrderBy<Point, float>());
    if ( v7->fields.tier == 2 )
      v16 = 1;
    else
      v16 = 8;
    v17 = System.Linq.Enumerable$$Take<Point>(
            v15,
            v16,
            (const MethodInfo_131EF48 *)Method$System.Linq.Enumerable.Take<Point>());
    v18 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Point, DetectorHint>_TypeInfo);
    System.Func<Point, object>$$.ctor(
      v18,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__2()`,
      0);
    v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<Point, object>(
                                                                 v17,
                                                                 v18,
                                                                 (const MethodInfo_13182F8 *)Method$System.Linq.Enumerable.Select<Point, DetectorHint>());
    Anomalies = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$ToList<object>(
                                                                 v19,
                                                                 (const MethodInfo_1322704 *)Method$System.Linq.Enumerable.ToList<DetectorHint>());
    v21 = (System_Collections_Generic_List_object__o *)Anomalies;
    if ( v7->fields.tier != 4 )
      goto LABEL_16;
    State = this->fields.State;
    if ( State != nullptr )
    {
      nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
      v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v24,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__3()`,
        0);
      v25 = System.Linq.Enumerable$$Where<object>(
              nativeZones,
              v24,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
      v26 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
      System.Func<object, float>$$.ctor(
        v26,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__4()`,
        0);
      v27 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                   v25,
                                                                   v26,
                                                                   (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
      v28 = System.Linq.Enumerable$$Take<object>(
              v27,
              12,
              (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
      v29 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NativeZone, DetectorHint>_TypeInfo);
      System.Func<object, object>$$.ctor(
        v29,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__5()`,
        0);
      Anomalies = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v28,
                                                                   v29,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NativeZone, DetectorHint>());
      if ( v21 != nullptr )
      {
        System.Collections.Generic.List<object>$$AddRange(
          v21,
          Anomalies,
          (const MethodInfo_1574718 *)Method$System.Collections.Generic.List<DetectorHint>.AddRange());
        Catalog = this->fields.Catalog;
        if ( Catalog != nullptr )
        {
          Anomalies = (System_Collections_Generic_IEnumerable_T__o *)Catalog->fields.Anomalies;
          if ( Anomalies != nullptr )
          {
            v31 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                    (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                    (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
            v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyDef, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v32,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__6()`,
              0);
            v33 = System.Linq.Enumerable$$Where<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v31,
                    v32,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AnomalyDef>());
            v34 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AnomalyDef, float>_TypeInfo);
            System.Func<object, float>$$.ctor(
              v34,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__7()`,
              0);
            v35 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                         v33,
                                                                         v34,
                                                                         (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<AnomalyDef, float>());
            v36 = System.Linq.Enumerable$$Take<object>(
                    v35,
                    8,
                    (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<AnomalyDef>());
            v37 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AnomalyDef, DetectorHint>_TypeInfo);
            System.Func<object, object>$$.ctor(
              v37,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1643_0.<DetectorReadings>b__8()`,
              0);
            v38 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v36,
                                                                   v37,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AnomalyDef, DetectorHint>());
            System.Collections.Generic.List<object>$$AddRange(
              v21,
              v38,
              (const MethodInfo_1574718 *)Method$System.Collections.Generic.List<DetectorHint>.AddRange());
LABEL_16:
            v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v20 = j_il2cpp_runtime_class_init(v20);
              v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v39->static_fields;
            _9__1643_9 = (System_Func_TSource__TKey__o *)static_fields->__9__1643_9;
            if ( _9__1643_9 == nullptr )
            {
              if ( *(&v39->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v20);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v42 = static_fields->__9;
              _9__1643_9 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<DetectorHint, ValueTuple<int, int, int>>_TypeInfo);
              System.Func<object, ValueTuple<int, int, int>>$$.ctor(
                _9__1643_9,
                v42,
                `Method$Cordon.Domain.GameWorld.<>c.<DetectorReadings>b__1643_9()`,
                0);
              p__9__1643_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1643_9;
              *p__9__1643_9 = (System_Func_DetectorHint__ValueTuple_int__int__int___o *)_9__1643_9;
              sub_CB6AC8(p__9__1643_9, _9__1643_9);
            }
            v44 = System.Linq.Enumerable$$GroupBy<object, ValueTuple<int, int, int>>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v21,
                    _9__1643_9,
                    (const MethodInfo_13102E0 *)Method$System.Linq.Enumerable.GroupBy<DetectorHint, ValueTuple<int, int, int>>());
            v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v47 = (System_Collections_Generic_IEnumerable_TSource__o *)v44;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v45 = j_il2cpp_runtime_class_init(v45);
              v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v48 = v46->static_fields;
            _9__1643_10 = (System_Func_TSource__TResult__o *)v48->__9__1643_10;
            if ( _9__1643_10 == nullptr )
            {
              if ( *(&v46->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v45);
                v48 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v50 = v48->__9;
              _9__1643_10 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<IGrouping<ValueTuple<int, int, int>, DetectorHint>, DetectorHint>_TypeInfo);
              System.Func<object, object>$$.ctor(
                _9__1643_10,
                v50,
                `Method$Cordon.Domain.GameWorld.<>c.<DetectorReadings>b__1643_10()`,
                0);
              p__9__1643_10 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1643_10;
              *p__9__1643_10 = (System_Func_IGrouping_ValueTuple_int__int__int___DetectorHint___DetectorHint__o *)_9__1643_10;
              sub_CB6AC8(p__9__1643_10, _9__1643_10);
            }
            v52 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                         v47,
                                                                         _9__1643_10,
                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<IGrouping<ValueTuple<int, int, int>, DetectorHint>, DetectorHint>());
            return (Cordon_Domain_DetectorHint_array *)System.Linq.Enumerable$$ToArray<object>(
                                                         v52,
                                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<DetectorHint>());
          }
        }
      }
    }
LABEL_38:
    sub_CB6D80(Anomalies);
  }
  v54 = Method$System.Array.Empty<DetectorHint>();
  v55 = *((_QWORD *)Method$System.Array.Empty<DetectorHint>() + 7);
  if ( v55 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<DetectorHint>());
    v55 = v54[7];
  }
  v56 = *(_QWORD *)(v55 + 16);
  if ( (*(_WORD *)(v56 + 309) & 1) == 0 )
    v56 = sub_CEE008(v13);
  if ( *(_DWORD *)(v56 + 228) == 0 )
    *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
  v57 = *(_QWORD *)(v54[7] + 16LL);
  if ( (*(_WORD *)(v57 + 309) & 1) == 0 )
    v57 = sub_CEE008(v13);
  return **(Cordon_Domain_DetectorHint_array ***)(v57 + 184);
}

