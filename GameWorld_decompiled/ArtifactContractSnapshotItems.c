// Function: ArtifactContractSnapshotItems
// Signature: private Dictionary<string, Stack> ArtifactContractSnapshotItems(Player p) { }
// Resolved:  0x0108AEC8 (via va)
// Source:    RVA 0x108AEC8, Offset 0x1086EC8, VA 0x108AEC8

System_Collections_Generic_Dictionary_string__Stack__o *Cordon.Domain.GameWorld$$ArtifactContractSnapshotItems(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v5; // q0
  System_Collections_Generic_Dictionary_object__object__o *v6; // x19
  System_StringComparer_c *v7; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *s_ordinal; // x22
  System_Collections_Generic_List_object__o *items; // x0
  Cordon_Domain_Bag_o *bag; // x8
  _BOOL8 v11; // x0
  long double v12; // q0
  Cordon_Domain_Stack_o *current; // x22
  System_String_o *monitor; // x23
  const MethodInfo *v15; // x4
  _BOOL8 v16; // x0
  const MethodInfo *v17; // x2
  int32_t v18; // w0
  const MethodInfo *v19; // x2
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+0h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v23; // [xsp+20h] [xbp-70h] BYREF

  if ( (byte_207722E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Stack>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Stack>..ctor()_33177848);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Stack>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, Stack>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207722E = 1;
  }
  memset(&v23, 0, sizeof(v23));
  value = nullptr;
  v6 = nullptr;
  if ( Cordon.Domain.GameWorld$$ArtifactContractAudience(this, p, method) )
  {
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
    if ( byte_207662D == 0 )
    {
      sub_CB6B1C(&System.StringComparer_TypeInfo);
      byte_207662D = 1;
    }
    v7 = System.StringComparer_TypeInfo;
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v5);
      v7 = System.StringComparer_TypeInfo;
    }
    s_ordinal = (System_Collections_Generic_IEqualityComparer_TKey__o *)v7->static_fields->s_ordinal;
    v6 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, Stack>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
      v6,
      s_ordinal,
      (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, Stack>..ctor()_33177848);
    if ( p == nullptr
      || (bag = p->fields.bag) == nullptr
      || (items = (System_Collections_Generic_List_object__o *)bag->fields.items) == nullptr )
    {
      sub_CB6D80(items);
    }
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v21,
      items,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    v23 = v21;
    v21.fields._list = nullptr;
    *(_QWORD *)&v21.fields._index = &v23;
    while ( 1 )
    {
      v11 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v23,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
      if ( !v11 )
        break;
      current = (Cordon_Domain_Stack_o *)v23.fields._current;
      if ( v23.fields._current == nullptr )
        sub_CB6D80(v11);
      monitor = (System_String_o *)v23.fields._current[1].monitor;
      if ( *(&Cordon.Domain.ArtifactContractRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      if ( Cordon.Domain.ArtifactContractRules$$SupportsItem(monitor, nullptr) )
      {
        v16 = Cordon.Domain.GameWorld$$ArtifactContractItem(this, p, current, current->fields.itemId, v15);
        if ( v16 )
        {
          if ( v6 == nullptr )
            sub_CB6D80(v16);
          if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  v6,
                  (Il2CppObject *)current->fields.itemId,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Stack>.TryGetValue())
            || (v18 = Cordon.Domain.GameWorld$$ReferencePrice(this, current, v17)) < Cordon.Domain.GameWorld$$ReferencePrice(
                                                                                       this,
                                                                                       (Cordon_Domain_Stack_o *)value,
                                                                                       v19) )
          {
            System.Collections.Generic.Dictionary<object, object>$$set_Item(
              v6,
              (Il2CppObject *)current->fields.itemId,
              (Il2CppObject *)current,
              (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Stack>.set_Item());
          }
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v23,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  }
  return (System_Collections_Generic_Dictionary_string__Stack__o *)v6;
}

