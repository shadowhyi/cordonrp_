// Function: PruneTradeListings
// Signature: private void PruneTradeListings() { }
// Resolved:  0x0107B0A4 (via va)
// Source:    RVA 0x107B0A4, Offset 0x10770A4, VA 0x107B0A4

void Cordon.Domain.GameWorld$$PruneTradeListings(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass842_0_o *v3; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *listings; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_WorldState_o *v8; // x8
  Cordon_Domain_TradeCommerceState_o *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *buckets; // x21
  System_Collections_Generic_IEnumerable_TSource__o *warehouses; // x22
  System_Func_TSource__IEnumerable_TResult___o *v12; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x21
  System_Func_TSource__bool__o *v15; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  long double v17; // q0
  Cordon_Domain_GameWorld___c_c *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__842_1; // x22
  Cordon_Domain_GameWorld___c_o *v22; // x23
  System_Func_Stack__string__o **p__9__842_1; // x0
  System_Collections_Generic_IEnumerable_T__o *v24; // x21
  System_Collections_Generic_HashSet_T__o *v25; // x22
  Cordon_Domain_WorldState_o *v26; // x8
  Cordon_Domain_TradeCommerceState_o *v27; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v28; // x21
  System_Func_TSource__bool__o *_9__3; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  il2cpp_array_size_t entries; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v32; // x20
  unsigned __int64 v33; // x21
  Cordon_Domain_WorldState_o *v34; // x8
  Cordon_Domain_TradeCommerceState_o *v35; // x8

  if ( (byte_2077182 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<KeyValuePair<string, Bag>, Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, Bag>, IEnumerable<Stack>>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.TradeStockItem());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PruneTradeListings>b__842_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass842_0.<PruneTradeListings>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass842_0.<PruneTradeListings>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass842_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077182 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass842_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass842_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass842_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_33;
  v3->fields.__4__this = this;
  sub_CB6AC8(&v3->fields, this);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_33;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_33;
  listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.listings;
  if ( listings == nullptr )
    goto LABEL_33;
  listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                                                        listings,
                                                                        (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
  if ( (_DWORD)listings != 0 )
  {
    v7 = this->fields.State;
    if ( v7 == nullptr )
      goto LABEL_33;
    listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v7->fields.factionWarehouses;
    if ( listings == nullptr )
      goto LABEL_33;
    listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                          (System_Collections_Generic_Dictionary_object__object__o *)listings,
                                                                          (Il2CppObject *)StringLiteral_10155,
                                                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    if ( listings == nullptr )
      goto LABEL_33;
    v8 = this->fields.State;
    if ( v8 == nullptr )
      goto LABEL_33;
    v9 = v8->fields.tradeCommerce;
    if ( v9 == nullptr )
      goto LABEL_33;
    buckets = (System_Collections_Generic_IEnumerable_TSource__o *)listings->fields._buckets;
    warehouses = (System_Collections_Generic_IEnumerable_TSource__o *)v9->fields.warehouses;
    v12 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<KeyValuePair<string, Bag>, IEnumerable<Stack>>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      v12,
      v3,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass842_0.<PruneTradeListings>b__0()`,
      0);
    v13 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<KeyValuePair<object, object>, object>(
                                                                 warehouses,
                                                                 v12,
                                                                 (const MethodInfo_1319158 *)Method$System.Linq.Enumerable.SelectMany<KeyValuePair<string, Bag>, Stack>());
    v14 = System.Linq.Enumerable$$Concat<object>(
            buckets,
            v13,
            (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<Stack>());
    v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v15, this, Method$Cordon.Domain.GameWorld.TradeStockItem(), 0);
    v16 = System.Linq.Enumerable$$Where<object>(
            v14,
            v15,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
    v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v19 = v16;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
      v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v18->static_fields;
    _9__842_1 = (System_Func_TSource__TResult__o *)static_fields->__9__842_1;
    if ( _9__842_1 == nullptr )
    {
      if ( *(&v18->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v17);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v22 = static_fields->__9;
      _9__842_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__842_1,
        v22,
        `Method$Cordon.Domain.GameWorld.<>c.<PruneTradeListings>b__842_1()`,
        0);
      p__9__842_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__842_1;
      *p__9__842_1 = (System_Func_Stack__string__o *)_9__842_1;
      sub_CB6AC8(p__9__842_1, _9__842_1);
    }
    v24 = (System_Collections_Generic_IEnumerable_T__o *)System.Linq.Enumerable$$Select<object, object>(
                                                           v19,
                                                           _9__842_1,
                                                           (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
    v25 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
    System.Collections.Generic.HashSet<object>$$.ctor_21648032(
      v25,
      v24,
      (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    v3->fields.available = (System_Collections_Generic_HashSet_string__o *)v25;
    sub_CB6AC8(&v3->fields.available, v25);
    v26 = this->fields.State;
    if ( v26 == nullptr )
      goto LABEL_33;
    v27 = v26->fields.tradeCommerce;
    if ( v27 == nullptr )
      goto LABEL_33;
    listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v27->fields.listings;
    if ( listings == nullptr )
      goto LABEL_33;
    v28 = System.Collections.Generic.Dictionary<object, int>$$get_Keys(
            listings,
            (const MethodInfo_1375010 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    _9__3 = (System_Func_TSource__bool__o *)v3->fields.__9__3;
    if ( _9__3 == nullptr )
    {
      _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__3,
        v3,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass842_0.<PruneTradeListings>b__3()`,
        0);
      v3->fields.__9__3 = (System_Func_string__bool__o *)_9__3;
      sub_CB6AC8(&v3->fields.__9__3, _9__3);
    }
    v30 = System.Linq.Enumerable$$Where<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v28,
            _9__3,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
    listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                          v30,
                                                                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
    if ( listings == nullptr )
      goto LABEL_33;
    entries = (il2cpp_array_size_t)listings->fields._entries;
    v32 = listings;
    if ( (int)entries >= 1 )
    {
      v33 = 0;
      while ( 1 )
      {
        if ( v33 >= (unsigned int)entries )
          sub_CB6D88(listings);
        v34 = this->fields.State;
        if ( v34 == nullptr )
          break;
        v35 = v34->fields.tradeCommerce;
        if ( v35 == nullptr )
          break;
        listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v35->fields.listings;
        if ( listings == nullptr )
          break;
        listings = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, int>$$Remove(
                                                                              listings,
                                                                              *((Il2CppObject **)&v32->fields._count
                                                                              + v33),
                                                                              (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
        LODWORD(entries) = v32->fields._entries;
        if ( (__int64)++v33 >= (int)entries )
          return;
      }
LABEL_33:
      sub_CB6D80(listings);
    }
  }
}

