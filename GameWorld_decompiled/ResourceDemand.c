// Function: ResourceDemand
// Signature: public ResourceDemandView ResourceDemand(long now) { }
// Resolved:  0x0104502C (via va)
// Source:    RVA 0x104502C, Offset 0x104102C, VA 0x104502C

Cordon_Domain_ResourceDemandView_o *Cordon.Domain.GameWorld$$ResourceDemand(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass976_0_o *v5; // x28
  System_Object_array *v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x25
  System_Collections_Generic_IEnumerable_TSource__o *days; // x21
  System_Func_TSource__bool__o *v11; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0
  System_Object_array *v13; // x22
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v14; // x0
  long double v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__IEnumerable_TResult___o *_9__976_1; // x23
  Cordon_Domain_GameWorld___c_o *v20; // x25
  System_Func_ResourceDay__IEnumerable_string___o **p__9__976_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x21
  long double v24; // q0
  System_StringComparer_c *v25; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x23
  System_Collections_Generic_List_object__o *v27; // x21
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  __int64 v29; // x9
  int32_t *p_offset; // x10
  __int64 v31; // x0
  __int64 v32; // x23
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v43; // x26
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  __int64 v45; // x25
  __int64 v46; // x0
  __int64 v47; // x0
  void *monitor; // x1
  __int64 v49; // x0
  Il2CppClass *v50; // x1
  long double v51; // q0
  bool IsJunk; // w8
  System_Collections_Generic_Dictionary_object__object__o *stocks; // x0
  _BOOL8 v54; // x0
  const MethodInfo_15E61A8 *v55; // x2
  Il2CppObject *v56; // x1
  int max_length; // w8
  int i; // w27
  Il2CppObject *v59; // x8
  System_Collections_Generic_Dictionary_object__object__o *v60; // x0
  __int64 v61; // x8
  Il2CppObject *v62; // x9
  __int64 j; // x10
  unsigned __int64 v64; // x11
  Il2CppClass *v65; // x12
  __int64 v66; // x14
  __int64 v67; // x12
  _QWORD *v68; // x13
  __int64 v69; // x8
  unsigned int v70; // w9
  __int64 v71; // x8
  __int64 v72; // x9
  unsigned int v73; // w10
  __int64 v74; // x9
  __int64 v75; // x1
  __int64 v76; // x0
  _BOOL8 v77; // x0
  long double v78; // q0
  int64_t v79; // x27
  __int64 v80; // x1
  __int64 v81; // x8
  __int64 v82; // x1
  System_Object_array *v83; // x8
  _QWORD *v84; // x9
  __int64 size; // x10
  Il2CppClass **v86; // x0
  __int64 v87; // x8
  __int64 v88; // x9
  int *v89; // x10
  __int64 v90; // x0
  Cordon_Domain_ResourceDemandView_o *v91; // x23
  long double v92; // q0
  Cordon_Domain_GameWorld___c_c *v93; // x0
  int v94; // w9
  Cordon_Domain_GameWorld___c_StaticFields *v95; // x8
  System_Func_TSource__bool__o *_9__976_2; // x20
  Cordon_Domain_GameWorld___c_o *v97; // x22
  System_Func_ResourceDemandRow__bool__o **p__9__976_2; // x0
  const MethodInfo *v99; // x2
  bool v100; // w8
  long double v101; // q0
  Cordon_Domain_GameWorld___c_c *v102; // x0
  int v103; // w9
  Cordon_Domain_GameWorld___c_StaticFields *v104; // x8
  System_Func_TSource__TKey__o *_9__976_3; // x19
  Cordon_Domain_GameWorld___c_o *v106; // x20
  System_Func_ResourceDemandRow__bool__o **p__9__976_3; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v108; // x0
  long double v109; // q0
  Cordon_Domain_GameWorld___c_c *v110; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v111; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v112; // x9
  System_Func_TSource__TKey__o *_9__976_4; // x20
  Cordon_Domain_GameWorld___c_o *v114; // x21
  System_Func_ResourceDemandRow__bool__o **p__9__976_4; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v116; // x0
  long double v117; // q0
  Cordon_Domain_GameWorld___c_c *v118; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v119; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v120; // x9
  System_Func_TSource__TKey__o *_9__976_5; // x20
  Cordon_Domain_GameWorld___c_o *v122; // x21
  System_Func_ResourceDemandRow__string__o **p__9__976_5; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v124; // x0
  long double v125; // q0
  Cordon_Domain_GameWorld___c_c *v126; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v127; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v128; // x9
  System_Func_TSource__TKey__o *_9__976_6; // x20
  Cordon_Domain_GameWorld___c_o *v130; // x21
  System_Func_ResourceDemandRow__string__o **p__9__976_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v132; // x0
  System_Object_array *v133; // x0
  Cordon_Domain_ResourceDemandLedger_o *l; // [xsp+10h] [xbp-90h]
  __int128 v136; // [xsp+18h] [xbp-88h] BYREF
  Il2CppObject *v137; // [xsp+28h] [xbp-78h] BYREF
  Il2CppObject *v138; // [xsp+30h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-68h] BYREF
  System_Nullable_double__o v140; // 0:x0.16

  if ( (byte_20771E0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceFlowRow>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ResourceDemandRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>()_33214032);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<ResourceDemandRow, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<ResourceDay, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<ResourceDemandRow, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ResourceDemandRow, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ResourceDay>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ResourceDemandRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ResourceDay>());
    sub_CB6B1C(&System.Func<ResourceDay, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ResourceDemandRow, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ResourceDay, IEnumerable<string>>_TypeInfo);
    sub_CB6B1C(&System.Func<ResourceDemandRow, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ResourceDemandRow>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ResourceDemandRow>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ResourceDemandRow>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<ResourceDemandRow>_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<double>..ctor());
    sub_CB6B1C(&Cordon.Domain.ResourceDemandRow_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ResourceDemandRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ResourceDemandView_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass976_0.<ResourceDemand>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass976_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9432);
    sub_CB6B1C(&StringLiteral_9027);
    sub_CB6B1C(&StringLiteral_9613);
    sub_CB6B1C(&StringLiteral_9235);
    byte_20771E0 = 1;
  }
  v138 = nullptr;
  value = nullptr;
  v137 = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass976_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass976_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass976_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    State = this->fields.State;
    v5->fields.now = now;
    if ( State != nullptr )
    {
      adaptive = State->fields.adaptive;
      if ( adaptive != nullptr )
      {
        resourceDemand = adaptive->fields.resourceDemand;
        if ( resourceDemand != nullptr )
        {
          days = (System_Collections_Generic_IEnumerable_TSource__o *)resourceDemand->fields.days;
          v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ResourceDay, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v11,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass976_0.<ResourceDemand>b__0()`,
            0);
          v12 = System.Linq.Enumerable$$Where<object>(
                  days,
                  v11,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ResourceDay>());
          v6 = System.Linq.Enumerable$$ToArray<object>(
                 v12,
                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ResourceDay>());
          if ( resourceDemand->fields.stocks != nullptr )
          {
            v13 = v6;
            v14 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                    (System_Collections_Generic_Dictionary_object__object__o *)resourceDemand->fields.stocks,
                    (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.get_Keys());
            v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v17 = (System_Collections_Generic_IEnumerable_TSource__o *)v14;
            l = resourceDemand;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
              v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v16->static_fields;
            _9__976_1 = (System_Func_TSource__IEnumerable_TResult___o *)static_fields->__9__976_1;
            if ( _9__976_1 == nullptr )
            {
              if ( *(&v16->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v15);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v20 = static_fields->__9;
              _9__976_1 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<ResourceDay, IEnumerable<string>>_TypeInfo);
              System.Func<object, object>$$.ctor(
                _9__976_1,
                v20,
                `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_1()`,
                0);
              p__9__976_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_1;
              *p__9__976_1 = (System_Func_ResourceDay__IEnumerable_string___o *)_9__976_1;
              sub_CB6AC8(p__9__976_1, _9__976_1);
            }
            v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                                                         (System_Collections_Generic_IEnumerable_TSource__o *)v13,
                                                                         _9__976_1,
                                                                         (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<ResourceDay, string>());
            v23 = System.Linq.Enumerable$$Concat<object>(
                    v17,
                    v22,
                    (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
            if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
              *(__n128 *)&v24 = j_il2cpp_runtime_class_init(v24);
            if ( byte_207662D == 0 )
            {
              sub_CB6B1C(&System.StringComparer_TypeInfo);
              byte_207662D = 1;
            }
            v25 = System.StringComparer_TypeInfo;
            if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v24);
              v25 = System.StringComparer_TypeInfo;
            }
            v26 = System.Linq.Enumerable$$Distinct<object>_19975632(
                    v23,
                    (System_Collections_Generic_IEqualityComparer_TSource__o *)v25->static_fields->s_ordinal,
                    (const MethodInfo_130CDD0 *)Method$System.Linq.Enumerable.Distinct<string>()_33214032);
            v27 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ResourceDemandRow>_TypeInfo);
            System.Collections.Generic.List<object>$$.ctor(
              v27,
              (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ResourceDemandRow>..ctor());
            if ( v26 != nullptr )
            {
              klass = v26->klass;
              v29 = *(unsigned __int16 *)&v26->klass->_2.rank;
              if ( v26->klass->_2.rank != 0u || v26->klass->_2.minimumAlignment != 0u )
              {
                p_offset = &klass->_1.interfaceOffsets->offset;
                while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
                {
                  --v29;
                  p_offset += 4;
                  if ( v29 == 0 )
                    goto LABEL_25;
                }
                v31 = (__int64)&klass->vtable[*p_offset];
              }
              else
              {
LABEL_25:
                v31 = sub_CEE33C(v26, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
              }
              v32 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v31)(
                      v26,
                      *(_QWORD *)(v31 + 8));
              if ( v32 == 0 )
                sub_CB6D80(0);
              while ( 1 )
              {
                v33 = *(_QWORD *)v32;
                v34 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
                {
                  v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
                  while ( *((System_Collections_IEnumerator_c **)v35 - 1) != System.Collections.IEnumerator_TypeInfo )
                  {
                    --v34;
                    v35 += 4;
                    if ( v34 == 0 )
                      goto LABEL_32;
                  }
                  v36 = v33 + 16LL * *v35 + 312;
                }
                else
                {
LABEL_32:
                  v36 = sub_CEE33C(v32, System.Collections.IEnumerator_TypeInfo, 0);
                }
                if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8)) & 1) == 0 )
                  break;
                v37 = *(_QWORD *)v32;
                v38 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
                {
                  v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
                  while ( *((System_Collections_Generic_IEnumerator_string__c **)v39 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
                  {
                    --v38;
                    v39 += 4;
                    if ( v38 == 0 )
                      goto LABEL_39;
                  }
                  v40 = v37 + 16LL * *v39 + 312;
                }
                else
                {
LABEL_39:
                  v40 = sub_CEE33C(v32, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
                }
                v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))v40)(v32, *(_QWORD *)(v40 + 8));
                Catalog = this->fields.Catalog;
                if ( Catalog == nullptr )
                  sub_CB6D80(v41);
                v43 = (System_String_o *)v41;
                Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
                if ( Items == nullptr )
                  sub_CB6D80(0);
                if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                       Items,
                       (Il2CppObject *)v43,
                       &value,
                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
                {
                  v45 = sub_CB6D70(Cordon.Domain.ResourceDemandRow_TypeInfo);
                  Cordon.Domain.ResourceDemandRow$$.ctor((Cordon_Domain_ResourceDemandRow_o *)v45, nullptr);
                  if ( v45 == 0 )
                    sub_CB6D80(v46);
                  *(_QWORD *)(v45 + 16) = v43;
                  sub_CB6AC8(v45 + 16, v43);
                  if ( value == nullptr )
                    sub_CB6D80(v47);
                  monitor = value[1].monitor;
                  *(_QWORD *)(v45 + 24) = monitor;
                  sub_CB6AC8(v45 + 24, monitor);
                  if ( value == nullptr )
                    sub_CB6D80(v49);
                  v50 = value[2].klass;
                  *(_QWORD *)(v45 + 32) = v50;
                  *(__n128 *)&v51 = sub_CB6AC8(v45 + 32, v50);
                  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v51);
                  IsJunk = Cordon.Domain.JunkMarketRules$$IsJunk(v43, nullptr);
                  stocks = (System_Collections_Generic_Dictionary_object__object__o *)l->fields.stocks;
                  *(_BYTE *)(v45 + 48) = IsJunk;
                  if ( stocks == nullptr )
                    sub_CB6D80(0);
                  v54 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                          stocks,
                          (Il2CppObject *)v43,
                          &v138,
                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
                  if ( v54 )
                  {
                    v56 = v138;
                    *(_QWORD *)(v45 + 56) = v138;
                    sub_CB6AC8(v45 + 56, v56);
                  }
                  if ( v13 == nullptr )
                    sub_CB6D80(v54);
                  max_length = v13->max_length;
                  if ( max_length >= 1 )
                  {
                    for ( i = 0; i < max_length; ++i )
                    {
                      if ( i >= (unsigned int)max_length )
                        sub_CB6D88(v54);
                      v59 = v13->m_Items[i];
                      if ( v59 == nullptr )
                        sub_CB6D80(v54);
                      v60 = (System_Collections_Generic_Dictionary_object__object__o *)v59[2].klass;
                      if ( v60 == nullptr )
                        sub_CB6D80(0);
                      v54 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                              v60,
                              (Il2CppObject *)v43,
                              &v137,
                              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceFlowRow>.TryGetValue());
                      if ( v54 )
                      {
                        v61 = *(_QWORD *)(v45 + 64);
                        if ( v61 == 0 )
                          sub_CB6D80(v54);
                        v62 = v137;
                        for ( j = 4; j != 15; ++j )
                        {
                          v64 = j - 4;
                          if ( j - 4 >= (unsigned __int64)*(unsigned int *)(v61 + 24) )
                            sub_CB6D88(v54);
                          if ( v62 == nullptr )
                            sub_CB6D80(v54);
                          v65 = v62[1].klass;
                          if ( v65 == nullptr )
                            sub_CB6D80(v54);
                          if ( v64 >= LODWORD(v65->_1.namespaze) )
                            sub_CB6D88(v54);
                          v66 = *((_QWORD *)&v65->_1.image + j);
                          v67 = *(_QWORD *)(v45 + 72);
                          *(_QWORD *)(v61 + 8 * j) += v66;
                          if ( v67 == 0 )
                            sub_CB6D80(v54);
                          if ( v64 >= *(unsigned int *)(v67 + 24) )
                            sub_CB6D88(v54);
                          v68 = v62[1].monitor;
                          if ( v68 == nullptr )
                            sub_CB6D80(v54);
                          if ( v64 >= *((unsigned int *)v68 + 6) )
                            sub_CB6D88(v54);
                          *(_QWORD *)(v67 + 8 * j) += v68[j];
                        }
                      }
                      max_length = v13->max_length;
                    }
                  }
                  v69 = *(_QWORD *)(v45 + 64);
                  if ( v69 == 0 )
                    sub_CB6D80(v54);
                  v70 = *(_DWORD *)(v69 + 24);
                  if ( v70 <= 5 )
                    sub_CB6D88(v54);
                  if ( v70 <= 7 )
                    sub_CB6D88(v54);
                  v71 = *(_QWORD *)(v69 + 88) + *(_QWORD *)(v69 + 72);
                  if ( v71 >= 1 )
                  {
                    v72 = *(_QWORD *)(v45 + 72);
                    if ( v72 == 0 )
                      sub_CB6D80(v54);
                    v73 = *(_DWORD *)(v72 + 24);
                    if ( v73 <= 5 )
                      sub_CB6D88(v54);
                    if ( v73 <= 7 )
                      sub_CB6D88(v54);
                    v74 = *(_QWORD *)(v72 + 88) + *(_QWORD *)(v72 + 72);
                    v136 = 0u;
                    *(_QWORD *)&v140.fields.value = Method$System.Nullable<double>..ctor();
                    *(_QWORD *)&v140.fields.hasValue = &v136;
                    System.Nullable<double>$$.ctor(v140, (double)v74 / (double)v71, v55);
                    *(_OWORD *)(v45 + 88) = v136;
                  }
                  if ( *(_BYTE *)(v45 + 48) != 0 )
                  {
                    v75 = StringLiteral_9613;
                    *(_QWORD *)(v45 + 40) = StringLiteral_9613;
                    sub_CB6AC8(v45 + 40, v75);
                  }
                  else
                  {
                    v77 = Cordon.Domain.EconomyRules$$BasicSupply((Cordon_Domain_ItemDef_o *)value, nullptr);
                    if ( !v77 )
                      goto LABEL_86;
                    v79 = v5->fields.now;
                    if ( *(&Cordon.Domain.ResourceDemandRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v78);
                    v77 = Cordon.Domain.ResourceDemandRules$$Shortage(l, v43, v79, (int32_t *)(v45 + 80), nullptr);
                    if ( v77 )
                    {
                      v80 = StringLiteral_9432;
                      *(_QWORD *)(v45 + 40) = StringLiteral_9432;
                      sub_CB6AC8(v45 + 40, v80);
                    }
                    else
                    {
LABEL_86:
                      v81 = *(_QWORD *)(v45 + 56);
                      if ( v81 == 0 )
                        sub_CB6D80(v77);
                      if ( *(__int64 *)(v81 + 80) < 1 )
                      {
                        v82 = StringLiteral_9027;
                        *(_QWORD *)(v45 + 40) = StringLiteral_9027;
                      }
                      else
                      {
                        v82 = StringLiteral_9235;
                        *(_QWORD *)(v45 + 40) = StringLiteral_9235;
                      }
                      sub_CB6AC8(v45 + 40, v82);
                    }
                  }
                  if ( v27 == nullptr
                    || (v83 = v27->fields._items,
                        v84 = Method$System.Collections.Generic.List<ResourceDemandRow>.Add(),
                        ++v27->fields._version,
                        v83 == nullptr) )
                  {
                    sub_CB6D80(v76);
                  }
                  size = v27->fields._size;
                  if ( (unsigned int)size >= LODWORD(v83->max_length) )
                  {
                    System.Collections.Generic.List<object>$$AddWithResize(
                      v27,
                      (Il2CppObject *)v45,
                      *(const MethodInfo_1574508 **)(*(_QWORD *)(v84[4] + 192LL) + 112LL));
                  }
                  else
                  {
                    v86 = &v83->obj.klass + size;
                    v27->fields._size = size + 1;
                    v86[4] = (Il2CppClass *)v45;
                    sub_CB6AC8(v86 + 4, v45);
                  }
                }
              }
              v87 = *(_QWORD *)v32;
              v88 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
              {
                v89 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
                while ( *((System_IDisposable_c **)v89 - 1) != System.IDisposable_TypeInfo )
                {
                  --v88;
                  v89 += 4;
                  if ( v88 == 0 )
                    goto LABEL_100;
                }
                v90 = v87 + 16LL * *v89 + 312;
              }
              else
              {
LABEL_100:
                v90 = sub_CEE33C(v32, System.IDisposable_TypeInfo, 0);
              }
              (*(void (__fastcall **)(__int64, _QWORD))v90)(v32, *(_QWORD *)(v90 + 8));
              v91 = (Cordon_Domain_ResourceDemandView_o *)sub_CB6D70(Cordon.Domain.ResourceDemandView_TypeInfo);
              Cordon.Domain.ResourceDemandView$$.ctor(v91, nullptr);
              if ( v91 != nullptr )
              {
                v91->fields.lastCensusUtc = l->fields.lastCensusUtc;
                if ( v13 != nullptr )
                {
                  v91->fields.days = v13->max_length;
                  if ( v27 != nullptr )
                  {
                    v93 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v94 = *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1);
                    v91->fields.rows = v27->fields._size;
                    if ( v94 == 0 )
                    {
                      *(__n128 *)&v92 = j_il2cpp_runtime_class_init(v92);
                      v93 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v95 = v93->static_fields;
                    _9__976_2 = (System_Func_TSource__bool__o *)v95->__9__976_2;
                    if ( _9__976_2 == nullptr )
                    {
                      if ( *(&v93->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v92);
                        v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v97 = v95->__9;
                      _9__976_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ResourceDemandRow, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__976_2,
                        v97,
                        `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_2()`,
                        0);
                      p__9__976_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_2;
                      *p__9__976_2 = (System_Func_ResourceDemandRow__bool__o *)_9__976_2;
                      sub_CB6AC8(p__9__976_2, _9__976_2);
                    }
                    v91->fields.shortages = System.Linq.Enumerable$$Count<object>_19972364(
                                              (System_Collections_Generic_IEnumerable_TSource__o *)v27,
                                              _9__976_2,
                                              (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ResourceDemandRow>());
                    v100 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 1, v99);
                    v102 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v103 = *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1);
                    v91->fields.automaticSupply = v100;
                    if ( v103 == 0 )
                    {
                      *(__n128 *)&v101 = j_il2cpp_runtime_class_init(v101);
                      v102 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v104 = v102->static_fields;
                    _9__976_3 = (System_Func_TSource__TKey__o *)v104->__9__976_3;
                    if ( _9__976_3 == nullptr )
                    {
                      if ( *(&v102->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v101);
                        v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v106 = v104->__9;
                      _9__976_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ResourceDemandRow, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__976_3,
                        v106,
                        `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_3()`,
                        0);
                      p__9__976_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_3;
                      *p__9__976_3 = (System_Func_ResourceDemandRow__bool__o *)_9__976_3;
                      sub_CB6AC8(p__9__976_3, _9__976_3);
                    }
                    v108 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
                             (System_Collections_Generic_IEnumerable_TSource__o *)v27,
                             _9__976_3,
                             (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<ResourceDemandRow, bool>());
                    v110 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v111 = v108;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v109 = j_il2cpp_runtime_class_init(v109);
                      v110 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v112 = v110->static_fields;
                    _9__976_4 = (System_Func_TSource__TKey__o *)v112->__9__976_4;
                    if ( _9__976_4 == nullptr )
                    {
                      if ( *(&v110->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v109);
                        v112 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v114 = v112->__9;
                      _9__976_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ResourceDemandRow, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__976_4,
                        v114,
                        `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_4()`,
                        0);
                      p__9__976_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_4;
                      *p__9__976_4 = (System_Func_ResourceDemandRow__bool__o *)_9__976_4;
                      sub_CB6AC8(p__9__976_4, _9__976_4);
                    }
                    v116 = System.Linq.Enumerable$$ThenByDescending<object, bool>(
                             v111,
                             _9__976_4,
                             (const MethodInfo_131FFD8 *)Method$System.Linq.Enumerable.ThenByDescending<ResourceDemandRow, bool>());
                    v118 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v119 = v116;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v117 = j_il2cpp_runtime_class_init(v117);
                      v118 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v120 = v118->static_fields;
                    _9__976_5 = (System_Func_TSource__TKey__o *)v120->__9__976_5;
                    if ( _9__976_5 == nullptr )
                    {
                      if ( *(&v118->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v117);
                        v120 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v122 = v120->__9;
                      _9__976_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ResourceDemandRow, string>_TypeInfo);
                      System.Func<object, object>$$.ctor(
                        _9__976_5,
                        v122,
                        `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_5()`,
                        0);
                      p__9__976_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_5;
                      *p__9__976_5 = (System_Func_ResourceDemandRow__string__o *)_9__976_5;
                      sub_CB6AC8(p__9__976_5, _9__976_5);
                    }
                    v124 = System.Linq.Enumerable$$ThenBy<object, object>(
                             v119,
                             _9__976_5,
                             (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<ResourceDemandRow, string>());
                    v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    v127 = v124;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v125 = j_il2cpp_runtime_class_init(v125);
                      v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v128 = v126->static_fields;
                    _9__976_6 = (System_Func_TSource__TKey__o *)v128->__9__976_6;
                    if ( _9__976_6 == nullptr )
                    {
                      if ( *(&v126->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v125);
                        v128 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v130 = v128->__9;
                      _9__976_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ResourceDemandRow, string>_TypeInfo);
                      System.Func<object, object>$$.ctor(
                        _9__976_6,
                        v130,
                        `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemand>b__976_6()`,
                        0);
                      p__9__976_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__976_6;
                      *p__9__976_6 = (System_Func_ResourceDemandRow__string__o *)_9__976_6;
                      sub_CB6AC8(p__9__976_6, _9__976_6);
                    }
                    v132 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>(
                                                                                  v127,
                                                                                  _9__976_6,
                                                                                  (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<ResourceDemandRow, string>());
                    v133 = System.Linq.Enumerable$$ToArray<object>(
                             v132,
                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ResourceDemandRow>());
                    v91->fields.items = (Cordon_Domain_ResourceDemandRow_array *)v133;
                    sub_CB6AC8(&v91->fields.items, v133);
                    return v91;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v6);
}

