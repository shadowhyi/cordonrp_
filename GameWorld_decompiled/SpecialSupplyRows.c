// Function: SpecialSupplyRows
// Signature: private ItemView[] SpecialSupplyRows(string faction, Dictionary<string, int> stock, Func<ItemDef, int> normalPrice) { }
// Resolved:  0x01076174 (via va)
// Source:    RVA 0x1076174, Offset 0x1072174, VA 0x1076174

Cordon_Domain_ItemView_array *Cordon.Domain.GameWorld$$SpecialSupplyRows(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_Collections_Generic_Dictionary_string__int__o *stock,
        System_Func_ItemDef__int__o *normalPrice,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass985_0_o *v9; // x20
  __int64 Items; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *specialSupplyOrders; // x22
  System_Predicate_T__o *v13; // x23
  Il2CppObject *v14; // x0
  Cordon_Domain_SpecialSupplyOrder_o **p_pending; // x22
  System_Func_TSource__bool__o *v16; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  System_Func_TSource__TResult__o *v18; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  System_Collections_Generic_List_object__o *v20; // x21
  Cordon_Domain_Catalog_o *Catalog; // x9
  const MethodInfo *v22; // x4
  Cordon_Domain_SpecialSupplyOrder_o *v23; // x8
  Il2CppObject *v24; // x19
  System_String_o *id; // x1
  int32_t tax; // w8
  System_Predicate_ItemView__c *v27; // x0
  System_Predicate_T__o *v28; // x22
  System_Object_array *v29; // x8
  _QWORD *v30; // x9
  __int64 size; // x10
  Il2CppClass **v32; // x0

  if ( (byte_20771E5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, ItemView>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ItemView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ItemView>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ItemView>.ToArray());
    sub_CB6B1C(&System.Predicate<SpecialSupplyOrder>_TypeInfo);
    sub_CB6B1C(&System.Predicate<ItemView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass985_0_TypeInfo`);
    byte_20771E5 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass985_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass985_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass985_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_18;
  v9->fields.faction = faction;
  sub_CB6AC8(&v9->fields, faction);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.normalPrice = normalPrice;
  sub_CB6AC8(&v9->fields.normalPrice, normalPrice);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_18;
  specialSupplyOrders = (System_Collections_Generic_List_object__o *)State->fields.specialSupplyOrders;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SpecialSupplyOrder>_TypeInfo);
  Items = System.Predicate<object>$$.ctor(
            v13,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__0()`,
            0);
  if ( specialSupplyOrders == nullptr )
    goto LABEL_18;
  v14 = System.Collections.Generic.List<object>$$Find(
          specialSupplyOrders,
          v13,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<SpecialSupplyOrder>.Find());
  v9->fields.pending = (Cordon_Domain_SpecialSupplyOrder_o *)v14;
  p_pending = &v9->fields.pending;
  sub_CB6AC8(&v9->fields.pending, v14);
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v16,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__1()`,
    0);
  v17 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
          (System_Collections_Generic_IEnumerable_TSource__o *)stock,
          v16,
          (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
  v18 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, ItemView>_TypeInfo);
  System.Func<KeyValuePair<object, int>, object>$$.ctor(
    v18,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__2()`,
    0);
  v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, int>, object>(
                                                               v17,
                                                               v18,
                                                               (const MethodInfo_1313D70 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, int>, ItemView>());
  Items = (__int64)System.Linq.Enumerable$$ToList<object>(
                     v19,
                     (const MethodInfo_1322704 *)Method$System.Linq.Enumerable.ToList<ItemView>());
  v20 = (System_Collections_Generic_List_object__o *)Items;
  if ( v9->fields.pending == nullptr )
  {
    if ( Items != 0 )
      return (Cordon_Domain_ItemView_array *)System.Collections.Generic.List<object>$$ToArray(
                                               v20,
                                               (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<ItemView>.ToArray());
LABEL_18:
    sub_CB6D80(Items);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_18;
  Items = (__int64)Catalog->fields.Items;
  if ( Items == 0 )
    goto LABEL_18;
  Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                     (System_Collections_Generic_Dictionary_object__object__o *)Items,
                     (Il2CppObject *)v9->fields.pending->fields.itemId,
                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( *p_pending == nullptr )
    goto LABEL_18;
  Items = (__int64)Cordon.Domain.GameWorld$$SupplyItemView(
                     this,
                     (Cordon_Domain_ItemDef_o *)Items,
                     1,
                     (*p_pending)->fields.tax + (*p_pending)->fields.price,
                     v22);
  if ( Items == 0 )
    goto LABEL_18;
  v23 = *p_pending;
  v24 = (Il2CppObject *)Items;
  *(_BYTE *)(Items + 133) = 1;
  if ( v23 == nullptr )
    goto LABEL_18;
  id = v23->fields.id;
  tax = v23->fields.tax;
  *(_QWORD *)(Items + 176) = id;
  *(_DWORD *)(Items + 136) = tax;
  sub_CB6AC8(Items + 176, id);
  if ( *p_pending == nullptr )
    goto LABEL_18;
  v27 = System.Predicate<ItemView>_TypeInfo;
  v24[9].klass = (Il2CppClass *)(*p_pending)->fields.readyUtc;
  v28 = (System_Predicate_T__o *)sub_CB6D70(v27);
  Items = System.Predicate<object>$$.ctor(
            v28,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass985_0.<SpecialSupplyRows>b__3()`,
            0);
  if ( v20 == nullptr )
    goto LABEL_18;
  Items = System.Collections.Generic.List<object>$$RemoveAll(
            v20,
            v28,
            (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ItemView>.RemoveAll());
  v29 = v20->fields._items;
  v30 = Method$System.Collections.Generic.List<ItemView>.Add();
  ++v20->fields._version;
  if ( v29 == nullptr )
    goto LABEL_18;
  size = v20->fields._size;
  if ( (unsigned int)size >= LODWORD(v29->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      v20,
      v24,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v30[4] + 192LL) + 112LL));
  }
  else
  {
    v32 = &v29->obj.klass + size;
    v20->fields._size = size + 1;
    v32[4] = (Il2CppClass *)v24;
    sub_CB6AC8(v32 + 4, v24);
  }
  return (Cordon_Domain_ItemView_array *)System.Collections.Generic.List<object>$$ToArray(
                                           v20,
                                           (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<ItemView>.ToArray());
}

