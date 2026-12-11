// Function: InitializeMerchantEconomy
// Signature: private void InitializeMerchantEconomy() { }
// Resolved:  0x00FBF87C (via va)
// Source:    RVA 0xFBF87C, Offset 0xFBB87C, VA 0xFBF87C

void Cordon.Domain.GameWorld$$InitializeMerchantEconomy(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  __n128 v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o **p_merchantEconomy; // x20
  Cordon_Domain_MerchantEconomy_o *v6; // x21
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_List_object__o *sales; // x20
  __int64 *PreviewRespawn; // x8
  System_Predicate_T__o *v10; // x21
  __int64 v11; // x22
  System_Predicate_MerchantSale__o **p__9__944_0; // x0
  const MethodInfo *v13; // x1
  Cordon_Domain_WorldState_o *v14; // x8
  Cordon_Domain_MerchantEconomy_o *v15; // x23
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v19; // x20
  System_Func_TSource__bool__o *v20; // x21
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v22; // x20
  __int64 v23; // x9
  int32_t *p_offset; // x10
  __int64 v25; // x0
  const MethodInfo *v26; // x1
  __int64 v27; // x0
  __int64 i; // x20
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *exportDemand; // x0
  const MethodInfo *v40; // x2
  const MethodInfo *v41; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v42; // x21
  Il2CppObject *v43; // x22
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  int exportCycle; // w8
  System_Func_long__o *merchantClock; // x8
  int64_t v51; // x0
  const MethodInfo *v52; // x2
  System_Func_long__o *v53; // x8
  int64_t v54; // x0
  const MethodInfo *v55; // x2
  const MethodInfo *v56; // x1
  long double v57; // q0
  System_Func_Player__bool__Nullable_ValueTuple_Point__float____c *v58; // x20
  _QWORD *image; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 j; // x20
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x9
  int *v72; // x10
  __int64 v73; // x0
  Il2CppObject *v74; // x20
  int32_t v75; // w1
  int32_t v76; // w21
  const MethodInfo *v77; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *stock; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v79; // x0
  __int64 v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  const MethodInfo *v84; // x2
  long double v85; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v86; // x19
  System_Func_Player__bool__Nullable_ValueTuple_Point__float____c *v87; // x20
  _QWORD *v88; // x8
  __int64 v89; // x21
  __int64 v90; // x9
  System_Collections_Generic_IReadOnlyDictionary_string__int__c **v91; // x10
  __int64 v92; // x0
  __int64 v93; // [xsp+18h] [xbp-68h]
  __int64 v94; // [xsp+28h] [xbp-58h]

  v3 = this;
  if ( (byte_20771C5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Biological());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<KeyValuePair<string, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
    sub_CB6B1C(&Cordon.Domain.MerchantEconomy_TypeInfo);
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeMerchantEconomy>b__944_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8067);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8403);
    byte_20771C5 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_146;
  if ( State->fields.merchantEconomy == nullptr )
  {
    p_merchantEconomy = &State->fields.merchantEconomy;
    v6 = (Cordon_Domain_MerchantEconomy_o *)sub_CB6D70(Cordon.Domain.MerchantEconomy_TypeInfo);
    Cordon.Domain.MerchantEconomy$$.ctor(v6, nullptr);
    *p_merchantEconomy = v6;
    v2 = sub_CB6AC8(p_merchantEconomy, v6);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_146;
  }
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_146;
  sales = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.sales;
  this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v2 = j_il2cpp_runtime_class_init(*(long double *)&v2);
    this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  PreviewRespawn = (__int64 *)this->fields.PreviewRespawn;
  v10 = (System_Predicate_T__o *)PreviewRespawn[264];
  if ( v10 == nullptr )
  {
    if ( HIDWORD(this->fields.PreviewRaidSites) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v2);
      PreviewRespawn = (__int64 *)`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v11 = *PreviewRespawn;
    v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
    System.Predicate<object>$$.ctor(
      v10,
      v11,
      `Method$Cordon.Domain.GameWorld.<>c.<InitializeMerchantEconomy>b__944_0()`,
      0);
    p__9__944_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__944_0;
    *p__9__944_0 = (System_Predicate_MerchantSale__o *)v10;
    sub_CB6AC8(p__9__944_0, v10);
  }
  if ( sales == nullptr )
    goto LABEL_146;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$RemoveAll(
                                        sales,
                                        v10,
                                        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
  v14 = v3->fields.State;
  if ( v14 == nullptr )
    goto LABEL_146;
  v15 = v14->fields.merchantEconomy;
  Cordon.Domain.GameWorld$$InitializeBuyerBudgets(v3, v13);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v3, v16);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( v15 == nullptr )
      goto LABEL_146;
    if ( v15->fields.exportCycle <= 0 )
    {
      Cordon.Domain.GameWorld$$InitializeExportSchedule(v3, v17);
      goto LABEL_61;
    }
    Catalog = v3->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_146;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this == nullptr )
      goto LABEL_146;
    v19 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v20, 0, Method$Cordon.Domain.GameWorld.Biological(), 0);
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                          (System_Collections_Generic_IEnumerable_TSource__o *)v19,
                                          v20,
                                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
    if ( this == nullptr )
      goto LABEL_146;
    klass = this->klass;
    v22 = this;
    v23 = *(unsigned __int16 *)&this->klass->_2.rank;
    if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &klass->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_ItemDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo )
      {
        --v23;
        p_offset += 4;
        if ( v23 == 0 )
          goto LABEL_25;
      }
      v25 = (__int64)&klass->vtable + 16 * *p_offset;
    }
    else
    {
LABEL_25:
      v25 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, 0);
    }
    v27 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
    v94 = v27;
    if ( v27 == 0 )
      sub_CB6D80(0);
    for ( i = v27; ; i = v94 )
    {
      v29 = *(_QWORD *)i;
      v30 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
      if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
      {
        v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v31 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v30;
          v31 += 4;
          if ( v30 == 0 )
            goto LABEL_34;
        }
        v32 = v29 + 16LL * *v31 + 312;
      }
      else
      {
LABEL_34:
        v32 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v32)(i, *(_QWORD *)(v32 + 8));
      if ( (v33 & 1) == 0 )
        break;
      if ( v94 == 0 )
        sub_CB6D80(v33);
      v34 = *(_QWORD *)v94;
      v35 = *(unsigned __int16 *)(*(_QWORD *)v94 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v94 + 302LL) != 0 )
      {
        v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v36 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
        {
          --v35;
          v36 += 4;
          if ( v35 == 0 )
            goto LABEL_42;
        }
        v37 = v34 + 16LL * *v36 + 312;
      }
      else
      {
LABEL_42:
        v37 = sub_CEE33C(v94, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
      }
      v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))v37)(v94, *(_QWORD *)(v37 + 8));
      if ( v38 == 0 )
        sub_CB6D80(0);
      exportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v15->fields.exportDemand;
      if ( exportDemand == nullptr )
        sub_CB6D80(0);
      if ( !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
              exportDemand,
              *(Il2CppObject **)(v38 + 16),
              (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey())
        && Cordon.Domain.GameWorld$$Exportable(v3, (Cordon_Domain_ItemDef_o *)v38, v40) )
      {
        v42 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v15->fields.exportDemand;
        v43 = *(Il2CppObject **)(v38 + 16);
        v44 = Cordon.Domain.GameWorld$$ArtifactDemandCap(v3, (Cordon_Domain_ItemDef_o *)v38, v41);
        if ( v42 == nullptr )
          sub_CB6D80(v44);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v42,
          v43,
          v44,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      }
    }
    if ( v94 != 0 )
    {
      v45 = *(_QWORD *)v94;
      v46 = *(unsigned __int16 *)(*(_QWORD *)v94 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v94 + 302LL) != 0 )
      {
        v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v47 - 1) != System.IDisposable_TypeInfo )
        {
          --v46;
          v47 += 4;
          if ( v46 == 0 )
            goto LABEL_57;
        }
        v48 = v45 + 16LL * *v47 + 312;
      }
      else
      {
LABEL_57:
        v48 = sub_CEE33C(v94, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v48)(v94, *(_QWORD *)(v48 + 8));
    }
  }
  Cordon.Domain.GameWorld$$InitializeExportSchedule(v3, v17);
  if ( v15 == nullptr )
    goto LABEL_146;
LABEL_61:
  exportCycle = v15->fields.exportCycle;
  if ( exportCycle < 1 )
  {
    if ( exportCycle == 0 )
      v15->fields.exportRulesVersion = 2;
  }
  else
  {
    if ( v15->fields.exportRulesVersion > 1 )
      goto LABEL_65;
    merchantClock = v3->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_146;
    v51 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    Cordon.Domain.GameWorld$$RefreshArtifactExport(v3, v51, v52);
    if ( v15->fields.exportCycle >= 1 )
    {
LABEL_65:
      v53 = v3->fields.merchantClock;
      if ( v53 == nullptr )
        goto LABEL_146;
      v54 = ((__int64 (__fastcall *)(intptr_t, intptr_t))v53->fields.invoke_impl)(
              v53->fields.method_code,
              v53->fields.method);
      Cordon.Domain.GameWorld$$RefreshNiiExport(v3, v54, v55);
    }
  }
  if ( Cordon.Domain.GameWorld$$get_ProductionEnabled(v3, v26) && v15->fields.supplyVersion <= 1 )
  {
    if ( v15->fields.cycle >= 1 )
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v57 = j_il2cpp_runtime_class_init(v57);
      if ( byte_2077511 == 0 )
      {
        sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
        byte_2077511 = 1;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
      if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v57);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
      }
      v58 = this->fields.PreviewRespawn->klass;
      if ( v58 == nullptr )
        goto LABEL_146;
      image = v58->_1.image;
      v60 = *((unsigned __int16 *)v58->_1.image + 151);
      if ( *((_WORD *)v58->_1.image + 151) != 0 )
      {
        v61 = (int *)(image[22] + 8LL);
        while ( *((System_Collections_Generic_IEnumerable_KeyValuePair_string__int___c **)v61 - 1) != System.Collections.Generic.IEnumerable<KeyValuePair<string, int>>_TypeInfo )
        {
          --v60;
          v61 += 4;
          if ( v60 == 0 )
            goto LABEL_83;
        }
        v62 = (__int64)&image[2 * *v61 + 39];
      }
      else
      {
LABEL_83:
        v62 = sub_CEE33C(v58, System.Collections.Generic.IEnumerable<KeyValuePair<string, int>>_TypeInfo, 0);
      }
      v63 = (*(__int64 (__fastcall **)(System_Func_Player__bool__Nullable_ValueTuple_Point__float____c *, _QWORD))v62)(
              v58,
              *(_QWORD *)(v62 + 8));
      v93 = v63;
      if ( v63 == 0 )
        sub_CB6D80(0);
      for ( j = v63; ; j = v93 )
      {
        v65 = *(_QWORD *)j;
        v66 = *(unsigned __int16 *)(*(_QWORD *)j + 302LL);
        if ( *(_WORD *)(*(_QWORD *)j + 302LL) != 0 )
        {
          v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v67 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v66;
            v67 += 4;
            if ( v66 == 0 )
              goto LABEL_91;
          }
          v68 = v65 + 16LL * *v67 + 312;
        }
        else
        {
LABEL_91:
          v68 = sub_CEE33C(j, System.Collections.IEnumerator_TypeInfo, 0);
        }
        v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(j, *(_QWORD *)(v68 + 8));
        if ( (v69 & 1) == 0 )
          break;
        if ( v93 == 0 )
          sub_CB6D80(v69);
        v70 = *(_QWORD *)v93;
        v71 = *(unsigned __int16 *)(*(_QWORD *)v93 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v93 + 302LL) != 0 )
        {
          v72 = (int *)(*(_QWORD *)(v70 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_KeyValuePair_string__int___c **)v72 - 1) != System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo )
          {
            --v71;
            v72 += 4;
            if ( v71 == 0 )
              goto LABEL_99;
          }
          v73 = v70 + 16LL * *v72 + 312;
        }
        else
        {
LABEL_99:
          v73 = sub_CEE33C(v93, System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo, 0);
        }
        v74 = (Il2CppObject *)(*(__int64 (__fastcall **)(__int64, _QWORD))v73)(v93, *(_QWORD *)(v73 + 8));
        v76 = v75;
        if ( Cordon.Domain.GameWorld$$ValidSupply(v3, (System_String_o *)v74, v77) )
        {
          stock = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v15->fields.stock;
          if ( stock == nullptr )
            sub_CB6D80(0);
          if ( !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                  stock,
                  v74,
                  (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey())
            && (v15->fields.supplyVersion == 0
             || System.String$$op_Equality((System_String_o *)v74, (System_String_o *)StringLiteral_8403, nullptr)
             || System.String$$op_Equality((System_String_o *)v74, (System_String_o *)StringLiteral_8067, nullptr)) )
          {
            v79 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v15->fields.stock;
            if ( v79 == nullptr )
              sub_CB6D80(0);
            System.Collections.Generic.Dictionary<object, int>$$set_Item(
              v79,
              v74,
              v76,
              (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
          }
        }
      }
      if ( v93 != 0 )
      {
        v80 = *(_QWORD *)v93;
        v81 = *(unsigned __int16 *)(*(_QWORD *)v93 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v93 + 302LL) != 0 )
        {
          v82 = (int *)(*(_QWORD *)(v80 + 176) + 8LL);
          while ( *((System_IDisposable_c **)v82 - 1) != System.IDisposable_TypeInfo )
          {
            --v81;
            v82 += 4;
            if ( v81 == 0 )
              goto LABEL_116;
          }
          v83 = v80 + 16LL * *v82 + 312;
        }
        else
        {
LABEL_116:
          v83 = sub_CEE33C(v93, System.IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v83)(v93, *(_QWORD *)(v83 + 8));
      }
    }
    v15->fields.supplyVersion = 2;
  }
  if ( Cordon.Domain.GameWorld$$get_ProductionEnabled(v3, v56) && v15->fields.supplyVersion <= 2 )
  {
    if ( v15->fields.cycle < 1 || !Cordon.Domain.GameWorld$$ValidSupply(v3, (System_String_o *)StringLiteral_8067, v84) )
      goto LABEL_141;
    this = (Cordon_Domain_GameWorld_o *)v15->fields.stock;
    if ( this != nullptr )
    {
      if ( System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
             (Il2CppObject *)StringLiteral_8067,
             (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
      {
LABEL_141:
        v15->fields.supplyVersion = 3;
        return;
      }
      v86 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v15->fields.stock;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v85 = j_il2cpp_runtime_class_init(v85);
      if ( byte_2077511 == 0 )
      {
        sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
        byte_2077511 = 1;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
      if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v85);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
      }
      v87 = this->fields.PreviewRespawn->klass;
      if ( v87 != nullptr )
      {
        v88 = v87->_1.image;
        v89 = StringLiteral_8067;
        v90 = *((unsigned __int16 *)v87->_1.image + 151);
        if ( *((_WORD *)v87->_1.image + 151) != 0 )
        {
          v91 = (System_Collections_Generic_IReadOnlyDictionary_string__int__c **)(v88[22] + 8LL);
          while ( *(v91 - 1) != System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo )
          {
            --v90;
            v91 += 2;
            if ( v90 == 0 )
              goto LABEL_137;
          }
          v92 = (__int64)&v88[2 * *(_DWORD *)v91 + 43];
        }
        else
        {
LABEL_137:
          v92 = sub_CEE33C(v87, System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo, 2);
        }
        this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(System_Func_Player__bool__Nullable_ValueTuple_Point__float____c *, __int64, _QWORD))v92)(
                                              v87,
                                              v89,
                                              *(_QWORD *)(v92 + 8));
        if ( v86 != nullptr )
        {
          System.Collections.Generic.Dictionary<object, int>$$set_Item(
            v86,
            (Il2CppObject *)StringLiteral_8067,
            (int32_t)this,
            (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
          goto LABEL_141;
        }
      }
    }
LABEL_146:
    sub_CB6D80(this);
  }
}

