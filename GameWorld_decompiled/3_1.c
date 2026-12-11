// Function: _3
// Signature: private void <SampleResourceDemand>g__BagStock|975_3(Bag bag, int place, string faction = "", ref GameWorld.<>c__DisplayClass975_0 ) { }
// Resolved:  0x01085338 (via va)
// Source:    RVA 0x1085338, Offset 0x1081338, VA 0x1085338

void `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        int32_t place,
        System_String_o *faction,
        Cordon_Domain_GameWorld___c__DisplayClass975_0_o *a5,
        const MethodInfo *method)
{
  System_Collections_Generic_HashSet_T__o *visited; // x0
  Cordon_Domain_Stack_o *current; // x23
  System_Collections_Generic_HashSet_string__o *ids; // x0
  _BOOL8 v14; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  const MethodInfo *v17; // x6
  const MethodInfo *v18; // x3
  bool v19; // w4
  const MethodInfo *v20; // x6
  System_String_o *v21; // x1
  const MethodInfo *v22; // x6
  const MethodInfo *v23; // x6
  const MethodInfo *v24; // x6
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+0h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v27; // [xsp+20h] [xbp-70h] BYREF

  if ( (byte_20774F2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<Bag>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_1);
    byte_20774F2 = 1;
  }
  memset(&v27, 0, sizeof(v27));
  value = nullptr;
  if ( bag != nullptr )
  {
    visited = (System_Collections_Generic_HashSet_T__o *)a5->fields.visited;
    if ( visited == nullptr )
      goto LABEL_27;
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            visited,
            (Il2CppObject *)bag,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<Bag>.Add()) )
      return;
    visited = (System_Collections_Generic_HashSet_T__o *)bag->fields.items;
    if ( visited == nullptr )
LABEL_27:
      sub_CB6D80(visited);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v25,
      (System_Collections_Generic_List_object__o *)visited,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v27 = v25;
    v25.fields._list = nullptr;
    *(_QWORD *)&v25.fields._index = &v27;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v27,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext()) )
    {
      current = (Cordon_Domain_Stack_o *)v27.fields._current;
      if ( v27.fields._current != nullptr )
      {
        ids = a5->fields.ids;
        if ( ids == nullptr )
          sub_CB6D80(0);
        v14 = System.Collections.Generic.HashSet<object>$$Add(
                (System_Collections_Generic_HashSet_T__o *)ids,
                (Il2CppObject *)v27.fields._current[1].klass,
                (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
        if ( v14 )
        {
          Catalog = this->fields.Catalog;
          if ( Catalog == nullptr )
            sub_CB6D80(v14);
          Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
          if ( Items == nullptr )
            sub_CB6D80(0);
          if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                 Items,
                 (Il2CppObject *)current->fields.itemId,
                 &value,
                 (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
          {
            v19 = System.String$$op_Inequality(faction, (System_String_o *)StringLiteral_1, nullptr)
               && Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, current, nullptr)
               && Cordon.Domain.GameWorld$$TradeUnitPrice(this, current, faction, v18) > 0;
            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
              this,
              current->fields.itemId,
              current->fields.count,
              place,
              v19,
              a5,
              v17);
            if ( current->fields.loaded >= 1 )
            {
              v21 = Cordon.Domain.AmmoRules$$Selected_17655944((Cordon_Domain_ItemDef_o *)value, current, nullptr);
              `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                this,
                v21,
                current->fields.count * (__int64)current->fields.loaded,
                place,
                false,
                a5,
                v22);
            }
            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
              this,
              current->fields.scopeAddon,
              1,
              place,
              false,
              a5,
              v20);
            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
              this,
              current->fields.silencerAddon,
              1,
              place,
              false,
              a5,
              v23);
            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
              this,
              current->fields.launcherAddon,
              1,
              place,
              false,
              a5,
              v24);
          }
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v27,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  }
}

