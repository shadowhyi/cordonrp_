// Function: PremiumRepairQuote
// Signature: public int PremiumRepairQuote(Player p) { }
// Resolved:  0x010ADA98 (via va)
// Source:    RVA 0x10ADA98, Offset 0x10A9A98, VA 0x10ADA98

int32_t Cordon.Domain.GameWorld$$PremiumRepairQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *items; // x0
  Cordon_Domain_Bag_o *bag; // x8
  int v7; // w23
  int64_t v8; // x19
  const MethodInfo *v9; // x2
  Il2CppObject *current; // x22
  _BOOL8 v11; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v13; // x0
  Il2CppObject *v14; // x0
  const MethodInfo *v15; // x3
  int32_t v16; // w0
  const MethodInfo *v17; // x1
  long double v18; // q0
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+8h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+20h] [xbp-60h] BYREF

  if ( (byte_20773BE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    byte_20773BE = 1;
  }
  items = nullptr;
  memset(&v21, 0, sizeof(v21));
  if ( p != nullptr && this->fields.CirculationEconomyEnabled )
  {
    bag = p->fields.bag;
    if ( bag == nullptr || (items = (System_Collections_Generic_List_object__o *)bag->fields.items) == nullptr )
      sub_CB6D80(items);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v20,
      items,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v7 = 0;
    v21 = v20;
    v8 = 0;
    v20.fields._list = nullptr;
    *(_QWORD *)&v20.fields._index = &v21;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v21,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext()) )
    {
      current = v21.fields._current;
      v11 = Cordon.Domain.GameWorld$$PremiumRepairEligible(this, (Cordon_Domain_Stack_o *)v21.fields._current, v9);
      if ( v11 )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v11);
        if ( current == nullptr )
          sub_CB6D80(v11);
        v13 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( v13 == nullptr )
          sub_CB6D80(0);
        v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                v13,
                (Il2CppObject *)current[1].monitor,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v16 = Cordon.Domain.GameWorld$$RepairPrice(
                this,
                p,
                (Cordon_Domain_ItemDef_o *)v14,
                *(float *)&current[5].monitor,
                v15);
        if ( v16 >= 1 )
        {
          v8 += (unsigned int)v16;
          ++v7;
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v21,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    if ( v7 <= 1 )
    {
      LODWORD(items) = 0;
    }
    else
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      LODWORD(items) = Cordon.Domain.GameWorld$$PremiumRepairTotal(v8, v17);
    }
  }
  return (int)items;
}

