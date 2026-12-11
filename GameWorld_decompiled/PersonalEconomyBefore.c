// Function: PersonalEconomyBefore
// Signature: private List<ValueTuple<Player, long>> PersonalEconomyBefore(Command c) { }
// Resolved:  0x00FCE798 (via va)
// Source:    RVA 0xFCE798, Offset 0xFCA798, VA 0xFCE798

System_Collections_Generic_List_ValueTuple_Player__long___o *Cordon.Domain.GameWorld$$PersonalEconomyBefore(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  System_Collections_Generic_List_Player__o *v5; // x0
  long double v6; // q0
  System_Collections_Generic_List_T__o *v7; // x19
  System_String_o *kind; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Player__o *players; // x8
  int32_t size; // w21
  Cordon_Domain_WorldState_o *v12; // x8
  long double v13; // q0
  Il2CppObject *current; // x20
  Il2CppObject *v15; // x2
  const MethodInfo_175DA20 *v16; // x4
  __int64 v17; // x0
  System_Object_array *items; // x8
  _QWORD *v19; // x9
  __int64 v20; // x10
  System_ValueTuple_object__long__o *v21; // x0
  System_ValueTuple_object__long__o v23; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+18h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+30h] [xbp-60h] BYREF
  System_ValueTuple_object__long__o v26; // 0:x0.16
  System_ValueTuple_object__long__o item; // 0:x1.16

  if ( (byte_2077016 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Player, long>>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<Player, long>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<ValueTuple<Player, long>>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&Method$System.ValueTuple<Player, long>..ctor());
    byte_2077016 = 1;
  }
  memset(&v25, 0, sizeof(v25));
  v5 = (System_Collections_Generic_List_Player__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                      this,
                                                      (const MethodInfo *)c);
  v7 = nullptr;
  if ( ((unsigned __int8)v5 & 1) != 0 )
  {
    if ( this->fields._TesterMode_k__BackingField )
      return nullptr;
    if ( c == nullptr )
      goto LABEL_26;
    kind = c->fields.kind;
    if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    v5 = (System_Collections_Generic_List_Player__o *)Cordon.Domain.PersonalEconomyRules$$Channel(kind, nullptr);
    if ( ((unsigned int)v5 & 0x80000000) != 0 )
      return nullptr;
    State = this->fields.State;
    if ( State == nullptr
      || (players = State->fields.players) == nullptr
      || (size = players->fields._size,
          v7 = (System_Collections_Generic_List_T__o *)sub_CB6D70(System.Collections.Generic.List<ValueTuple<Player, long>>_TypeInfo),
          System.Collections.Generic.List<ValueTuple<object, long>>$$.ctor_22086848(
            v7,
            size,
            (const MethodInfo_15104C0 *)Method$System.Collections.Generic.List<ValueTuple<Player, long>>..ctor()),
          (v12 = this->fields.State) == nullptr)
      || (v5 = v12->fields.players) == nullptr )
    {
LABEL_26:
      sub_CB6D80(v5);
    }
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v24,
      (System_Collections_Generic_List_object__o *)v5,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v25 = v24;
    v24.fields._list = nullptr;
    *(_QWORD *)&v24.fields._index = &v25;
    while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v25,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
    {
      current = v25.fields._current;
      if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      v15 = (Il2CppObject *)Cordon.Domain.PersonalEconomyRules$$Funds((Cordon_Domain_Player_o *)current, nullptr);
      v23.fields.Item1 = nullptr;
      v23.fields.Item2 = 0;
      v26.fields.Item1 = (Il2CppObject *)&v23;
      v26.fields.Item2 = (int64_t)current;
      System.ValueTuple<object, long>$$.ctor(v26, v15, Method$System.ValueTuple<Player, long>..ctor(), v16);
      if ( v7 == nullptr
        || (item = v23,
            items = v7->fields._items,
            v19 = Method$System.Collections.Generic.List<ValueTuple<Player, long>>.Add(),
            ++v7->fields._version,
            items == nullptr) )
      {
        sub_CB6D80(v17);
      }
      v20 = v7->fields._size;
      if ( (unsigned int)v20 >= LODWORD(items->max_length) )
      {
        System.Collections.Generic.List<ValueTuple<object, long>>$$AddWithResize(
          v7,
          item,
          *(const MethodInfo_1510CE4 **)(*(_QWORD *)(v19[4] + 192LL) + 112LL));
      }
      else
      {
        v21 = (System_ValueTuple_object__long__o *)(&items->obj + v20);
        v7->fields._size = v20 + 1;
        v21[2] = item;
        sub_CB6AC8(&v21[2], 0);
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v25,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  }
  return (System_Collections_Generic_List_ValueTuple_Player__long___o *)v7;
}

