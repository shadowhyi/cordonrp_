// Function: ValidateArtifactExport
// Signature: private void ValidateArtifactExport() { }
// Resolved:  0x0106DE9C (via va)
// Source:    RVA 0x106DE9C, Offset 0x1069E9C, VA 0x106DE9C

void Cordon.Domain.GameWorld$$ValidateArtifactExport(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x22
  __int64 mainlandBuyerBudget; // x8
  __int64 niiBuyerBudget; // x14
  __int64 exportOverage; // x13
  __int64 niiExportOverage; // x12
  __int64 exportCash; // x9
  __int64 v10; // x11
  __int64 niiExportCash; // x15
  int32_t artifactContractCycle; // w13
  int32_t exportCycle; // w12
  __int64 artifactContractSpent; // x14
  System_Collections_Generic_IEnumerable_TSource__o *exportDemand; // x20
  System_Func_TSource__bool__o *v16; // x21
  int v17; // w8
  System_Collections_Generic_IEnumerable_TSource__o *niiExportDemand; // x20
  int32_t v19; // w8
  Cordon_Domain_WorldState_o *v20; // x9
  System_Func_TSource__bool__o *v21; // x21
  int niiExportCycle; // w8
  __int64 v23; // x0
  System_InvalidOperationException_o *v24; // x19
  void *v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  System_String_o *v32; // x0
  __int64 v33; // x0

  v2 = this;
  if ( (byte_207712D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateArtifactExport>b__726_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateArtifactExport>b__726_1()`);
    byte_207712D = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_63;
  if ( (unsigned int)(State->fields.mainlandExportPercent - 201) < 0xFFFFFF41
    || (unsigned int)(State->fields.niiExportPremiumPercent - 1) >= 0x64 )
  {
    v29 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v29);
    v25 = &StringLiteral_3442;
    goto LABEL_67;
  }
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_63;
  if ( merchantEconomy->fields.buyerBudgetVersion != 1
    || (unsigned int)(mainlandBuyerBudget = (unsigned int)State->fields.mainlandBuyerBudget) > 0xF4240
    || (unsigned int)(niiBuyerBudget = (unsigned int)State->fields.niiBuyerBudget) > 0xF4240
    || ((exportOverage = (unsigned int)merchantEconomy->fields.exportOverage) & 0x80000000) != 0
    || ((niiExportOverage = (unsigned int)merchantEconomy->fields.niiExportOverage) & 0x80000000) != 0
    || (exportCash = merchantEconomy->fields.exportCash,
        (v10 = mainlandBuyerBudget - exportCash + exportOverage) > 1000000)
    || (niiExportCash = merchantEconomy->fields.niiExportCash,
        niiExportOverage + niiBuyerBudget - niiExportCash > 1000000)
    || (_DWORD)exportOverage != 0 && ((_DWORD)exportCash != 0 || merchantEconomy->fields.exportCycle == 0)
    || (_DWORD)niiExportOverage != 0 && ((_DWORD)niiExportCash != 0 || merchantEconomy->fields.niiExportCycle == 0) )
  {
    v23 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v23);
    v25 = &StringLiteral_3393;
    goto LABEL_67;
  }
  artifactContractCycle = merchantEconomy->fields.artifactContractCycle;
  if ( artifactContractCycle < 0
    || (exportCycle = merchantEconomy->fields.exportCycle, artifactContractCycle > exportCycle)
    || (unsigned int)(artifactContractSpent = (unsigned int)merchantEconomy->fields.artifactContractSpent) > 0xF4240
    || artifactContractCycle == 0 && (_DWORD)artifactContractSpent != 0
    || artifactContractCycle == exportCycle && v10 < artifactContractSpent )
  {
    v27 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v27);
    v25 = &StringLiteral_3369;
    goto LABEL_67;
  }
  if ( merchantEconomy->fields.exportScheduleVersion != 1
    || merchantEconomy->fields.exportRulesVersion > 2u
    || (exportDemand = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.exportDemand) == nullptr
    || (unsigned int)exportCash > (unsigned int)mainlandBuyerBudget
    || ((exportCycle | (unsigned int)exportCash) & 0x80000000) != 0
    || merchantEconomy->fields.nextExportUtc < 0
    || (v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo),
        System.Func<KeyValuePair<object, int>, bool>$$.ctor(
          v16,
          v2,
          `Method$Cordon.Domain.GameWorld.<ValidateArtifactExport>b__726_0()`,
          0),
        ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                                                                 exportDemand,
                                                                 v16,
                                                                 (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()))
       & 1) != 0) )
  {
    v28 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v28);
    v25 = &StringLiteral_3371;
    goto LABEL_67;
  }
  v17 = merchantEconomy->fields.exportCycle;
  if ( v17 == 0 )
  {
    if ( merchantEconomy->fields.nextExportUtc != 0 || merchantEconomy->fields.exportCash != 0 )
      goto LABEL_65;
    this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.exportDemand;
    if ( this == nullptr )
      goto LABEL_63;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                          (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    if ( (_DWORD)this != 0 )
    {
LABEL_65:
      v30 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v24 = (System_InvalidOperationException_o *)sub_CB6D70(v30);
      v25 = &StringLiteral_3441;
      goto LABEL_67;
    }
    v17 = merchantEconomy->fields.exportCycle;
  }
  if ( v17 >= 1 && merchantEconomy->fields.nextExportUtc == 0 )
    goto LABEL_65;
  if ( merchantEconomy->fields.niiArtifactDemandVersion > 2u )
    goto LABEL_60;
  niiExportDemand = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.niiExportDemand;
  if ( niiExportDemand == nullptr )
    goto LABEL_60;
  if ( merchantEconomy->fields.niiExportCycle < 0 )
    goto LABEL_60;
  if ( merchantEconomy->fields.nextNiiExportUtc < 0 )
    goto LABEL_60;
  v19 = merchantEconomy->fields.niiExportCash;
  if ( v19 < 0 )
    goto LABEL_60;
  v20 = v2->fields.State;
  if ( v20 == nullptr )
    goto LABEL_63;
  if ( v19 > v20->fields.niiBuyerBudget
    || (v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo),
        System.Func<KeyValuePair<object, int>, bool>$$.ctor(
          v21,
          v2,
          `Method$Cordon.Domain.GameWorld.<ValidateArtifactExport>b__726_1()`,
          0),
        System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
          niiExportDemand,
          v21,
          (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>())) )
  {
LABEL_60:
    v26 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v26);
    v25 = &StringLiteral_3319;
    goto LABEL_67;
  }
  niiExportCycle = merchantEconomy->fields.niiExportCycle;
  if ( niiExportCycle != 0 )
    goto LABEL_56;
  if ( merchantEconomy->fields.nextNiiExportUtc != 0 || merchantEconomy->fields.niiExportCash != 0 )
    goto LABEL_66;
  this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.niiExportDemand;
  if ( this == nullptr )
LABEL_63:
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) != 0 )
  {
LABEL_66:
    v31 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v24 = (System_InvalidOperationException_o *)sub_CB6D70(v31);
    v25 = &StringLiteral_3320;
LABEL_67:
    v32 = (System_String_o *)sub_CB6B30(v25);
    System.InvalidOperationException$$.ctor_27416484(v24, v32, nullptr);
    v33 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateArtifactExport());
    sub_CB6C44(v24, v33);
  }
  niiExportCycle = merchantEconomy->fields.niiExportCycle;
LABEL_56:
  if ( niiExportCycle >= 1 && merchantEconomy->fields.nextNiiExportUtc == 0 )
    goto LABEL_66;
}

