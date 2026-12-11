// Function: InitializeTradeCommerce
// Signature: private void InitializeTradeCommerce() { }
// Resolved:  0x00FC27BC (via va)
// Source:    RVA 0xFC27BC, Offset 0xFBE7BC, VA 0xFC27BC

void Cordon.Domain.GameWorld$$InitializeTradeCommerce(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o **p_tradeCommerce; // x20
  Cordon_Domain_TradeCommerceState_o *v6; // x21
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_listings; // x20
  System_Collections_Generic_Dictionary_string__int__o *listings; // t1
  System_Collections_Generic_Dictionary_TKey__TValue__o *v10; // x21
  Cordon_Domain_TradeCommerceState_o *v11; // x20
  System_Collections_Generic_List_object__o **p_research; // x20
  System_Collections_Generic_List_TradeResearchOrder__o *research; // t1
  System_Collections_Generic_List_object__o *v14; // x21
  Cordon_Domain_FactionBase_o *v15; // x0
  long double v16; // q0
  Cordon_Domain_FactionRanks_c *v17; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v18; // x20
  System_Func_TSource__bool__o *v19; // x21
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v21; // x20
  __int64 v22; // x9
  int32_t *p_offset; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 i; // x20
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  const MethodInfo *v31; // x1
  long double v32; // q0
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  Cordon_Domain_WorldState_o *v38; // x8
  Cordon_Domain_TradeCommerceState_o *v39; // x8
  Il2CppObject *v40; // x20
  System_Collections_Generic_Dictionary_object__object__o *warehouses; // x0
  _BOOL8 v42; // x0
  Cordon_Domain_WorldState_o *v43; // x8
  Cordon_Domain_TradeCommerceState_o *v44; // x8
  System_Collections_Generic_Dictionary_object__object__o *v45; // x21
  __int64 v46; // x22
  __int64 v47; // x0
  Cordon_Domain_WorldState_o *v48; // x8
  Cordon_Domain_TradeCommerceState_o *v49; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *balances; // x0
  _BOOL8 v51; // x0
  Cordon_Domain_WorldState_o *v52; // x8
  Cordon_Domain_TradeCommerceState_o *v53; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v54; // x0
  __int64 v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  Cordon_Domain_WorldState_o *v59; // x8
  Cordon_Domain_TradeCommerceState_o *v60; // x20
  System_Collections_Generic_HashSet_T__o **p_initialCapitalFactions; // x20
  System_Collections_Generic_HashSet_string__o *initialCapitalFactions; // t1
  System_StringComparer_c *v63; // x0
  System_Collections_Generic_IEqualityComparer_T__o *s_ordinal; // x21
  System_Collections_Generic_HashSet_T__o *v65; // x22
  const MethodInfo *v66; // x2
  const MethodInfo *v67; // x2
  __int64 v68; // [xsp+18h] [xbp-68h]

  v3 = this;
  if ( (byte_2077169 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<InitializeTradeCommerce>b__808_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<TradeResearchOrder>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.TradeCommerceState_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_2077169 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_88;
  if ( State->fields.tradeCommerce == nullptr )
  {
    p_tradeCommerce = &State->fields.tradeCommerce;
    v6 = (Cordon_Domain_TradeCommerceState_o *)sub_CB6D70(Cordon.Domain.TradeCommerceState_TypeInfo);
    Cordon.Domain.TradeCommerceState$$.ctor(v6, nullptr);
    *p_tradeCommerce = v6;
    sub_CB6AC8(p_tradeCommerce, v6);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_88;
  }
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_88;
  listings = tradeCommerce->fields.listings;
  p_listings = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&tradeCommerce->fields.listings;
  if ( listings == nullptr )
  {
    v10 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    System.Collections.Generic.Dictionary<object, int>$$.ctor(
      v10,
      (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    *p_listings = v10;
    sub_CB6AC8(p_listings, v10);
    State = v3->fields.State;
    if ( State == nullptr )
      goto LABEL_88;
  }
  v11 = State->fields.tradeCommerce;
  if ( v11 == nullptr )
    goto LABEL_88;
  research = v11->fields.research;
  p_research = (System_Collections_Generic_List_object__o **)&v11->fields.research;
  if ( research == nullptr )
  {
    v14 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<TradeResearchOrder>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v14,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<TradeResearchOrder>..ctor());
    *p_research = v14;
    sub_CB6AC8(p_research, v14);
  }
  v15 = Cordon.Domain.GameWorld$$BaseFor(v3, (System_String_o *)StringLiteral_10155, v2);
  if ( v15 != nullptr )
  {
    v15->fields.tradeDepot = nullptr;
    *(__n128 *)&v16 = sub_CB6AC8(&v15->fields.tradeDepot, 0);
  }
  v17 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v16);
    v17 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v17->static_fields->Structures;
  if ( this == nullptr )
    goto LABEL_88;
  v18 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v19, v3, `Method$Cordon.Domain.GameWorld.<InitializeTradeCommerce>b__808_0()`, 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v18,
                                        v19,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  if ( this == nullptr )
    goto LABEL_88;
  klass = this->klass;
  v21 = this;
  v22 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v22;
      p_offset += 4;
      if ( v22 == 0 )
        goto LABEL_22;
    }
    v24 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_22:
    v24 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v25 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v24)(v21, *(_QWORD *)(v24 + 8));
  v68 = v25;
  if ( v25 == 0 )
    sub_CB6D80(v25);
  for ( i = v25; ; i = v68 )
  {
    v27 = *(_QWORD *)i;
    v28 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
    if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
    {
      v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v29 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v28;
        v29 += 4;
        if ( v28 == 0 )
          goto LABEL_30;
      }
      v30 = v27 + 16LL * *v29 + 312;
    }
    else
    {
LABEL_30:
      v30 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v30)(i, *(_QWORD *)(v30 + 8));
    if ( ((unsigned __int8)this & 1) == 0 )
      break;
    if ( v68 == 0 )
      sub_CB6D80(this);
    v33 = *(_QWORD *)v68;
    v34 = *(unsigned __int16 *)(*(_QWORD *)v68 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v68 + 302LL) != 0 )
    {
      v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v35 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v34;
        v35 += 4;
        if ( v34 == 0 )
          goto LABEL_38;
      }
      v36 = v33 + 16LL * *v35 + 312;
    }
    else
    {
LABEL_38:
      v36 = sub_CEE33C(v68, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v68, *(_QWORD *)(v36 + 8));
    v38 = v3->fields.State;
    if ( v38 == nullptr || (v39 = v38->fields.tradeCommerce) == nullptr )
      sub_CB6D80(v37);
    v40 = (Il2CppObject *)v37;
    warehouses = (System_Collections_Generic_Dictionary_object__object__o *)v39->fields.warehouses;
    if ( warehouses == nullptr )
      sub_CB6D80(0);
    v42 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
            warehouses,
            v40,
            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, Bag>.ContainsKey());
    if ( !v42 )
    {
      v43 = v3->fields.State;
      if ( v43 == nullptr || (v44 = v43->fields.tradeCommerce) == nullptr )
        sub_CB6D80(v42);
      v45 = (System_Collections_Generic_Dictionary_object__object__o *)v44->fields.warehouses;
      v46 = sub_CB6D70(Cordon.Domain.Bag_TypeInfo);
      Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v46, nullptr);
      if ( v46 == 0 )
        sub_CB6D80(v47);
      *(_QWORD *)(v46 + 24) = 0x6443FA0000LL;
      if ( v45 == nullptr )
        sub_CB6D80(v47);
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        v45,
        v40,
        (Il2CppObject *)v46,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    }
    v48 = v3->fields.State;
    if ( v48 == nullptr || (v49 = v48->fields.tradeCommerce) == nullptr )
      sub_CB6D80(v42);
    balances = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v49->fields.balances;
    if ( balances == nullptr )
      sub_CB6D80(0);
    v51 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
            balances,
            v40,
            (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    if ( !v51 )
    {
      v52 = v3->fields.State;
      if ( v52 == nullptr || (v53 = v52->fields.tradeCommerce) == nullptr )
        sub_CB6D80(v51);
      v54 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v53->fields.balances;
      if ( v54 == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        v54,
        v40,
        0,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
  }
  if ( v68 != 0 )
  {
    v55 = *(_QWORD *)v68;
    v56 = *(unsigned __int16 *)(*(_QWORD *)v68 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v68 + 302LL) != 0 )
    {
      v57 = (int *)(*(_QWORD *)(v55 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v57 - 1) != System.IDisposable_TypeInfo )
      {
        --v56;
        v57 += 4;
        if ( v56 == 0 )
          goto LABEL_64;
      }
      v58 = v55 + 16LL * *v57 + 312;
    }
    else
    {
LABEL_64:
      v58 = sub_CEE33C(v68, System.IDisposable_TypeInfo, 0);
    }
    this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v68, *(_QWORD *)(v58 + 8));
  }
  v59 = v3->fields.State;
  if ( v59 == nullptr || (v60 = v59->fields.tradeCommerce) == nullptr )
LABEL_88:
    sub_CB6D80(this);
  initialCapitalFactions = v60->fields.initialCapitalFactions;
  p_initialCapitalFactions = (System_Collections_Generic_HashSet_T__o **)&v60->fields.initialCapitalFactions;
  if ( initialCapitalFactions == nullptr )
  {
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v32 = j_il2cpp_runtime_class_init(v32);
    if ( byte_207662D == 0 )
    {
      sub_CB6B1C(&System.StringComparer_TypeInfo);
      byte_207662D = 1;
    }
    v63 = System.StringComparer_TypeInfo;
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v32);
      v63 = System.StringComparer_TypeInfo;
    }
    s_ordinal = (System_Collections_Generic_IEqualityComparer_T__o *)v63->static_fields->s_ordinal;
    v65 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
    System.Collections.Generic.HashSet<object>$$.ctor_21647936(
      v65,
      s_ordinal,
      (const MethodInfo_14A5240 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
    *p_initialCapitalFactions = v65;
    sub_CB6AC8(p_initialCapitalFactions, v65);
  }
  Cordon.Domain.GameWorld$$InitializeFactionSupply(v3, v31);
  Cordon.Domain.GameWorld$$EnsureCommercialCapital(v3, (System_String_o *)StringLiteral_10155, v66);
  Cordon.Domain.GameWorld$$EnsureCommercialCapital(v3, (System_String_o *)StringLiteral_9566, v67);
}

