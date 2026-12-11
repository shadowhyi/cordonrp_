// Function: WorkshopPartsView
// Signature: private void WorkshopPartsView(Player p, WorkshopView view) { }
// Resolved:  0x01092CCC (via va)
// Source:    RVA 0x1092CCC, Offset 0x108ECCC, VA 0x1092CCC

void Cordon.Domain.GameWorld$$WorkshopPartsView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_WorkshopView_o *view,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *Items; // x0
  const MethodInfo *v8; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 v10; // x0
  const MethodInfo *v11; // x2
  int64_t v12; // x23
  bool v13; // w0
  System_Collections_Generic_List_object__o *v14; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v16; // x0
  const MethodInfo *v17; // x3
  Cordon_Domain_ItemDef_o *currentValue; // x26
  _BOOL8 valid; // x0
  const MethodInfo *v20; // x4
  Cordon_Domain_WorkshopPartsQuota_o *v21; // x25
  const MethodInfo *v22; // x4
  int32_t v23; // w24
  const MethodInfo *v24; // x3
  int32_t v25; // w0
  const MethodInfo *v26; // x4
  Cordon_Domain_ItemView_o *v27; // x0
  const MethodInfo *v28; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *workshopParts; // x27
  Cordon_Domain_ItemView_o *v31; // x24
  Il2CppObject *v32; // x0
  _BOOL8 v33; // x0
  Il2CppClass *klass; // x8
  System_Object_array *v35; // x8
  _QWORD *v36; // x9
  __int64 size; // x10
  Il2CppClass **v38; // x0
  long double v39; // q0
  Cordon_Domain_GameWorld___c_c *v40; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1516_0; // x21
  Cordon_Domain_GameWorld___c_o *v43; // x22
  System_Func_ItemView__int__o **p__9__1516_0; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v45; // x0
  long double v46; // q0
  Cordon_Domain_GameWorld___c_c *v47; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v48; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x9
  System_Func_TSource__TKey__o *_9__1516_1; // x21
  Cordon_Domain_GameWorld___c_o *v51; // x22
  System_Func_ItemView__string__o **p__9__1516_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v53; // x0
  System_Object_array *v54; // x0
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v55; // [xsp+0h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-88h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v57; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_2077378 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ItemView, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ItemView, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.get_Current());
    sub_CB6B1C(&System.Func<ItemView, int>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemView, string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ItemView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ItemView>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<ItemView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WorkshopPartsView>b__1516_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WorkshopPartsView>b__1516_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, ItemDef>.GetEnumerator());
    byte_2077378 = 1;
  }
  memset(&v57, 0, sizeof(v57));
  value = nullptr;
  Items = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( ((unsigned __int8)Items & 1) == 0 )
  {
    if ( view != nullptr )
    {
      view->fields.partsSupplyEnabled = false;
      return;
    }
    goto LABEL_51;
  }
  Items = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionTechnician(Items, p, v8);
  if ( view == nullptr )
    goto LABEL_51;
  view->fields.partsSupplyEnabled = (unsigned __int8)Items & 1;
  if ( ((unsigned __int8)Items & 1) == 0 )
    return;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_51;
  v10 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( v10 < 1 )
  {
    view->fields.partsSupplyAvailable = false;
    return;
  }
  v12 = v10;
  v13 = Cordon.Domain.GameWorld$$WorkshopPartsAvailable(this, p, v11);
  view->fields.partsSupplyAvailable = v13;
  if ( v13 )
  {
    v14 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ItemView>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v14,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ItemView>..ctor());
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Items = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
      if ( Items != nullptr )
      {
        Items = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                               (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                               (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
        if ( Items != nullptr )
        {
          System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
            &v55,
            (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)Items,
            (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, ItemDef>.GetEnumerator());
          v57 = v55;
          v55.fields._dictionary = nullptr;
          *(_QWORD *)&v55.fields._index = &v57;
          while ( 1 )
          {
            v16 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
                    &v57,
                    (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.MoveNext());
            if ( !v16 )
              break;
            if ( p == nullptr )
              sub_CB6D80(v16);
            currentValue = (Cordon_Domain_ItemDef_o *)v57.fields._currentValue;
            valid = Cordon.Domain.GameWorld$$ValidWorkshopPart(
                      (Cordon_Domain_GameWorld_o *)v16,
                      p->fields.faction,
                      (Cordon_Domain_ItemDef_o *)v57.fields._currentValue,
                      v17);
            if ( valid )
            {
              if ( currentValue == nullptr )
                sub_CB6D80(valid);
              v21 = Cordon.Domain.GameWorld$$CurrentWorkshopParts(
                      this,
                      p->fields.faction,
                      currentValue->fields.id,
                      v12,
                      v20);
              v23 = Cordon.Domain.GameWorld$$WorkshopPartsRemaining(
                      this,
                      p->fields.faction,
                      currentValue->fields.id,
                      v21,
                      v22);
              v25 = Cordon.Domain.GameWorld$$WorkshopPartsPrice(this, p, currentValue, v24);
              v27 = Cordon.Domain.GameWorld$$SupplyItemView(this, currentValue, v23, v25, v26);
              State = this->fields.State;
              if ( State == nullptr )
                sub_CB6D80(v27);
              workshopParts = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.workshopParts;
              v31 = v27;
              v32 = (Il2CppObject *)Cordon.Domain.GameWorld$$WorkshopPartsKey(
                                      (Cordon_Domain_GameWorld_o *)v27,
                                      p->fields.faction,
                                      currentValue->fields.id,
                                      v28);
              if ( workshopParts == nullptr )
                sub_CB6D80(v32);
              v33 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      workshopParts,
                      v32,
                      &value,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.TryGetValue());
              if ( v33 )
              {
                if ( value == nullptr )
                  sub_CB6D80(v33);
                klass = value[1].klass;
                if ( v12 >= (__int64)klass )
                  klass = nullptr;
              }
              else
              {
                klass = nullptr;
              }
              if ( v31 == nullptr )
                sub_CB6D80(v33);
              v31->fields.supplyNextUtc = (int64_t)klass;
              if ( v21 == nullptr )
                sub_CB6D80(v33);
              v31->fields.supplyLimit = v21->fields.limit;
              if ( v14 == nullptr
                || (v35 = v14->fields._items,
                    v36 = Method$System.Collections.Generic.List<ItemView>.Add(),
                    ++v14->fields._version,
                    v35 == nullptr) )
              {
                sub_CB6D80(v33);
              }
              size = v14->fields._size;
              if ( (unsigned int)size >= LODWORD(v35->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  v14,
                  (Il2CppObject *)v31,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v36[4] + 192LL) + 112LL));
              }
              else
              {
                v38 = &v35->obj.klass + size;
                v14->fields._size = size + 1;
                v38[4] = (Il2CppClass *)v31;
                sub_CB6AC8(v38 + 4, v31);
              }
            }
          }
          System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
            &v57,
            (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.Dispose());
          v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v39 = j_il2cpp_runtime_class_init(v39);
            v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v40->static_fields;
          _9__1516_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1516_0;
          if ( _9__1516_0 == nullptr )
          {
            if ( *(&v40->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v39);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v43 = static_fields->__9;
            _9__1516_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemView, int>_TypeInfo);
            System.Func<object, int>$$.ctor(
              _9__1516_0,
              v43,
              `Method$Cordon.Domain.GameWorld.<>c.<WorkshopPartsView>b__1516_0()`,
              0);
            p__9__1516_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1516_0;
            *p__9__1516_0 = (System_Func_ItemView__int__o *)_9__1516_0;
            sub_CB6AC8(p__9__1516_0, _9__1516_0);
          }
          v45 = System.Linq.Enumerable$$OrderBy<object, int>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v14,
                  _9__1516_0,
                  (const MethodInfo_1312A54 *)Method$System.Linq.Enumerable.OrderBy<ItemView, int>());
          v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          v48 = v45;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
            v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          v49 = v47->static_fields;
          _9__1516_1 = (System_Func_TSource__TKey__o *)v49->__9__1516_1;
          if ( _9__1516_1 == nullptr )
          {
            if ( *(&v47->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v46);
              v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v51 = v49->__9;
            _9__1516_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemView, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__1516_1,
              v51,
              `Method$Cordon.Domain.GameWorld.<>c.<WorkshopPartsView>b__1516_1()`,
              0);
            p__9__1516_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1516_1;
            *p__9__1516_1 = (System_Func_ItemView__string__o *)_9__1516_1;
            sub_CB6AC8(p__9__1516_1, _9__1516_1);
          }
          v53 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>(
                                                                       v48,
                                                                       _9__1516_1,
                                                                       (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<ItemView, string>());
          v54 = System.Linq.Enumerable$$ToArray<object>(
                  v53,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
          view->fields.partsSupplyItems = (Cordon_Domain_ItemView_array *)v54;
          sub_CB6AC8(&view->fields.partsSupplyItems, v54);
          return;
        }
      }
    }
LABEL_51:
    sub_CB6D80(Items);
  }
}

