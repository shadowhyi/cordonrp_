// Function: RefreshMerchantDelivery
// Signature: public void RefreshMerchantDelivery() { }
// Resolved:  0x0106AF40 (via va)
// Source:    RVA 0x106AF40, Offset 0x1066F40, VA 0x106AF40

void Cordon.Domain.GameWorld$$RefreshMerchantDelivery(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2
  __int64 Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  int64_t v10; // x21
  Cordon_Domain_WorldState_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v13; // x23
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x2
  long double v16; // q0
  int64_t nextRetailStockUtc; // x8
  __int64 valid; // x0
  __int64 v19; // x22
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  System_String_o *v30; // x22
  int32_t v31; // w1
  int32_t v32; // w23
  const MethodInfo *v33; // x2
  Cordon_Domain_Catalog_o *v34; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_ItemDef_o *v36; // x24
  int32_t v37; // w25
  System_Collections_Generic_Dictionary_TKey__TValue__o *stock; // x0
  const MethodInfo *v39; // x5
  int32_t v40; // w27
  int32_t v41; // w23
  long double v42; // q0
  int32_t v43; // w0
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x22
  System_Func_TSource__bool__o *v46; // x23
  const MethodInfo *v47; // x2
  const MethodInfo *v48; // x1
  const MethodInfo *v49; // x1
  const MethodInfo *v50; // x3
  int64_t v51; // x22
  long double v52; // q0
  int v53; // w0
  int32_t v54; // w0
  int32_t credit; // w22
  int32_t v56; // w0
  System_Collections_Generic_Dictionary_string__int__o *v57; // x0
  System_Collections_Generic_Dictionary_string__int__o **p_stock; // x20
  const MethodInfo *v59; // x2
  Cordon_Domain_WorldState_o *v60; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v61; // x20
  System_Func_TSource__bool__o *v62; // x21
  __int64 v63; // x8
  __int64 v64; // x20
  __int64 v65; // x9
  int *v66; // x10
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x20
  __int64 v70; // x8
  __int64 v71; // x9
  int *v72; // x10
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x20
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  Cordon_Domain_Player_o *v80; // x20
  const MethodInfo *v81; // x1
  const MethodInfo *v82; // x2
  long double v83; // q0
  System_String_o *v84; // x21
  System_String_o *v85; // x1
  __int64 v86; // x20
  __int64 v87; // x8
  __int64 v88; // x9
  int *v89; // x10
  __int64 v90; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v91; // [xsp+8h] [xbp-98h]
  __int64 v92; // [xsp+10h] [xbp-90h] BYREF
  __int64 *v93; // [xsp+18h] [xbp-88h]
  int v94; // [xsp+24h] [xbp-7Ch] BYREF
  __int64 v95; // [xsp+28h] [xbp-78h] BYREF
  int32_t value; // [xsp+34h] [xbp-6Ch] BYREF
  __int64 v97; // [xsp+38h] [xbp-68h] BYREF

  if ( (byte_20771C6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Merchant());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Scientist());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<KeyValuePair<string, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_14197);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_10978);
    byte_20771C6 = 1;
  }
  v97 = 0;
  value = 0;
  v95 = 0;
  v94 = 0;
  Cordon.Domain.GameWorld$$EnsureCommercialCapital(this, (System_String_o *)StringLiteral_10155, v2);
  Cordon.Domain.GameWorld$$EnsureCommercialCapital(this, (System_String_o *)StringLiteral_9566, v4);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_110;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_110;
  merchantEconomy = State->fields.merchantEconomy;
  Factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method);
  if ( Factions < 1 )
    return;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_110;
  v10 = Factions;
  Factions = (__int64)Catalog->fields.Factions;
  if ( Factions == 0 )
    goto LABEL_110;
  Factions = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               (System_Collections_Generic_Dictionary_object__object__o *)Factions,
               (Il2CppObject *)StringLiteral_10155,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
  if ( (Factions & 1) == 0 )
    return;
  v11 = this->fields.State;
  if ( v11 == nullptr )
    goto LABEL_110;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.players;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v13, this, Method$Cordon.Domain.GameWorld.Merchant(), 0);
  if ( !System.Linq.Enumerable$$Any<object>_19928772(
          players,
          v13,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
  {
    Factions = Cordon.Domain.GameWorld$$get_TieredEcology(this, v14);
    if ( (Factions & 1) == 0 )
      return;
    v44 = this->fields.State;
    if ( v44 == nullptr )
      goto LABEL_110;
    v45 = (System_Collections_Generic_IEnumerable_TSource__o *)v44->fields.players;
    v46 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v46, this, Method$Cordon.Domain.GameWorld.Scientist(), 0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            v45,
            v46,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
      return;
  }
  Factions = Cordon.Domain.GameWorld$$get_TieredEcology(this, v14);
  if ( (Factions & 1) == 0 )
    goto LABEL_62;
  if ( merchantEconomy == nullptr )
    goto LABEL_110;
  nextRetailStockUtc = merchantEconomy->fields.nextRetailStockUtc;
  if ( nextRetailStockUtc == 0 )
  {
    merchantEconomy->fields.nextRetailStockUtc = v10 + 3600;
    goto LABEL_54;
  }
  if ( v10 < nextRetailStockUtc )
  {
LABEL_54:
    Cordon.Domain.GameWorld$$RefreshNiiExport(this, v10, v15);
    goto LABEL_63;
  }
  merchantEconomy->fields.nextRetailStockUtc = v10 + 3600;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
  Factions = sub_10D560C(0, v16);
  if ( Factions == 0 )
    goto LABEL_110;
  valid = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<KeyValuePair<string, int>>_TypeInfo, Factions);
  v97 = valid;
  v92 = 0;
  v93 = &v97;
  while ( 1 )
  {
    v19 = v97;
    if ( v97 == 0 )
      sub_CB6D80(valid);
    v20 = *(_QWORD *)v97;
    v21 = *(unsigned __int16 *)(*(_QWORD *)v97 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v97 + 302LL) != 0 )
    {
      v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v22 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_24;
      }
      v23 = v20 + 16LL * *v22 + 312;
    }
    else
    {
LABEL_24:
      v23 = sub_CEE33C(v97, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
    if ( (v24 & 1) == 0 )
      break;
    v25 = v97;
    if ( v97 == 0 )
      sub_CB6D80(v24);
    v26 = *(_QWORD *)v97;
    v27 = *(unsigned __int16 *)(*(_QWORD *)v97 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v97 + 302LL) != 0 )
    {
      v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_KeyValuePair_string__int___c **)v28 - 1) != System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo )
      {
        --v27;
        v28 += 4;
        if ( v27 == 0 )
          goto LABEL_32;
      }
      v29 = v26 + 16LL * *v28 + 312;
    }
    else
    {
LABEL_32:
      v29 = sub_CEE33C(v97, System.Collections.Generic.IEnumerator<KeyValuePair<string, int>>_TypeInfo, 0);
    }
    v30 = (System_String_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
    v32 = v31;
    valid = Cordon.Domain.GameWorld$$ValidSupply(this, v30, v33);
    if ( (valid & 1) != 0 )
    {
      v34 = this->fields.Catalog;
      if ( v34 == nullptr )
        sub_CB6D80(valid);
      Items = (System_Collections_Generic_Dictionary_object__object__o *)v34->fields.Items;
      if ( Items == nullptr )
        sub_CB6D80(0);
      v36 = (Cordon_Domain_ItemDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         Items,
                                         (Il2CppObject *)v30,
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      valid = Cordon.Domain.EconomyRules$$BasicSupply(v36, nullptr);
      if ( (valid & 1) != 0 )
      {
        if ( v36 == nullptr )
          sub_CB6D80(valid);
        if ( System.String$$op_Equality(v36->fields.kind, (System_String_o *)StringLiteral_6685, nullptr) )
          v37 = 16 * Cordon.Domain.AmmoPackRules$$Size(v36, nullptr);
        else
          v37 = 12;
        stock = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.stock;
        if ( stock == nullptr )
          sub_CB6D80(0);
        v91 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)merchantEconomy->fields.stock;
        if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
               stock,
               (Il2CppObject *)v30,
               &value,
               (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
        {
          v40 = value;
        }
        else
        {
          v40 = 0;
        }
        v41 = Cordon.Domain.GameWorld$$DemandRetailFloor(this, v36, v37, v32, v10, v39);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v42);
        v43 = System.Math$$Max_27420712(v40, v41, nullptr);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v91,
          (Il2CppObject *)v30,
          v43,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      }
    }
  }
  sub_BBE624(&v92);
LABEL_62:
  Cordon.Domain.GameWorld$$RefreshNiiExport(this, v10, v15);
  if ( merchantEconomy == nullptr )
    goto LABEL_110;
LABEL_63:
  if ( merchantEconomy->fields.exportRulesVersion == 2
    && merchantEconomy->fields.nextExportUtc > v10
    && merchantEconomy->fields.nextDeliveryUtc > v10 )
  {
    return;
  }
  Cordon.Domain.GameWorld$$RefreshArtifactExport(this, v10, v47);
  if ( v10 < merchantEconomy->fields.nextDeliveryUtc )
    return;
  ++merchantEconomy->fields.cycle;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v48) )
  {
    v51 = Cordon.Domain.GameWorld$$TradeAccountReserved(this, (System_String_o *)StringLiteral_10155, nullptr, v50);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v52);
    v53 = System.Math$$Min_27420956(0x7FFFFFFF, v51, nullptr);
    v54 = System.Math$$Max_27420712(0, 40000 - v53, nullptr);
    credit = merchantEconomy->fields.credit;
    v56 = System.Math$$Min_27420944(v54, credit + 40000, nullptr);
    merchantEconomy->fields.credit = System.Math$$Max_27420712(credit, v56, nullptr);
  }
  v57 = Cordon.Domain.GameWorld$$MerchantShipment(this, v49);
  merchantEconomy->fields.stock = v57;
  p_stock = &merchantEconomy->fields.stock;
  sub_CB6AC8(p_stock, v57);
  Factions = Cordon.Domain.GameWorld$$SupplyIntervalHours(this, (System_String_o *)StringLiteral_10155, v59);
  *(p_stock - 15) = (System_Collections_Generic_Dictionary_string__int__o *)(v10 + 3600LL * (int)Factions);
  v60 = this->fields.State;
  if ( v60 == nullptr
    || (v61 = (System_Collections_Generic_IEnumerable_TSource__o *)v60->fields.players,
        v62 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v62, this, Method$Cordon.Domain.GameWorld.Merchant(), 0),
        (Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                               v61,
                               v62,
                               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>())) == 0) )
  {
LABEL_110:
    sub_CB6D80(Factions);
  }
  v63 = *(_QWORD *)Factions;
  v64 = Factions;
  v65 = *(unsigned __int16 *)(*(_QWORD *)Factions + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Factions + 302LL) != 0 )
  {
    v66 = (int *)(*(_QWORD *)(v63 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)v66 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v65;
      v66 += 4;
      if ( v65 == 0 )
        goto LABEL_77;
    }
    v67 = v63 + 16LL * *v66 + 312;
  }
  else
  {
LABEL_77:
    v67 = sub_CEE33C(Factions, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v68 = (*(__int64 (__fastcall **)(__int64, _QWORD))v67)(v64, *(_QWORD *)(v67 + 8));
  v95 = v68;
  v92 = 0;
  v93 = &v95;
  while ( 1 )
  {
    v69 = v95;
    if ( v95 == 0 )
      sub_CB6D80(v68);
    v70 = *(_QWORD *)v95;
    v71 = *(unsigned __int16 *)(*(_QWORD *)v95 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v95 + 302LL) != 0 )
    {
      v72 = (int *)(*(_QWORD *)(v70 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v72 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v71;
        v72 += 4;
        if ( v71 == 0 )
          goto LABEL_85;
      }
      v73 = v70 + 16LL * *v72 + 312;
    }
    else
    {
LABEL_85:
      v73 = sub_CEE33C(v95, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v74 = (*(__int64 (__fastcall **)(__int64, _QWORD))v73)(v69, *(_QWORD *)(v73 + 8));
    if ( (v74 & 1) == 0 )
      break;
    v75 = v95;
    if ( v95 == 0 )
      sub_CB6D80(v74);
    v76 = *(_QWORD *)v95;
    v77 = *(unsigned __int16 *)(*(_QWORD *)v95 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v95 + 302LL) != 0 )
    {
      v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v78 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v77;
        v78 += 4;
        if ( v77 == 0 )
          goto LABEL_93;
      }
      v79 = v76 + 16LL * *v78 + 312;
    }
    else
    {
LABEL_93:
      v79 = sub_CEE33C(v95, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v80 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v79)(v75, *(_QWORD *)(v79 + 8));
    if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v81) )
    {
      v84 = (System_String_o *)StringLiteral_10978;
    }
    else
    {
      v94 = 40000;
      v85 = System.Int32$$ToString((int32_t)&v94, nullptr);
      v84 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_14197,
              v85,
              (System_String_o *)StringLiteral_683,
              nullptr);
    }
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v83);
    Cordon.Domain.GameWorld$$Log(v80, v84, v82);
  }
  v86 = v95;
  if ( v95 != 0 )
  {
    v87 = *(_QWORD *)v95;
    v88 = *(unsigned __int16 *)(*(_QWORD *)v95 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v95 + 302LL) != 0 )
    {
      v89 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v89 - 1) != System.IDisposable_TypeInfo )
      {
        --v88;
        v89 += 4;
        if ( v88 == 0 )
          goto LABEL_106;
      }
      v90 = v87 + 16LL * *v89 + 312;
    }
    else
    {
LABEL_106:
      v90 = sub_CEE33C(v95, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v90)(v86, *(_QWORD *)(v90 + 8));
  }
}

