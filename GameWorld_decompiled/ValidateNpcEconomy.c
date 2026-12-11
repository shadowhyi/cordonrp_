// Function: ValidateNpcEconomy
// Signature: private void ValidateNpcEconomy() { }
// Resolved:  0x0101A890 (via va)
// Source:    RVA 0x101A890, Offset 0x1016890, VA 0x101A890

void Cordon.Domain.GameWorld$$ValidateNpcEconomy(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_TraderStock__o *traders; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  int32_t size; // w20
  long double v7; // q0
  Cordon_Domain_WorldState_o *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x20
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__752_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_TraderStock__string__o **p__9__752_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  Cordon_Domain_WorldState_o *v17; // x9
  int v18; // w8
  _BOOL8 v19; // x0
  Cordon_Domain_Catalog_o *v20; // x8
  Il2CppObject *current; // x20
  System_Collections_Generic_Dictionary_object__object__o *v22; // x0
  _BOOL8 v23; // x0
  const MethodInfo *v24; // x2
  int32_t klass_high; // w21
  long double v26; // q0
  unsigned int klass; // s8
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x0
  Cordon_Domain_GameWorld_o *v29; // x0
  const MethodInfo *v30; // x2
  Il2CppClass *v31; // x8
  __int64 v32; // x0
  Il2CppClass *v33; // x23
  const char *namespaze; // x8
  unsigned __int64 v35; // x25
  System_Collections_Generic_Dictionary_TKey__TValue__o *v36; // x0
  Il2CppObject *v37; // x21
  _BOOL8 v38; // x0
  int32_t v39; // w27
  Cordon_Domain_Catalog_o *v40; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v42; // x22
  Il2CppObject *v43; // x1
  __int64 v44; // x0
  System_InvalidOperationException_o *v45; // x19
  System_String_o *v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  System_InvalidOperationException_o *v49; // x19
  System_String_o *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  System_InvalidOperationException_o *v53; // x19
  System_String_o *v54; // x0
  __int64 v55; // x0
  System_Collections_Generic_List_Enumerator_T__o v56; // [xsp+0h] [xbp-B0h] BYREF
  int32_t v57; // [xsp+1Ch] [xbp-94h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v58; // [xsp+20h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-68h] BYREF

  v2 = this;
  if ( (byte_2077140 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderStock, string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&System.Func<TraderStock, string>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcEconomy>b__752_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077140 = 1;
  }
  State = v2->fields.State;
  memset(&v58, 0, sizeof(v58));
  value = nullptr;
  v57 = 0;
  if ( State == nullptr )
    goto LABEL_63;
  traders = State->fields.traders;
  if ( traders == nullptr )
    goto LABEL_63;
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_63;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders;
  if ( this == nullptr )
    goto LABEL_63;
  size = traders->fields._size;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Count());
  if ( size != (_DWORD)this )
    goto LABEL_64;
  v8 = v2->fields.State;
  if ( v8 == nullptr )
    goto LABEL_63;
  v9 = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.traders;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__752_0 = (System_Func_TSource__TResult__o *)static_fields->__9__752_0;
  if ( _9__752_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v7);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__752_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderStock, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__752_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcEconomy>b__752_0()`,
      0);
    p__9__752_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__752_0;
    *p__9__752_0 = (System_Func_TraderStock__string__o *)_9__752_0;
    sub_CB6AC8(p__9__752_0, _9__752_0);
  }
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v9,
                                                               _9__752_0,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderStock, string>());
  v16 = System.Linq.Enumerable$$Distinct<object>(
          v15,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v16,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v17 = v2->fields.State;
  if ( v17 == nullptr || (v18 = (int)this, (this = (Cordon_Domain_GameWorld_o *)v17->fields.traders) == nullptr) )
LABEL_63:
    sub_CB6D80(this);
  if ( v18 != LODWORD(this->fields.combatFrames) )
  {
LABEL_64:
    v52 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v53 = (System_InvalidOperationException_o *)sub_CB6D70(v52);
    v54 = (System_String_o *)sub_CB6B30(&StringLiteral_3649);
    System.InvalidOperationException$$.ctor_27416484(v53, v54, nullptr);
    v55 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNpcEconomy());
    sub_CB6C44(v53, v55);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v56,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v58 = v56;
  v56.fields._list = nullptr;
  *(_QWORD *)&v56.fields._index = &v58;
  while ( 1 )
  {
    v19 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v58,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    if ( !v19 )
      break;
    v20 = v2->fields.Catalog;
    if ( v20 == nullptr )
      sub_CB6D80(v19);
    current = v58.fields._current;
    if ( v58.fields._current == nullptr )
      sub_CB6D80(v19);
    v22 = (System_Collections_Generic_Dictionary_object__object__o *)v20->fields.Traders;
    if ( v22 == nullptr )
      sub_CB6D80(0);
    v23 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            v22,
            (Il2CppObject *)v58.fields._current[1].klass,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    if ( !v23 )
      goto LABEL_54;
    klass_high = HIDWORD(current[2].klass);
    if ( klass_high < 0
      || klass_high > Cordon.Domain.GameWorld$$NpcBuybackLimit(
                        (Cordon_Domain_GameWorld_o *)v23,
                        (Cordon_Domain_TraderStock_o *)current,
                        v24)
      || (__int64)current[2].monitor < 1
      || (__int64)current[3].klass < 1 )
    {
      goto LABEL_54;
    }
    klass = (unsigned int)current[2].klass;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v26);
    if ( (unsigned __int8)(klass >> 23) == 255 || *(float *)&current[2].klass < 0.0 )
      goto LABEL_54;
    monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
    if ( monitor == nullptr )
      sub_CB6D80(0);
    v29 = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                         monitor,
                                         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    if ( value == nullptr )
      sub_CB6D80(v29);
    v31 = value[3].klass;
    if ( v31 == nullptr )
      sub_CB6D80(v29);
    if ( (_DWORD)v29 != LODWORD(v31->_1.namespaze) )
    {
LABEL_54:
      v48 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v49 = (System_InvalidOperationException_o *)sub_CB6D70(v48);
      v50 = (System_String_o *)sub_CB6B30(&StringLiteral_3322);
      System.InvalidOperationException$$.ctor_27416484(v49, v50, nullptr);
      v51 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNpcEconomy());
      sub_CB6C44(v49, v51);
    }
    Cordon.Domain.GameWorld$$ValidateNpcMarket(v29, (Cordon_Domain_TraderStock_o *)current, v30);
    if ( value == nullptr )
      sub_CB6D80(v32);
    v33 = value[3].klass;
    if ( v33 == nullptr )
      sub_CB6D80(v32);
    namespaze = v33->_1.namespaze;
    if ( (int)namespaze >= 1 )
    {
      v35 = 0;
      do
      {
        if ( v35 >= (unsigned int)namespaze )
          sub_CB6D88(v32);
        v36 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
        if ( v36 == nullptr )
          sub_CB6D80(0);
        v37 = *((Il2CppObject **)&v33->_1.byval_arg.data + v35);
        v38 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                v36,
                v37,
                &v57,
                (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
        v39 = v57;
        if ( !v38 || v57 < 0 )
          goto LABEL_49;
        v40 = v2->fields.Catalog;
        if ( v40 == nullptr )
          sub_CB6D80(v38);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)v40->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        v42 = value;
        v43 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Items,
                v37,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v32 = Cordon.Domain.EconomyRules$$StockCap(
                (Cordon_Domain_TraderDef_o *)v42,
                (Cordon_Domain_ItemDef_o *)v43,
                nullptr);
        if ( v39 > (int)v32 )
        {
LABEL_49:
          v44 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v45 = (System_InvalidOperationException_o *)sub_CB6D70(v44);
          v46 = (System_String_o *)sub_CB6B30(&StringLiteral_3323);
          System.InvalidOperationException$$.ctor_27416484(v45, v46, nullptr);
          v47 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNpcEconomy());
          sub_CB6C44(v45, v47);
        }
        LODWORD(namespaze) = v33->_1.namespaze;
        ++v35;
      }
      while ( (__int64)v35 < (int)namespaze );
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v58,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
}

