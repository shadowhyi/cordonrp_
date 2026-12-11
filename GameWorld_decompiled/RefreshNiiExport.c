// Function: RefreshNiiExport
// Signature: private void RefreshNiiExport(long now) { }
// Resolved:  0x0104B35C (via va)
// Source:    RVA 0x104B35C, Offset 0x104735C, VA 0x104B35C

void Cordon.Domain.GameWorld$$RefreshNiiExport(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  __int64 Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x25
  int niiExportCycle; // w23
  int niiArtifactDemandVersion; // w8
  Cordon_Domain_Catalog_o *v11; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v12; // x20
  System_Func_TSource__bool__o *v13; // x21
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *niiExportDemand; // x0
  const MethodInfo *v28; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v29; // x21
  Il2CppObject *v30; // x22
  __int64 v31; // x0
  int32_t niiBuyerBudget; // w8
  const MethodInfo *v33; // x2
  Cordon_Domain_WorldState_o *v34; // x8
  Cordon_Domain_AdaptiveWorldState_o *v35; // x21
  Cordon_Domain_Catalog_o *v36; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v37; // x21
  System_Func_TSource__bool__o *v38; // x22
  System_Collections_Generic_IEnumerable_TSource__c *v39; // x8
  __int64 v40; // x21
  __int64 v41; // x9
  int32_t *p_offset; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x21
  __int64 v46; // x8
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x8
  __int64 v52; // x9
  int *v53; // x10
  __int64 v54; // x0
  Cordon_Domain_ItemDef_o *v55; // x0
  const MethodInfo *v56; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v57; // x21
  Il2CppObject *id; // x22
  __int64 v59; // x0
  long double v60; // q0
  Cordon_Domain_WorldState_o *v61; // x8
  Cordon_Domain_AdaptiveWorldState_o *v62; // x8
  int32_t v63; // w23
  int32_t v64; // w24
  __int64 v65; // x0
  __int64 v66; // x22
  __int64 v67; // x8
  __int64 v68; // x9
  int *v69; // x10
  __int64 v70; // x0
  int64_t nextExportUtc; // x8
  Cordon_Domain_WorldState_o *v73; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v75; // x21
  System_Collections_Generic_IEnumerable_TSource__c *v76; // x8
  __int64 v77; // x20
  __int64 v78; // x9
  int32_t *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x20
  __int64 v83; // x8
  __int64 v84; // x9
  int *v85; // x10
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x20
  __int64 v89; // x8
  __int64 v90; // x9
  int *v91; // x10
  __int64 v92; // x0
  __int64 v93; // x0
  Cordon_Domain_WorldState_o *v94; // x8
  Cordon_Domain_Player_o *v95; // x20
  System_String_o *v96; // x1
  const MethodInfo *v97; // x2
  System_String_o *v98; // x21
  long double v99; // q0
  __int64 v100; // x20
  __int64 v101; // x8
  __int64 v102; // x9
  int *v103; // x10
  __int64 v104; // x0
  Cordon_Domain_Catalog_o *v105; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v106; // x20
  System_Func_TSource__bool__o *v107; // x21
  __int64 v108; // x0
  __int64 v109; // x20
  __int64 v110; // x8
  __int64 v111; // x9
  int *v112; // x10
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x20
  __int64 v116; // x8
  __int64 v117; // x9
  int *v118; // x10
  __int64 v119; // x0
  __int64 v120; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *v121; // x0
  const MethodInfo *v122; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v123; // x20
  Il2CppObject *v124; // x21
  __int64 v125; // x0
  long double v126; // q0
  Cordon_Domain_WorldState_o *v127; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int32_t v129; // w22
  int32_t niiQuotaPercent; // w23
  __int64 v131; // x0
  int v132; // [xsp+Ch] [xbp-84h]
  __int64 v133; // [xsp+10h] [xbp-80h] BYREF
  __int64 *v134; // [xsp+18h] [xbp-78h]
  __int64 v135; // [xsp+20h] [xbp-70h] BYREF
  __int64 v136; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077128 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NiiExportable());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ScienceMapDefinition());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Scientist());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RefreshNiiExport>b__720_0()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12673);
    byte_2077128 = 1;
  }
  v135 = 0;
  v136 = 0;
  Factions = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)now);
  if ( now >= 1 && (Factions & 1) != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_171;
    Factions = (__int64)Catalog->fields.Factions;
    if ( Factions == 0 )
      goto LABEL_171;
    Factions = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                 (Il2CppObject *)StringLiteral_9566,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    if ( (Factions & 1) == 0 )
      return;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_171;
    merchantEconomy = State->fields.merchantEconomy;
    if ( merchantEconomy == nullptr )
      goto LABEL_171;
    niiExportCycle = merchantEconomy->fields.niiExportCycle;
    if ( niiExportCycle >= 1 && merchantEconomy->fields.nextNiiExportUtc > now )
    {
      niiArtifactDemandVersion = merchantEconomy->fields.niiArtifactDemandVersion;
      if ( niiArtifactDemandVersion < 1 )
      {
        v11 = this->fields.Catalog;
        if ( v11 == nullptr )
          goto LABEL_171;
        Factions = (__int64)v11->fields.Items;
        if ( Factions == 0 )
          goto LABEL_171;
        v12 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
        v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v13, this, `Method$Cordon.Domain.GameWorld.<RefreshNiiExport>b__720_0()`, 0);
        Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                              (System_Collections_Generic_IEnumerable_TSource__o *)v12,
                              v13,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
        if ( Factions == 0 )
          goto LABEL_171;
        v14 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, Factions);
        v136 = v14;
        v133 = 0;
        v134 = &v136;
        if ( v14 == 0 )
LABEL_38:
          sub_CB6D80(v14);
        v15 = v14;
        while ( 1 )
        {
          v16 = *(_QWORD *)v15;
          v17 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
          {
            v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
            while ( *((System_Collections_IEnumerator_c **)v18 - 1) != System.Collections.IEnumerator_TypeInfo )
            {
              --v17;
              v18 += 4;
              if ( v17 == 0 )
                goto LABEL_22;
            }
            v19 = v16 + 16LL * *v18 + 312;
          }
          else
          {
LABEL_22:
            v19 = sub_CEE33C(v15, System.Collections.IEnumerator_TypeInfo, 0);
          }
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
          if ( (v20 & 1) == 0 )
            break;
          v21 = v136;
          if ( v136 == 0 )
            sub_CB6D80(v20);
          v22 = *(_QWORD *)v136;
          v23 = *(unsigned __int16 *)(*(_QWORD *)v136 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v136 + 302LL) != 0 )
          {
            v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v24 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
            {
              --v23;
              v24 += 4;
              if ( v23 == 0 )
                goto LABEL_30;
            }
            v25 = v22 + 16LL * *v24 + 312;
          }
          else
          {
LABEL_30:
            v25 = sub_CEE33C(v136, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
          }
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
          if ( v26 == 0 )
            sub_CB6D80(0);
          niiExportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.niiExportDemand;
          if ( niiExportDemand == nullptr )
            sub_CB6D80(0);
          v14 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                  niiExportDemand,
                  *(Il2CppObject **)(v26 + 16),
                  (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
          if ( (v14 & 1) == 0 )
          {
            v29 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.niiExportDemand;
            v30 = *(Il2CppObject **)(v26 + 16);
            v31 = Cordon.Domain.GameWorld$$ArtifactDemandCap(this, (Cordon_Domain_ItemDef_o *)v26, v28);
            if ( v29 == nullptr )
              sub_CB6D80(v31);
            System.Collections.Generic.Dictionary<object, int>$$set_Item(
              v29,
              v30,
              v31,
              (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
          }
          v15 = v136;
          if ( v136 == 0 )
            goto LABEL_38;
        }
        Factions = sub_BBE624(&v133);
        niiArtifactDemandVersion = merchantEconomy->fields.niiArtifactDemandVersion;
      }
      if ( niiArtifactDemandVersion > 1 )
      {
LABEL_179:
        merchantEconomy->fields.niiArtifactDemandVersion = 2;
        return;
      }
      v105 = this->fields.Catalog;
      if ( v105 != nullptr )
      {
        Factions = (__int64)v105->fields.Items;
        if ( Factions != 0 )
        {
          v106 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                   (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                   (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
          v107 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(v107, 0, Method$Cordon.Domain.GameWorld.ScienceMapDefinition(), 0);
          Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                                (System_Collections_Generic_IEnumerable_TSource__o *)v106,
                                v107,
                                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
          if ( Factions != 0 )
          {
            v108 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, Factions);
            v136 = v108;
            v133 = 0;
            v134 = &v136;
            if ( v108 == 0 )
LABEL_170:
              sub_CB6D80(v108);
            v109 = v108;
            while ( 1 )
            {
              v110 = *(_QWORD *)v109;
              v111 = *(unsigned __int16 *)(*(_QWORD *)v109 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v109 + 302LL) != 0 )
              {
                v112 = (int *)(*(_QWORD *)(v110 + 176) + 8LL);
                while ( *((System_Collections_IEnumerator_c **)v112 - 1) != System.Collections.IEnumerator_TypeInfo )
                {
                  --v111;
                  v112 += 4;
                  if ( v111 == 0 )
                    goto LABEL_150;
                }
                v113 = v110 + 16LL * *v112 + 312;
              }
              else
              {
LABEL_150:
                v113 = sub_CEE33C(v109, System.Collections.IEnumerator_TypeInfo, 0);
              }
              v114 = (*(__int64 (__fastcall **)(__int64, _QWORD))v113)(v109, *(_QWORD *)(v113 + 8));
              if ( (v114 & 1) == 0 )
                break;
              v115 = v136;
              if ( v136 == 0 )
                sub_CB6D80(v114);
              v116 = *(_QWORD *)v136;
              v117 = *(unsigned __int16 *)(*(_QWORD *)v136 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v136 + 302LL) != 0 )
              {
                v118 = (int *)(*(_QWORD *)(v116 + 176) + 8LL);
                while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v118 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
                {
                  --v117;
                  v118 += 4;
                  if ( v117 == 0 )
                    goto LABEL_158;
                }
                v119 = v116 + 16LL * *v118 + 312;
              }
              else
              {
LABEL_158:
                v119 = sub_CEE33C(v136, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
              }
              v120 = (*(__int64 (__fastcall **)(__int64, _QWORD))v119)(v115, *(_QWORD *)(v119 + 8));
              if ( v120 == 0 )
                sub_CB6D80(0);
              v121 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.niiExportDemand;
              if ( v121 == nullptr )
                sub_CB6D80(0);
              v108 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                       v121,
                       *(Il2CppObject **)(v120 + 16),
                       (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
              if ( (v108 & 1) == 0 )
              {
                v123 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.niiExportDemand;
                v124 = *(Il2CppObject **)(v120 + 16);
                v125 = Cordon.Domain.GameWorld$$ArtifactDemandCap(this, (Cordon_Domain_ItemDef_o *)v120, v122);
                v127 = this->fields.State;
                if ( v127 == nullptr )
                  sub_CB6D80(v125);
                adaptive = v127->fields.adaptive;
                if ( adaptive == nullptr )
                  sub_CB6D80(v125);
                v129 = v125;
                niiQuotaPercent = adaptive->fields.niiQuotaPercent;
                if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v126);
                v131 = Cordon.Domain.AdaptiveWorldRules$$DemandLimit(v129, niiQuotaPercent, nullptr);
                if ( v123 == nullptr )
                  sub_CB6D80(v131);
                System.Collections.Generic.Dictionary<object, int>$$set_Item(
                  v123,
                  v124,
                  v131,
                  (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
              }
              v109 = v136;
              if ( v136 == 0 )
                goto LABEL_170;
            }
            sub_BBE624(&v133);
            goto LABEL_179;
          }
        }
      }
LABEL_171:
      sub_CB6D80(Factions);
    }
    Factions = (__int64)merchantEconomy->fields.niiExportDemand;
    merchantEconomy->fields.niiExportCycle = niiExportCycle + 1;
    niiBuyerBudget = State->fields.niiBuyerBudget;
    merchantEconomy->fields.niiExportOverage = 0;
    merchantEconomy->fields.niiExportCash = niiBuyerBudget;
    if ( Factions == 0 )
      goto LABEL_171;
    System.Collections.Generic.Dictionary<object, int>$$Clear(
      (System_Collections_Generic_Dictionary_TKey__TValue__o *)Factions,
      (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    v34 = this->fields.State;
    if ( v34 == nullptr )
      goto LABEL_171;
    v35 = v34->fields.adaptive;
    Factions = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 2, v33);
    if ( v35 == nullptr )
      goto LABEL_171;
    v35->fields.niiQuotaPercent = Factions;
    v36 = this->fields.Catalog;
    if ( v36 == nullptr )
      goto LABEL_171;
    Factions = (__int64)v36->fields.Items;
    if ( Factions == 0 )
      goto LABEL_171;
    v37 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
            (System_Collections_Generic_Dictionary_object__object__o *)Factions,
            (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v38, this, Method$Cordon.Domain.GameWorld.NiiExportable(), 0);
    Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                          (System_Collections_Generic_IEnumerable_TSource__o *)v37,
                          v38,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
    if ( Factions == 0 )
      goto LABEL_171;
    v39 = *(System_Collections_Generic_IEnumerable_TSource__c **)Factions;
    v40 = Factions;
    v132 = niiExportCycle;
    v41 = *(unsigned __int16 *)(*(_QWORD *)Factions + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Factions + 302LL) != 0 )
    {
      p_offset = &v39->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_ItemDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo )
      {
        --v41;
        p_offset += 4;
        if ( v41 == 0 )
          goto LABEL_49;
      }
      v43 = (__int64)&v39->vtable[*p_offset];
    }
    else
    {
LABEL_49:
      v43 = sub_CEE33C(Factions, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, 0);
    }
    v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v40, *(_QWORD *)(v43 + 8));
    v136 = v44;
    v133 = 0;
    v134 = &v136;
    while ( 1 )
    {
      v45 = v136;
      if ( v136 == 0 )
        sub_CB6D80(v44);
      v46 = *(_QWORD *)v136;
      v47 = *(unsigned __int16 *)(*(_QWORD *)v136 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v136 + 302LL) != 0 )
      {
        v48 = (int *)(*(_QWORD *)(v46 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v48 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v47;
          v48 += 4;
          if ( v47 == 0 )
            goto LABEL_57;
        }
        v49 = v46 + 16LL * *v48 + 312;
      }
      else
      {
LABEL_57:
        v49 = sub_CEE33C(v136, System.Collections.IEnumerator_TypeInfo, 0);
      }
      Factions = (*(__int64 (__fastcall **)(__int64, _QWORD))v49)(v45, *(_QWORD *)(v49 + 8));
      if ( (Factions & 1) == 0 )
        break;
      v50 = v136;
      if ( v136 == 0 )
        sub_CB6D80(Factions);
      v51 = *(_QWORD *)v136;
      v52 = *(unsigned __int16 *)(*(_QWORD *)v136 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v136 + 302LL) != 0 )
      {
        v53 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v53 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
        {
          --v52;
          v53 += 4;
          if ( v52 == 0 )
            goto LABEL_65;
        }
        v54 = v51 + 16LL * *v53 + 312;
      }
      else
      {
LABEL_65:
        v54 = sub_CEE33C(v136, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
      }
      v55 = (Cordon_Domain_ItemDef_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v54)(v50, *(_QWORD *)(v54 + 8));
      if ( v55 == nullptr )
        sub_CB6D80(0);
      v57 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.niiExportDemand;
      id = (Il2CppObject *)v55->fields.id;
      v59 = Cordon.Domain.GameWorld$$ArtifactDemandCap(this, v55, v56);
      v61 = this->fields.State;
      if ( v61 == nullptr )
        sub_CB6D80(v59);
      v62 = v61->fields.adaptive;
      if ( v62 == nullptr )
        sub_CB6D80(v59);
      v63 = v59;
      v64 = v62->fields.niiQuotaPercent;
      if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v60);
      v65 = Cordon.Domain.AdaptiveWorldRules$$DemandLimit(v63, v64, nullptr);
      if ( v57 == nullptr )
        sub_CB6D80(v65);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        v57,
        id,
        v65,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
    v66 = v136;
    if ( v136 != 0 )
    {
      v67 = *(_QWORD *)v136;
      v68 = *(unsigned __int16 *)(*(_QWORD *)v136 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v136 + 302LL) != 0 )
      {
        v69 = (int *)(*(_QWORD *)(v67 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v69 - 1) != System.IDisposable_TypeInfo )
        {
          --v68;
          v69 += 4;
          if ( v68 == 0 )
            goto LABEL_79;
        }
        v70 = v67 + 16LL * *v69 + 312;
      }
      else
      {
LABEL_79:
        v70 = sub_CEE33C(v136, System.IDisposable_TypeInfo, 0);
      }
      Factions = (*(__int64 (__fastcall **)(__int64, _QWORD))v70)(v66, *(_QWORD *)(v70 + 8));
    }
    merchantEconomy->fields.niiArtifactDemandVersion = 2;
    if ( v132 != 0 )
    {
      nextExportUtc = now + 43200;
    }
    else
    {
      nextExportUtc = merchantEconomy->fields.nextExportUtc;
      if ( nextExportUtc > now + 43200 || nextExportUtc <= now )
        nextExportUtc = now + 43200;
    }
    merchantEconomy->fields.nextNiiExportUtc = nextExportUtc;
    v73 = this->fields.State;
    if ( v73 == nullptr )
      goto LABEL_171;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v73->fields.players;
    v75 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v75, this, Method$Cordon.Domain.GameWorld.Scientist(), 0);
    Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                          players,
                          v75,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    if ( Factions == 0 )
      goto LABEL_171;
    v76 = *(System_Collections_Generic_IEnumerable_TSource__c **)Factions;
    v77 = Factions;
    v78 = *(unsigned __int16 *)(*(_QWORD *)Factions + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Factions + 302LL) != 0 )
    {
      v79 = &v76->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_Player__c **)v79 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
      {
        --v78;
        v79 += 4;
        if ( v78 == 0 )
          goto LABEL_95;
      }
      v80 = (__int64)&v76->vtable[*v79];
    }
    else
    {
LABEL_95:
      v80 = sub_CEE33C(Factions, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
    }
    v81 = (*(__int64 (__fastcall **)(__int64, _QWORD))v80)(v77, *(_QWORD *)(v80 + 8));
    v135 = v81;
    v133 = 0;
    v134 = &v135;
    while ( 1 )
    {
      v82 = v135;
      if ( v135 == 0 )
        sub_CB6D80(v81);
      v83 = *(_QWORD *)v135;
      v84 = *(unsigned __int16 *)(*(_QWORD *)v135 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v135 + 302LL) != 0 )
      {
        v85 = (int *)(*(_QWORD *)(v83 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v85 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v84;
          v85 += 4;
          if ( v84 == 0 )
            goto LABEL_103;
        }
        v86 = v83 + 16LL * *v85 + 312;
      }
      else
      {
LABEL_103:
        v86 = sub_CEE33C(v135, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v87 = (*(__int64 (__fastcall **)(__int64, _QWORD))v86)(v82, *(_QWORD *)(v86 + 8));
      if ( (v87 & 1) == 0 )
        break;
      v88 = v135;
      if ( v135 == 0 )
        sub_CB6D80(v87);
      v89 = *(_QWORD *)v135;
      v90 = *(unsigned __int16 *)(*(_QWORD *)v135 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v135 + 302LL) != 0 )
      {
        v91 = (int *)(*(_QWORD *)(v89 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_Player__c **)v91 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
        {
          --v90;
          v91 += 4;
          if ( v90 == 0 )
            goto LABEL_111;
        }
        v92 = v89 + 16LL * *v91 + 312;
      }
      else
      {
LABEL_111:
        v92 = sub_CEE33C(v135, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
      }
      v93 = (*(__int64 (__fastcall **)(__int64, _QWORD))v92)(v88, *(_QWORD *)(v92 + 8));
      v94 = this->fields.State;
      if ( v94 == nullptr )
        sub_CB6D80(v93);
      v95 = (Cordon_Domain_Player_o *)v93;
      v96 = System.Int32$$ToString((int)v94 + 364, nullptr);
      v98 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_12673,
              v96,
              (System_String_o *)StringLiteral_683,
              nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v99);
      Cordon.Domain.GameWorld$$Log(v95, v98, v97);
    }
    v100 = v135;
    if ( v135 != 0 )
    {
      v101 = *(_QWORD *)v135;
      v102 = *(unsigned __int16 *)(*(_QWORD *)v135 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v135 + 302LL) != 0 )
      {
        v103 = (int *)(*(_QWORD *)(v101 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v103 - 1) != System.IDisposable_TypeInfo )
        {
          --v102;
          v103 += 4;
          if ( v102 == 0 )
            goto LABEL_122;
        }
        v104 = v101 + 16LL * *v103 + 312;
      }
      else
      {
LABEL_122:
        v104 = sub_CEE33C(v135, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v104)(v100, *(_QWORD *)(v104 + 8));
    }
  }
}

