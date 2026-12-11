// Function: ValidateIntelMarket
// Signature: private void ValidateIntelMarket(HashSet<string> ids) { }
// Resolved:  0x01016C40 (via va)
// Source:    RVA 0x1016C40, Offset 0x1012C40, VA 0x1016C40

void Cordon.Domain.GameWorld$$ValidateIntelMarket(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x10
  System_Collections_Generic_List_object__o *reports; // x0
  Cordon_Domain_GameWorld___c__DisplayClass921_0_o *v8; // x23
  __int64 v9; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass921_0_Fields *p_fields; // x21
  __int64 v12; // x22
  _BOOL8 IsNullOrEmpty; // x0
  _BOOL8 v14; // x0
  _BOOL8 v15; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v18; // x0
  _BOOL8 v19; // x0
  Cordon_Domain_IntelReport_o *r; // x8
  System_String_o *source; // x9
  Cordon_Domain_IntelPoint_array *points; // x24
  System_Func_TSource__bool__o *v23; // x25
  _BOOL8 v24; // x0
  long double v25; // q0
  Cordon_Domain_IntelReport_o *v26; // x8
  int64_t createdUtc; // x25
  __int64 expiresUtc; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x24
  Cordon_Domain_GameWorld___c_c *v30; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__long__o *_9__921_5; // x25
  Cordon_Domain_GameWorld___c_o *v33; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v34; // x8
  int64_t v35; // x0
  int64_t v36; // x0
  System_Collections_Generic_List_string__o *buyers; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0
  __int64 v39; // x0
  System_Collections_Generic_List_string__o *v40; // x24
  System_Func_TSource__bool__o *v41; // x25
  _BOOL8 v42; // x0
  Cordon_Domain_IntelReport_o *v43; // x8
  System_Collections_Generic_List_string__o *v44; // x10
  int32_t sales; // w9
  int price; // w23
  Cordon_Domain_IntelPoint_array *v47; // x9
  __int64 v48; // x0
  Cordon_Domain_IntelReport_o *v49; // x8
  Cordon_Domain_IntelPoint_array *v50; // x9
  int v51; // w23
  __int64 v52; // x0
  _BOOL8 v53; // x0
  long double v54; // q0
  Cordon_Domain_IntelPoint_array *v55; // x23
  Cordon_Domain_GameWorld___c_c *v56; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v57; // x8
  System_Func_TSource__bool__o *_9__921_7; // x24
  Cordon_Domain_GameWorld___c_o *v59; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v60; // x8
  _BOOL8 v61; // x0
  Cordon_Domain_IntelReport_o *v62; // x8
  Cordon_Domain_Catalog_o *v63; // x9
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  _BOOL8 Value; // x0
  __int64 v66; // x8
  long double v67; // q0
  Cordon_Domain_QuestDef_o *v68; // x23
  long double v69; // q0
  Cordon_Domain_QuestDef_o *v70; // x23
  _BOOL8 v71; // x0
  long double v72; // q0
  Cordon_Domain_IntelPoint_array *v73; // x25
  __int64 v74; // x8
  Cordon_Domain_GameWorld___c_c *v75; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v77; // x8
  il2cpp_array_size_t max_length; // x26
  System_Func_TSource__bool__o *_9__921_8; // x24
  Cordon_Domain_GameWorld___c_o *v80; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v81; // x8
  __int64 v82; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v83; // x23
  System_Func_TSource__bool__o *v84; // x24
  _BOOL8 v85; // x0
  Cordon_Domain_IntelReport_o *v86; // x8
  Cordon_Domain_IntelPoint_array *v87; // x9
  Cordon_Domain_IntelPoint_o *v88; // x9
  Cordon_Domain_ScienceRecord_o *anomaly; // x9
  _BOOL8 v90; // x0
  _BOOL8 v91; // x0
  Cordon_Domain_IntelReport_o *v92; // x8
  Cordon_Domain_IntelPoint_array *v93; // x9
  Cordon_Domain_IntelStudy_o *study; // x9
  _BOOL8 v95; // x0
  Cordon_Domain_Catalog_o *v96; // x9
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  _BOOL8 v98; // x0
  Cordon_Domain_IntelStudy_o *v99; // x8
  System_String_o *ability; // x9
  System_String_o *hit; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v102; // x0
  long double v103; // q0
  Cordon_Domain_IntelStudy_o *v104; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v105; // x22
  unsigned int klass; // w9
  Cordon_Domain_GameWorld___c_c *v107; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v108; // x8
  System_Func_TSource__bool__o *_9__921_10; // x21
  Cordon_Domain_GameWorld___c_o *v110; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v111; // x8
  __int64 v112; // x0
  System_InvalidOperationException_o *v113; // x19
  System_String_o *v114; // x0
  __int64 v115; // x0
  long double v116; // q0
  Cordon_Domain_GameWorld___c_c *v117; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v118; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v119; // x8
  System_Func_TSource__TKey__o *_9__921_0; // x20
  Cordon_Domain_GameWorld___c_o *v121; // x21
  System_Func_IntelReport__string__o **p__9__921_0; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v123; // x0
  long double v124; // q0
  Cordon_Domain_GameWorld___c_c *v125; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v126; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v127; // x9
  System_Func_TSource__bool__o *_9__921_1; // x20
  Cordon_Domain_GameWorld___c_o *v129; // x21
  System_Func_IGrouping_string__IntelReport___bool__o **p__9__921_1; // x0
  long double v131; // q0
  Cordon_Domain_GameWorld___c_c *v132; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v133; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v134; // x8
  System_Func_TSource__TKey__o *_9__921_2; // x20
  Cordon_Domain_GameWorld___c_o *v136; // x21
  System_Func_IntelReport__ValueTuple_string__string__string___o **p__9__921_2; // x0
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *v138; // x0
  long double v139; // q0
  Cordon_Domain_GameWorld___c_c *v140; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v141; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v142; // x9
  System_Func_TSource__bool__o *_9__921_3; // x20
  Cordon_Domain_GameWorld___c_o *v144; // x21
  System_Func_IGrouping_ValueTuple_string__string__string___IntelReport___bool__o **p__9__921_3; // x0
  __int64 v146; // x0
  System_InvalidOperationException_o *v147; // x19
  System_String_o *v148; // x0
  __int64 v149; // x0
  __int64 v150; // x0
  System_InvalidOperationException_o *v151; // x19
  void *v152; // x0
  __int64 v153; // x0
  System_String_o *v154; // x0
  __int64 v155; // x0
  Cordon_Domain_IntelMarketState_o *v156; // [xsp+0h] [xbp-A0h]
  System_Collections_Generic_List_Enumerator_T__o v157; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v158; // [xsp+20h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_20771BB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<ValueTuple<string, string, string>, IntelReport>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IGrouping<string, IntelReport>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IntelPoint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ObjectiveDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<IntelReport, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<IntelReport, ValueTuple<string, string, string>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Min<IntelPoint>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<IntelReport>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<IntelReport>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<IntelReport>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<IntelPoint, long>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<ValueTuple<string, string, string>, IntelReport>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<float, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelPoint, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReport, string>_TypeInfo);
    sub_CB6B1C(&System.Func<IGrouping<string, IntelReport>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReport, ValueTuple<string, string, string>>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`float[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_0.<ValidateIntelMarket>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_0.<ValidateIntelMarket>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass921_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_1.<ValidateIntelMarket>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass921_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9469);
    sub_CB6B1C(&StringLiteral_7973);
    sub_CB6B1C(&StringLiteral_9880);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6742);
    byte_20771BB = 1;
  }
  State = v4->fields.State;
  memset(&v158, 0, sizeof(v158));
  if ( State == nullptr )
    sub_CB6D80(this);
  intelligenceMarket = State->fields.intelligenceMarket;
  if ( intelligenceMarket == nullptr
    || (reports = (System_Collections_Generic_List_object__o *)intelligenceMarket->fields.reports) == nullptr
    || reports->fields._size > 48
    || intelligenceMarket->fields.published > 0xE8D4A51000uLL
    || intelligenceMarket->fields.sales > 0xE8D4A51000uLL
    || intelligenceMarket->fields.turnover >= 0xE8D4A51001uLL )
  {
    v150 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v151 = (System_InvalidOperationException_o *)sub_CB6D70(v150);
    v152 = &StringLiteral_3496;
    goto LABEL_231;
  }
  v156 = State->fields.intelligenceMarket;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v157,
    reports,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<IntelReport>.GetEnumerator());
  v158 = v157;
  v157.fields._list = nullptr;
  *(_QWORD *)&v157.fields._index = &v158;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v158,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<IntelReport>.MoveNext()) )
  {
    v8 = (Cordon_Domain_GameWorld___c__DisplayClass921_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass921_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass921_0$$.ctor`(v8, nullptr);
    if ( v8 == nullptr )
      sub_CB6D80(v9);
    v8->fields.__4__this = v4;
    sub_CB6AC8(&v8->fields.__4__this, v4);
    current = v158.fields._current;
    v8->fields.r = (Cordon_Domain_IntelReport_o *)v158.fields._current;
    p_fields = &v8->fields;
    sub_CB6AC8(&v8->fields, current);
    v12 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass921_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass921_1$$.ctor`(
      (Cordon_Domain_GameWorld___c__DisplayClass921_1_o *)v12,
      nullptr);
    if ( v8->fields.r == nullptr )
      goto LABEL_175;
    IsNullOrEmpty = System.String$$IsNullOrEmpty(v8->fields.r->fields.id, nullptr);
    if ( IsNullOrEmpty )
      goto LABEL_175;
    if ( p_fields->r == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    if ( ids == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    v14 = System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)p_fields->r->fields.id,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    if ( !v14 )
      goto LABEL_175;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v14);
    v15 = Cordon.Domain.IntelligenceRules$$Publisher(p_fields->r->fields.publisher, p_fields->r->fields.kind, nullptr);
    if ( !v15 )
      goto LABEL_175;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v15);
    if ( p_fields->r == nullptr )
      sub_CB6D80(v15);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    v18 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            Factions,
            (Il2CppObject *)p_fields->r->fields.publisher,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    if ( !v18 )
      goto LABEL_175;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v18);
    v19 = System.String$$IsNullOrEmpty(p_fields->r->fields.source, nullptr);
    if ( v19 )
      goto LABEL_175;
    r = p_fields->r;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v19);
    source = r->fields.source;
    if ( source == nullptr )
      sub_CB6D80(v19);
    if ( source->fields._stringLength > 128 )
      goto LABEL_175;
    points = r->fields.points;
    if ( points == nullptr )
      goto LABEL_175;
    if ( SLODWORD(points->max_length) > 3 )
      goto LABEL_175;
    v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v23,
      v8,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_0.<ValidateIntelMarket>b__4()`,
      0);
    v24 = System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)points,
            v23,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>());
    if ( v24 )
      goto LABEL_175;
    v26 = p_fields->r;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v24);
    createdUtc = v26->fields.createdUtc;
    if ( (unsigned __int64)(createdUtc - 0x3AFFF44180LL) < 0xFFFFFFC5000BBE81LL )
      goto LABEL_175;
    expiresUtc = v26->fields.expiresUtc;
    if ( expiresUtc <= createdUtc || expiresUtc > 0x3AFFF4417FLL )
      goto LABEL_175;
    v29 = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.points;
    if ( v29 == nullptr )
      sub_CB6D80(v24);
    if ( v29[1].klass != nullptr )
    {
      v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v25 = j_il2cpp_runtime_class_init(v25);
        v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v30->static_fields;
      _9__921_5 = (System_Func_TSource__long__o *)static_fields->__9__921_5;
      if ( _9__921_5 == nullptr )
      {
        if ( *(&v30->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v25);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v33 = static_fields->__9;
        _9__921_5 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<IntelPoint, long>_TypeInfo);
        System.Func<object, long>$$.ctor(
          _9__921_5,
          v33,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_5()`,
          0);
        v34 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v34->__9__921_5 = (System_Func_IntelPoint__long__o *)_9__921_5;
        sub_CB6AC8(&v34->__9__921_5, _9__921_5);
      }
      v35 = System.Linq.Enumerable$$Min<object>_19998084(
              v29,
              _9__921_5,
              (const MethodInfo_1312584 *)Method$System.Linq.Enumerable.Min<IntelPoint>());
      v26 = p_fields->r;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v35);
      createdUtc = v35;
    }
    v36 = Cordon.Domain.IntelligenceRules$$Lifetime(v26->fields.kind, nullptr);
    if ( expiresUtc != v36 + createdUtc )
      goto LABEL_175;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v36);
    buyers = p_fields->r->fields.buyers;
    if ( buyers == nullptr || buyers->fields._size > 10 )
      goto LABEL_175;
    v38 = System.Linq.Enumerable$$Distinct<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)buyers,
            (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v39 = System.Linq.Enumerable$$Count<object>(
            v38,
            (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    if ( p_fields->r == nullptr )
      sub_CB6D80(v39);
    v40 = p_fields->r->fields.buyers;
    if ( v40 == nullptr )
      sub_CB6D80(v39);
    if ( (_DWORD)v39 != v40->fields._size )
      goto LABEL_175;
    v41 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v41,
      v8,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_0.<ValidateIntelMarket>b__6()`,
      0);
    v42 = System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)v40,
            v41,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
    if ( v42 )
      goto LABEL_175;
    v43 = p_fields->r;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v42);
    v44 = v43->fields.buyers;
    if ( v44 == nullptr )
      sub_CB6D80(v42);
    sales = v43->fields.sales;
    if ( sales != v44->fields._size )
    {
LABEL_175:
      v146 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v147 = (System_InvalidOperationException_o *)sub_CB6D70(v146);
      v148 = (System_String_o *)sub_CB6B30(&StringLiteral_3498);
      System.InvalidOperationException$$.ctor_27416484(v147, v148, nullptr);
      v149 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateIntelMarket());
      sub_CB6C44(v147, v149);
    }
    price = v43->fields.price;
    if ( v43->fields.withdrawn )
    {
      sales |= price;
LABEL_59:
      if ( sales != 0 )
        goto LABEL_175;
      goto LABEL_68;
    }
    if ( price == 0 )
      goto LABEL_59;
    v47 = v43->fields.points;
    if ( v47 == nullptr )
      sub_CB6D80(v42);
    v48 = Cordon.Domain.IntelligenceRules$$Minimum(v43->fields.kind, v47->max_length, nullptr);
    if ( price < (int)v48 )
      goto LABEL_175;
    v49 = p_fields->r;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v48);
    v50 = v49->fields.points;
    if ( v50 == nullptr )
      sub_CB6D80(v48);
    v51 = v49->fields.price;
    v52 = Cordon.Domain.IntelligenceRules$$Maximum(v49->fields.kind, v50->max_length, nullptr);
    if ( v51 > (int)v52 )
      goto LABEL_175;
    v43 = p_fields->r;
    if ( p_fields->r == nullptr )
      sub_CB6D80(v52);
LABEL_68:
    v53 = System.String$$op_Equality(v43->fields.kind, (System_String_o *)StringLiteral_9469, nullptr);
    if ( v53 )
    {
      if ( p_fields->r == nullptr )
        sub_CB6D80(v53);
      v55 = p_fields->r->fields.points;
      if ( v55 == nullptr )
        sub_CB6D80(v53);
      if ( SLODWORD(v55->max_length) < 1 )
        goto LABEL_147;
      v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
        v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v57 = v56->static_fields;
      _9__921_7 = (System_Func_TSource__bool__o *)v57->__9__921_7;
      if ( _9__921_7 == nullptr )
      {
        if ( *(&v56->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v54);
          v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v59 = v57->__9;
        _9__921_7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__921_7,
          v59,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_7()`,
          0);
        v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v60->__9__921_7 = (System_Func_IntelPoint__bool__o *)_9__921_7;
        sub_CB6AC8(&v60->__9__921_7, _9__921_7);
      }
      v61 = System.Linq.Enumerable$$Any<object>_19928772(
              (System_Collections_Generic_IEnumerable_TSource__o *)v55,
              _9__921_7,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>());
      if ( v61 )
        goto LABEL_147;
      v62 = p_fields->r;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v61);
      if ( v62->fields.study != nullptr )
        goto LABEL_147;
      v63 = v4->fields.Catalog;
      if ( v63 == nullptr )
        sub_CB6D80(v61);
      if ( v12 == 0 )
        sub_CB6D80(v61);
      Quests = (System_Collections_Generic_Dictionary_object__object__o *)v63->fields.Quests;
      if ( Quests == nullptr )
        sub_CB6D80(0);
      Value = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                Quests,
                (Il2CppObject *)v62->fields.source,
                (Il2CppObject **)(v12 + 16),
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
      if ( !Value )
        goto LABEL_147;
      v66 = *(_QWORD *)(v12 + 16);
      if ( v66 == 0 )
        sub_CB6D80(Value);
      if ( System.String$$op_Inequality(*(System_String_o **)(v66 + 64), (System_String_o *)StringLiteral_7973, nullptr) )
        goto LABEL_147;
      v68 = *(Cordon_Domain_QuestDef_o **)(v12 + 16);
      if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v67);
      if ( !Cordon.Domain.FactionCareerRules$$Is(v68, nullptr) )
        goto LABEL_147;
      v70 = *(Cordon_Domain_QuestDef_o **)(v12 + 16);
      if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v69);
      v71 = Cordon.Domain.FactionCareerRules$$Guide(v70, nullptr);
      if ( v71 )
        goto LABEL_147;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v71);
      v73 = p_fields->r->fields.points;
      if ( v73 == nullptr )
        sub_CB6D80(v71);
      v74 = *(_QWORD *)(v12 + 16);
      if ( v74 == 0 )
        sub_CB6D80(v71);
      v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v76 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v74 + 88);
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v72 = j_il2cpp_runtime_class_init(v72);
        v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v77 = v75->static_fields;
      max_length = v73->max_length;
      _9__921_8 = (System_Func_TSource__bool__o *)v77->__9__921_8;
      if ( _9__921_8 == nullptr )
      {
        if ( *(&v75->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v72);
          v77 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v80 = v77->__9;
        _9__921_8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__921_8,
          v80,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_8()`,
          0);
        v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v81->__9__921_8 = (System_Func_ObjectiveDef__bool__o *)_9__921_8;
        sub_CB6AC8(&v81->__9__921_8, _9__921_8);
      }
      v82 = System.Linq.Enumerable$$Count<object>_19972364(
              v76,
              _9__921_8,
              (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ObjectiveDef>());
      if ( (_DWORD)v82 != (_DWORD)max_length )
        goto LABEL_147;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v82);
      v83 = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->r->fields.points;
      v84 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v84,
        v12,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass921_1.<ValidateIntelMarket>b__9()`,
        0);
      v53 = System.Linq.Enumerable$$Any<object>_19928772(
              v83,
              v84,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>());
      if ( v53 )
      {
LABEL_147:
        v112 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v113 = (System_InvalidOperationException_o *)sub_CB6D70(v112);
        v114 = (System_String_o *)sub_CB6B30(&StringLiteral_3497);
        System.InvalidOperationException$$.ctor_27416484(v113, v114, nullptr);
        v115 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateIntelMarket());
        sub_CB6C44(v113, v115);
      }
    }
    if ( p_fields->r == nullptr )
      sub_CB6D80(v53);
    v85 = System.String$$op_Equality(p_fields->r->fields.kind, (System_String_o *)StringLiteral_6742, nullptr);
    v86 = p_fields->r;
    if ( v85 )
    {
      if ( v86 == nullptr )
        sub_CB6D80(v85);
      v87 = v86->fields.points;
      if ( v87 == nullptr )
        sub_CB6D80(v85);
      if ( LODWORD(v87->max_length) != 1 )
        goto LABEL_147;
      v88 = v87->m_Items[0];
      if ( v88 == nullptr )
        sub_CB6D80(v85);
      anomaly = v88->fields.anomaly;
      if ( anomaly == nullptr )
        goto LABEL_147;
      v90 = System.String$$op_Inequality(v86->fields.source, anomaly->fields.id, nullptr);
      if ( v90 )
        goto LABEL_147;
      v86 = p_fields->r;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v90);
      if ( v86->fields.study != nullptr )
        goto LABEL_147;
    }
    else if ( v86 == nullptr )
    {
      sub_CB6D80(v85);
    }
    v91 = System.String$$op_Equality(v86->fields.kind, (System_String_o *)StringLiteral_9880, nullptr);
    if ( v91 )
    {
      v92 = p_fields->r;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v91);
      v93 = v92->fields.points;
      if ( v93 == nullptr )
        sub_CB6D80(v91);
      if ( v93->max_length != 0 )
        goto LABEL_147;
      study = v92->fields.study;
      if ( study == nullptr )
        goto LABEL_147;
      v95 = System.String$$op_Inequality(study->fields.item, v92->fields.source, nullptr);
      if ( v95 )
        goto LABEL_147;
      v96 = v4->fields.Catalog;
      if ( v96 == nullptr )
        sub_CB6D80(v95);
      if ( p_fields->r == nullptr )
        sub_CB6D80(v95);
      Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v96->fields.Artifacts;
      if ( Artifacts == nullptr )
        sub_CB6D80(0);
      v98 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
              Artifacts,
              (Il2CppObject *)p_fields->r->fields.source,
              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
      if ( !v98 )
        goto LABEL_147;
      if ( p_fields->r == nullptr )
        sub_CB6D80(v98);
      v99 = p_fields->r->fields.study;
      if ( v99 == nullptr )
        sub_CB6D80(v98);
      ability = v99->fields.ability;
      if ( ability == nullptr )
        goto LABEL_147;
      if ( ability->fields._stringLength > 128 )
        goto LABEL_147;
      hit = v99->fields.hit;
      if ( hit == nullptr || hit->fields._stringLength > 100 )
        goto LABEL_147;
      v102 = (System_Collections_Generic_IEnumerable_TSource__o *)sub_CB6BC4(`float[]_TypeInfo`, 4);
      if ( p_fields->r == nullptr )
        sub_CB6D80(v102);
      v104 = p_fields->r->fields.study;
      if ( v104 == nullptr )
        sub_CB6D80(v102);
      v105 = v102;
      if ( v102 == nullptr )
        sub_CB6D80(0);
      klass = (unsigned int)v102[1].klass;
      if ( klass == 0 )
        sub_CB6D88(v102);
      *(float *)&v102[1].monitor = v104->fields.radius;
      if ( klass == 1 )
        sub_CB6D88(v102);
      HIDWORD(v102[1].monitor) = LODWORD(v104->fields.power);
      if ( klass <= 2 )
        sub_CB6D88(v102);
      *(float *)&v102[1].fields = v104->fields.duration;
      if ( klass == 3 )
        sub_CB6D88(v102);
      *(float *)&v103 = v104->fields.risk;
      *((_DWORD *)&v102[1].fields + 1) = LODWORD(v103);
      v107 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v103 = j_il2cpp_runtime_class_init(v103);
        v107 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v108 = v107->static_fields;
      _9__921_10 = (System_Func_TSource__bool__o *)v108->__9__921_10;
      if ( _9__921_10 == nullptr )
      {
        if ( *(&v107->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v103);
          v108 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v110 = v108->__9;
        _9__921_10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<float, bool>_TypeInfo);
        System.Func<float, bool>$$.ctor(
          _9__921_10,
          v110,
          `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_10()`,
          0);
        v111 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        v111->__9__921_10 = (System_Func_float__bool__o *)_9__921_10;
        sub_CB6AC8(&v111->__9__921_10, _9__921_10);
      }
      if ( System.Linq.Enumerable$$Any<float>(
             v105,
             _9__921_10,
             (const MethodInfo_13019C4 *)Method$System.Linq.Enumerable.Any<float>()) )
      {
        goto LABEL_147;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v158,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<IntelReport>.Dispose());
  v117 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v118 = (System_Collections_Generic_IEnumerable_TSource__o *)v156->fields.reports;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v116 = j_il2cpp_runtime_class_init(v116);
    v117 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v119 = v117->static_fields;
  _9__921_0 = (System_Func_TSource__TKey__o *)v119->__9__921_0;
  if ( _9__921_0 == nullptr )
  {
    if ( *(&v117->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v116);
      v119 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v121 = v119->__9;
    _9__921_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IntelReport, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__921_0,
      v121,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_0()`,
      0);
    p__9__921_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__921_0;
    *p__9__921_0 = (System_Func_IntelReport__string__o *)_9__921_0;
    sub_CB6AC8(p__9__921_0, _9__921_0);
  }
  v123 = System.Linq.Enumerable$$GroupBy<object, object>(
           v118,
           _9__921_0,
           (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<IntelReport, string>());
  v125 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v126 = (System_Collections_Generic_IEnumerable_TSource__o *)v123;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v124 = j_il2cpp_runtime_class_init(v124);
    v125 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v127 = v125->static_fields;
  _9__921_1 = (System_Func_TSource__bool__o *)v127->__9__921_1;
  if ( _9__921_1 == nullptr )
  {
    if ( *(&v125->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v124);
      v127 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v129 = v127->__9;
    _9__921_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<string, IntelReport>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__921_1,
      v129,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_1()`,
      0);
    p__9__921_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__921_1;
    *p__9__921_1 = (System_Func_IGrouping_string__IntelReport___bool__o *)_9__921_1;
    sub_CB6AC8(p__9__921_1, _9__921_1);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v126,
         _9__921_1,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<string, IntelReport>>()) )
  {
    goto LABEL_230;
  }
  v132 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v133 = (System_Collections_Generic_IEnumerable_TSource__o *)v156->fields.reports;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v131 = j_il2cpp_runtime_class_init(v131);
    v132 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v134 = v132->static_fields;
  _9__921_2 = (System_Func_TSource__TKey__o *)v134->__9__921_2;
  if ( _9__921_2 == nullptr )
  {
    if ( *(&v132->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v131);
      v134 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v136 = v134->__9;
    _9__921_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<IntelReport, ValueTuple<string, string, string>>_TypeInfo);
    System.Func<object, ValueTuple<object, object, object>>$$.ctor(
      _9__921_2,
      v136,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_2()`,
      0);
    p__9__921_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__921_2;
    *p__9__921_2 = (System_Func_IntelReport__ValueTuple_string__string__string___o *)_9__921_2;
    sub_CB6AC8(p__9__921_2, _9__921_2);
  }
  v138 = System.Linq.Enumerable$$GroupBy<object, ValueTuple<object, object, object>>(
           v133,
           _9__921_2,
           (const MethodInfo_1310374 *)Method$System.Linq.Enumerable.GroupBy<IntelReport, ValueTuple<string, string, string>>());
  v140 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v141 = (System_Collections_Generic_IEnumerable_TSource__o *)v138;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v139 = j_il2cpp_runtime_class_init(v139);
    v140 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v142 = v140->static_fields;
  _9__921_3 = (System_Func_TSource__bool__o *)v142->__9__921_3;
  if ( _9__921_3 == nullptr )
  {
    if ( *(&v140->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v139);
      v142 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v144 = v142->__9;
    _9__921_3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IGrouping<ValueTuple<string, string, string>, IntelReport>, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__921_3,
      v144,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateIntelMarket>b__921_3()`,
      0);
    p__9__921_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__921_3;
    *p__9__921_3 = (System_Func_IGrouping_ValueTuple_string__string__string___IntelReport___bool__o *)_9__921_3;
    sub_CB6AC8(p__9__921_3, _9__921_3);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v141,
         _9__921_3,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IGrouping<ValueTuple<string, string, string>, IntelReport>>()) )
  {
LABEL_230:
    v153 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v151 = (System_InvalidOperationException_o *)sub_CB6D70(v153);
    v152 = &StringLiteral_2683;
LABEL_231:
    v154 = (System_String_o *)sub_CB6B30(v152);
    System.InvalidOperationException$$.ctor_27416484(v151, v154, nullptr);
    v155 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateIntelMarket());
    sub_CB6C44(v151, v155);
  }
}

