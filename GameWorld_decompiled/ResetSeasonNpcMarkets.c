// Function: ResetSeasonNpcMarkets
// Signature: private void ResetSeasonNpcMarkets(long now) { }
// Resolved:  0x0104A024 (via va)
// Source:    RVA 0x104A024, Offset 0x1046024, VA 0x104A024

void Cordon.Domain.GameWorld$$ResetSeasonNpcMarkets(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x21
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  Il2CppObject *v10; // x0
  Cordon_Domain_TraderDef_o *v11; // x22
  Cordon_Domain_NpcMarketState_o *monitor; // x23
  int32_t minimum; // w8
  System_Collections_Generic_Dictionary_TKey__TValue__o *shortage; // x0
  Cordon_Domain_GameWorld_o *v15; // x0
  System_Collections_Generic_List_NpcMarketCycle__o *history; // x8
  const MethodInfo *size; // x2
  int v18; // w9
  int32_t v19; // w0
  const MethodInfo *v20; // x3
  int64_t v21; // x8
  __int64 v22; // x1
  int32_t limit; // w8
  _BOOL8 v24; // x0
  __int64 v25; // x8
  System_String_array *stock; // x27
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v28; // x26
  Cordon_Domain_Catalog_o *v29; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v31; // x23
  System_Collections_Generic_Dictionary_TKey__TValue__o *v32; // x24
  Il2CppObject *v33; // x1
  __int64 v34; // x0
  System_Collections_Generic_List_T__o *list; // x19
  System_Collections_Generic_List_Enumerator_T__o v36; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v37; // [xsp+20h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_2077110 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13154);
    byte_2077110 = 1;
  }
  State = v4->fields.State;
  memset(&v37, 0, sizeof(v37));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.traders) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v36,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v37 = v36;
  v36.fields._list = nullptr;
  *(_QWORD *)&v36.fields._index = &v37;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v37,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    if ( !v6 )
      break;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v6);
    current = v37.fields._current;
    if ( v37.fields._current == nullptr )
      sub_CB6D80(v6);
    Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
    if ( Traders == nullptr )
      sub_CB6D80(0);
    v10 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            Traders,
            (Il2CppObject *)v37.fields._current[1].klass,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    v11 = (Cordon_Domain_TraderDef_o *)v10;
    if ( v10 == nullptr )
      sub_CB6D80(0);
    monitor = (Cordon_Domain_NpcMarketState_o *)current[3].monitor;
    if ( BYTE5(v10[3].monitor) != 0 )
    {
      v10 = (Il2CppObject *)Cordon.Domain.EconomyRules$$EmergencyVendor((Cordon_Domain_TraderDef_o *)v10, nullptr);
      if ( ((unsigned __int8)v10 & 1) != 0 )
        continue;
    }
    if ( monitor == nullptr )
      sub_CB6D80(v10);
    minimum = monitor->fields.minimum;
    shortage = (System_Collections_Generic_Dictionary_TKey__TValue__o *)monitor->fields.shortage;
    monitor->fields.replenished = 0;
    monitor->fields.buyCount = 0;
    monitor->fields.sellCount = 0;
    monitor->fields.limit = minimum;
    monitor->fields.target = minimum;
    monitor->fields.received = 0;
    monitor->fields.evaluatedDeadline = 0;
    monitor->fields.paid = 0;
    if ( shortage == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.Dictionary<object, int>$$Clear(
      shortage,
      (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    history = monitor->fields.history;
    if ( history == nullptr )
      sub_CB6D80(v15);
    size = (const MethodInfo *)(unsigned int)history->fields._size;
    v18 = history->fields._version + 1;
    history->fields._size = 0;
    history->fields._version = v18;
    if ( (int)size >= 1 )
      System.Array$$Clear((System_Array_o *)history->fields._items, 0, (int32_t)size, nullptr);
    v19 = Cordon.Domain.GameWorld$$SeasonNpcRefill(v15, monitor, size);
    monitor->fields.targetRefillMinutes = v19;
    monitor->fields.scheduledRefillMinutes = v19;
    monitor->fields.refillMinutes = v19;
    if ( Cordon.Domain.GameWorld$$NpcMarketAuto(v4, (Cordon_Domain_TraderStock_o *)current, v11, v20) )
      v21 = now + 60LL * monitor->fields.refillMinutes;
    else
      v21 = 0;
    v22 = StringLiteral_13154;
    monitor->fields.reason = (System_String_o *)StringLiteral_13154;
    monitor->fields.nextRefillUtc = v21;
    sub_CB6AC8(&monitor->fields.reason, v22);
    limit = monitor->fields.limit;
    current[2].monitor = (void *)(now + 21600);
    HIDWORD(current[2].klass) = limit;
    v24 = Cordon.Domain.EconomyRules$$EmergencyVendor(v11, nullptr);
    v25 = 86400;
    LODWORD(current[2].klass) = 0;
    if ( v24 )
      v25 = 1800;
    current[3].klass = (Il2CppClass *)(v25 + now);
    stock = v11->fields.stock;
    if ( stock == nullptr )
      sub_CB6D80(v24);
    max_length = stock->max_length;
    if ( (int)max_length >= 1 )
    {
      v28 = 0;
      do
      {
        if ( v28 >= (unsigned int)max_length )
          sub_CB6D88(v24);
        v29 = v4->fields.Catalog;
        if ( v29 == nullptr )
          sub_CB6D80(v24);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)v29->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        v31 = (Il2CppObject *)stock->m_Items[v28];
        v32 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
        v33 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Items,
                v31,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v34 = Cordon.Domain.EconomyRules$$StockCap(v11, (Cordon_Domain_ItemDef_o *)v33, nullptr);
        if ( v32 == nullptr )
          sub_CB6D80(v34);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v32,
          v31,
          v34,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        LODWORD(max_length) = stock->max_length;
        ++v28;
      }
      while ( (__int64)v28 < (int)max_length );
    }
  }
  list = v36.fields._list;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v37,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
  if ( list != nullptr )
    sub_CB6D78(list);
}

