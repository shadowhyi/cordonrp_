// Function: RefreshArtifactExport
// Signature: private void RefreshArtifactExport(long now) { }
// Resolved:  0x0104AB78 (via va)
// Source:    RVA 0x104AB78, Offset 0x1046B78, VA 0x104AB78

void Cordon.Domain.GameWorld$$RefreshArtifactExport(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x26
  int32_t exportCycle; // w9
  int32_t mainlandBuyerBudget; // w8
  const MethodInfo *v9; // x2
  Cordon_Domain_WorldState_o *v10; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v13; // x21
  System_Func_TSource__bool__o *v14; // x22
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v16; // x21
  __int64 v17; // x9
  int32_t *p_offset; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  Cordon_Domain_ItemDef_o *v29; // x0
  const MethodInfo *v30; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *exportDemand; // x21
  Il2CppObject *id; // x22
  __int64 v33; // x0
  long double v34; // q0
  Cordon_Domain_WorldState_o *v35; // x8
  Cordon_Domain_AdaptiveWorldState_o *v36; // x8
  int32_t v37; // w23
  int32_t mainlandQuotaPercent; // w24
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v46; // x21
  Cordon_Domain_GameWorld_c *v47; // x8
  Cordon_Domain_GameWorld_o *v48; // x20
  __int64 v49; // x9
  int32_t *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x9
  int *v55; // x10
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x0
  Cordon_Domain_WorldState_o *v62; // x8
  Cordon_Domain_Player_o *v63; // x20
  System_String_o *v64; // x1
  const MethodInfo *v65; // x2
  System_String_o *v66; // x21
  long double v67; // q0
  __int64 v68; // x8
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // [xsp+10h] [xbp-70h]
  __int64 v73; // [xsp+18h] [xbp-68h]

  v4 = this;
  if ( (byte_2077127 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Exportable());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Merchant());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&StringLiteral_683);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11066);
    byte_2077127 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_90;
  if ( now < 1 )
    return;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_90;
  if ( merchantEconomy->fields.exportRulesVersion == 2 && merchantEconomy->fields.nextExportUtc > now )
    return;
  exportCycle = merchantEconomy->fields.exportCycle;
  merchantEconomy->fields.artifactContractCycle = 0;
  merchantEconomy->fields.artifactContractSpent = 0;
  merchantEconomy->fields.exportRulesVersion = 2;
  this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.exportDemand;
  merchantEconomy->fields.exportCycle = exportCycle + 1;
  mainlandBuyerBudget = State->fields.mainlandBuyerBudget;
  merchantEconomy->fields.exportOverage = 0;
  merchantEconomy->fields.exportCash = mainlandBuyerBudget;
  if ( this == nullptr )
    goto LABEL_90;
  System.Collections.Generic.Dictionary<object, int>$$Clear(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
  v10 = v4->fields.State;
  if ( v10 == nullptr )
    goto LABEL_90;
  adaptive = v10->fields.adaptive;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptiveFactor(v4, 2, v9);
  if ( adaptive == nullptr )
    goto LABEL_90;
  adaptive->fields.mainlandQuotaPercent = (int)this;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_90;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_90;
  v13 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
  v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v14, v4, Method$Cordon.Domain.GameWorld.Exportable(), 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v13,
                                        v14,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
  if ( this == nullptr )
    goto LABEL_90;
  klass = this->klass;
  v16 = this;
  v17 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_ItemDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo )
    {
      --v17;
      p_offset += 4;
      if ( v17 == 0 )
        goto LABEL_18;
    }
    v19 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_18:
    v19 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, 0);
  }
  v20 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v19)(v16, *(_QWORD *)(v19 + 8));
  v73 = v20;
  while ( 1 )
  {
    if ( v73 == 0 )
      sub_CB6D80(v20);
    v21 = *(_QWORD *)v73;
    v22 = *(unsigned __int16 *)(*(_QWORD *)v73 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v73 + 302LL) != 0 )
    {
      v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v23 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v22;
        v23 += 4;
        if ( v22 == 0 )
          goto LABEL_26;
      }
      v24 = v21 + 16LL * *v23 + 312;
    }
    else
    {
LABEL_26:
      v24 = sub_CEE33C(v73, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v73, *(_QWORD *)(v24 + 8)) & 1) == 0 )
      break;
    v25 = *(_QWORD *)v73;
    v26 = *(unsigned __int16 *)(*(_QWORD *)v73 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v73 + 302LL) != 0 )
    {
      v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v27 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
      {
        --v26;
        v27 += 4;
        if ( v26 == 0 )
          goto LABEL_33;
      }
      v28 = v25 + 16LL * *v27 + 312;
    }
    else
    {
LABEL_33:
      v28 = sub_CEE33C(v73, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
    }
    v29 = (Cordon_Domain_ItemDef_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v28)(v73, *(_QWORD *)(v28 + 8));
    if ( v29 == nullptr )
      sub_CB6D80(0);
    exportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.exportDemand;
    id = (Il2CppObject *)v29->fields.id;
    v33 = Cordon.Domain.GameWorld$$ArtifactDemandCap(v4, v29, v30);
    v35 = v4->fields.State;
    if ( v35 == nullptr )
      sub_CB6D80(v33);
    v36 = v35->fields.adaptive;
    if ( v36 == nullptr )
      sub_CB6D80(v33);
    v37 = v33;
    mainlandQuotaPercent = v36->fields.mainlandQuotaPercent;
    if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v34);
    v39 = Cordon.Domain.AdaptiveWorldRules$$DemandLimit(v37, mainlandQuotaPercent, nullptr);
    if ( exportDemand == nullptr )
      sub_CB6D80(v39);
    System.Collections.Generic.Dictionary<object, int>$$set_Item(
      exportDemand,
      id,
      v39,
      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  }
  v40 = *(_QWORD *)v73;
  v41 = *(unsigned __int16 *)(*(_QWORD *)v73 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v73 + 302LL) != 0 )
  {
    v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v42 - 1) != System.IDisposable_TypeInfo )
    {
      --v41;
      v42 += 4;
      if ( v41 == 0 )
        goto LABEL_46;
    }
    v43 = v40 + 16LL * *v42 + 312;
  }
  else
  {
LABEL_46:
    v43 = sub_CEE33C(v73, System.IDisposable_TypeInfo, 0);
  }
  this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v73, *(_QWORD *)(v43 + 8));
  merchantEconomy->fields.nextExportUtc = now + 43200;
  v44 = v4->fields.State;
  if ( v44 == nullptr
    || (players = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.players,
        v46 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v46, v4, Method$Cordon.Domain.GameWorld.Merchant(), 0),
        (this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                               players,
                                               v46,
                                               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>())) == nullptr) )
  {
LABEL_90:
    sub_CB6D80(this);
  }
  v47 = this->klass;
  v48 = this;
  v49 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    v50 = &v47->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v50 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v49;
      v50 += 4;
      if ( v49 == 0 )
        goto LABEL_54;
    }
    v51 = (__int64)&v47->vtable + 16 * *v50;
  }
  else
  {
LABEL_54:
    v51 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v52 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v51)(v48, *(_QWORD *)(v51 + 8));
  v72 = v52;
  while ( 1 )
  {
    if ( v72 == 0 )
      sub_CB6D80(v52);
    v53 = *(_QWORD *)v72;
    v54 = *(unsigned __int16 *)(*(_QWORD *)v72 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v72 + 302LL) != 0 )
    {
      v55 = (int *)(*(_QWORD *)(v53 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v55 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v54;
        v55 += 4;
        if ( v54 == 0 )
          goto LABEL_62;
      }
      v56 = v53 + 16LL * *v55 + 312;
    }
    else
    {
LABEL_62:
      v56 = sub_CEE33C(v72, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v56)(v72, *(_QWORD *)(v56 + 8)) & 1) == 0 )
      break;
    v57 = *(_QWORD *)v72;
    v58 = *(unsigned __int16 *)(*(_QWORD *)v72 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v72 + 302LL) != 0 )
    {
      v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v59 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v58;
        v59 += 4;
        if ( v58 == 0 )
          goto LABEL_69;
      }
      v60 = v57 + 16LL * *v59 + 312;
    }
    else
    {
LABEL_69:
      v60 = sub_CEE33C(v72, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v61 = (*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v72, *(_QWORD *)(v60 + 8));
    v62 = v4->fields.State;
    if ( v62 == nullptr )
      sub_CB6D80(v61);
    v63 = (Cordon_Domain_Player_o *)v61;
    v64 = System.Int32$$ToString((int)v62 + 360, nullptr);
    v66 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_11066,
            v64,
            (System_String_o *)StringLiteral_683,
            nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v67);
    Cordon.Domain.GameWorld$$Log(v63, v66, v65);
  }
  v68 = *(_QWORD *)v72;
  v69 = *(unsigned __int16 *)(*(_QWORD *)v72 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v72 + 302LL) != 0 )
  {
    v70 = (int *)(*(_QWORD *)(v68 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v70 - 1) != System.IDisposable_TypeInfo )
    {
      --v69;
      v70 += 4;
      if ( v69 == 0 )
        goto LABEL_79;
    }
    v71 = v68 + 16LL * *v70 + 312;
  }
  else
  {
LABEL_79:
    v71 = sub_CEE33C(v72, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v71)(v72, *(_QWORD *)(v71 + 8));
}

