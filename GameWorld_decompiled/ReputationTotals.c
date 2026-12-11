// Function: ReputationTotals
// Signature: private Dictionary<string, ValueTuple<int, int>> ReputationTotals() { }
// Resolved:  0x010A6E74 (via va)
// Source:    RVA 0x10A6E74, Offset 0x10A2E74, VA 0x10A6E74

System_Collections_Generic_Dictionary_string__ValueTuple_int__int___o *Cordon.Domain.GameWorld$$ReputationTotals(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v2; // q0
  int v4; // w8
  System_StringComparer_c *v5; // x0
  System_Collections_Generic_IEqualityComparer_TKey__o *s_ordinal; // x21
  System_Collections_Generic_Dictionary_TKey__TValue__o *v7; // x19
  System_Collections_Generic_List_object__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v10; // x0
  Il2CppObject *current; // x21
  _BOOL8 v12; // x0
  Il2CppObject *v13; // x20
  int32_t Item1; // w27
  const MethodInfo *v15; // x2
  int32_t v16; // w0
  System_ValueTuple_int__int__o v18; // [xsp+8h] [xbp-88h] BYREF
  __int64 v19; // [xsp+10h] [xbp-80h]
  System_Collections_Generic_List_Enumerator_T__o *v20; // [xsp+18h] [xbp-78h]
  System_ValueTuple_int__int__o value; // [xsp+20h] [xbp-70h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v22; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077341 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&Method$System.ValueTuple<int, int>..ctor());
    byte_2077341 = 1;
  }
  memset(&v22, 0, sizeof(v22));
  v4 = *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1);
  value = 0;
  if ( v4 == 0 )
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v5 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v2);
    v5 = System.StringComparer_TypeInfo;
  }
  s_ordinal = (System_Collections_Generic_IEqualityComparer_TKey__o *)v5->static_fields->s_ordinal;
  v7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>_TypeInfo);
  System.Collections.Generic.Dictionary<object, ValueTuple<int, int>>$$.ctor_25679096(
    v7,
    s_ordinal,
    (const MethodInfo_187D4F8 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>..ctor());
  State = this->fields.State;
  if ( State == nullptr || (players = (System_Collections_Generic_List_object__o *)State->fields.players) == nullptr )
    sub_CB6D80(players);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v22,
    players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v19 = 0;
  v20 = &v22;
  while ( 1 )
  {
    v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v22,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v10 )
      break;
    current = v22.fields._current;
    if ( v22.fields._current == nullptr )
      sub_CB6D80(v10);
    if ( v7 == nullptr )
      sub_CB6D80(v10);
    v12 = System.Collections.Generic.Dictionary<object, ValueTuple<int, int>>$$TryGetValue(
            v7,
            *(Il2CppObject **)((char *)&v22.fields._current->klass + (unsigned __int64)&qword_20),
            &value,
            (const MethodInfo_187F4E4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>.TryGetValue());
    v13 = *(Il2CppObject **)((char *)&qword_20 + (_QWORD)current);
    Item1 = value.fields.Item1;
    v16 = Cordon.Domain.GameWorld$$PublicScore((Cordon_Domain_GameWorld_o *)v12, (Cordon_Domain_Player_o *)current, v15);
    v18 = 0;
    System.ValueTuple<int, int>$$.ctor(
      (System_ValueTuple_int__int__o)&v18,
      v16 + Item1,
      value.fields.Item2 + 1,
      (const MethodInfo_175863C *)Method$System.ValueTuple<int, int>..ctor());
    System.Collections.Generic.Dictionary<object, ValueTuple<int, int>>$$set_Item(
      v7,
      v13,
      v18,
      (const MethodInfo_187DCEC *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<int, int>>.set_Item());
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v22,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return (System_Collections_Generic_Dictionary_string__ValueTuple_int__int___o *)v7;
}

