// Function: InitializeNpcEconomy
// Signature: private void InitializeNpcEconomy() { }
// Resolved:  0x00FC05C8 (via va)
// Source:    RVA 0xFC05C8, Offset 0xFBC5C8, VA 0xFC05C8

void Cordon.Domain.GameWorld$$InitializeNpcEconomy(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld_o *v5; // x20
  _BOOL8 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x20
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  Cordon_Domain_TraderDef_o *v10; // x21
  const MethodInfo *v11; // x3
  Cordon_Domain_GameWorld_o *v12; // x0
  const MethodInfo *v13; // x2
  System_String_array *stock; // x29
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v16; // x26
  Cordon_Domain_Catalog_o *v17; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v19; // x22
  Il2CppObject *v20; // x1
  __int64 v21; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x23
  int32_t v23; // w24
  long double v24; // q0
  int32_t v25; // w25
  int32_t v26; // w1
  int32_t v27; // w0
  __int64 v28; // x8
  System_Func_Player__string__o **v29; // x8
  void **p_monitor; // x21
  System_Collections_Generic_Dictionary_string__ValueTuple_string__double___o **p_tradeBrowsers; // [xsp+0h] [xbp-B0h]
  System_Func_Player__string__o **p_PreviewLadderHint; // [xsp+8h] [xbp-A8h]
  System_Collections_Generic_List_Enumerator_T__o v33; // [xsp+10h] [xbp-A0h] BYREF
  int32_t value; // [xsp+2Ch] [xbp-84h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v35; // [xsp+30h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_207713D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207713D = 1;
  }
  merchantClock = v2->fields.merchantClock;
  memset(&v35, 0, sizeof(v35));
  value = 0;
  if ( merchantClock == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                              merchantClock->fields.method_code,
                                              merchantClock->fields.method),
        (State = v2->fields.State) == nullptr)
    || (v5 = this, (this = (Cordon_Domain_GameWorld_o *)State->fields.traders) == nullptr) )
  {
    sub_CB6D80(this);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v33,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v35 = v33;
  p_tradeBrowsers = &v5[76].fields.tradeBrowsers;
  p_PreviewLadderHint = &v5[19].fields.PreviewLadderHint;
  v33.fields._list = nullptr;
  *(_QWORD *)&v33.fields._index = &v35;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v35,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    if ( !v6 )
      break;
    Catalog = v2->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v6);
    current = v35.fields._current;
    if ( v35.fields._current == nullptr )
      sub_CB6D80(v6);
    Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
    if ( Traders == nullptr )
      sub_CB6D80(0);
    v10 = (Cordon_Domain_TraderDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         Traders,
                                         (Il2CppObject *)v35.fields._current[1].klass,
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    Cordon.Domain.GameWorld$$InitializeNpcMarket(v2, (Cordon_Domain_TraderStock_o *)current, v10, v11);
    if ( v10 == nullptr )
      sub_CB6D80(v12);
    stock = v10->fields.stock;
    if ( stock == nullptr )
      sub_CB6D80(v12);
    max_length = stock->max_length;
    if ( (int)max_length >= 1 )
    {
      v16 = 0;
      do
      {
        if ( v16 >= (unsigned int)max_length )
          sub_CB6D88(v12);
        v17 = v2->fields.Catalog;
        if ( v17 == nullptr )
          sub_CB6D80(v12);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)v17->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        v19 = (Il2CppObject *)stock->m_Items[v16];
        v20 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Items,
                v19,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v21 = Cordon.Domain.EconomyRules$$StockCap(v10, (Cordon_Domain_ItemDef_o *)v20, nullptr);
        monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
        if ( monitor == nullptr )
          sub_CB6D80(v21);
        v23 = v21;
        if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor,
               v19,
               &value,
               (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
        {
          v25 = value;
        }
        else
        {
          v25 = v23;
        }
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v24);
        v26 = System.Math$$Min_27420944(v23, v25, nullptr);
        v27 = System.Math$$Max_27420712(0, v26, nullptr);
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          monitor,
          v19,
          v27,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        LODWORD(max_length) = stock->max_length;
        ++v16;
      }
      while ( (__int64)v16 < (int)max_length );
    }
    if ( current[3].klass == nullptr )
    {
      v28 = (__int64)current[2].monitor;
      if ( v28 <= 0 )
        v28 = (__int64)p_tradeBrowsers;
      current[3].klass = (Il2CppClass *)v28;
    }
    p_monitor = &current[2].monitor;
    v29 = (System_Func_Player__string__o **)current[2].monitor;
    if ( HIDWORD(current[2].klass) == -1 && v29 == nullptr )
    {
      HIDWORD(current[2].klass) = Cordon.Domain.GameWorld$$NpcBuybackLimit(
                                    v12,
                                    (Cordon_Domain_TraderStock_o *)current,
                                    v13);
      goto LABEL_34;
    }
    if ( (__int64)v29 > (__int64)p_PreviewLadderHint )
    {
      p_monitor = &current[2].monitor;
LABEL_34:
      *p_monitor = p_PreviewLadderHint;
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v35,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
}

