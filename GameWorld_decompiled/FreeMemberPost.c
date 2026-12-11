// Function: FreeMemberPost
// Signature: private string FreeMemberPost(string faction, Player exclude) { }
// Resolved:  0x0108F35C (via va)
// Source:    RVA 0x108F35C, Offset 0x108B35C, VA 0x108F35C

System_String_o *Cordon.Domain.GameWorld$$FreeMemberPost(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_Player_o *exclude,
        const MethodInfo *method)
{
  Cordon_Domain_FactionStructureDef_o *v7; // x0
  Cordon_Domain_FactionStructureDef_o *v8; // x20
  System_Collections_Generic_HashSet_T__o *v9; // x19
  System_Collections_Generic_List_Player__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v12; // x0
  Il2CppObject *current; // x26
  _BOOL8 v14; // x0
  long double v15; // q0
  Cordon_Domain_FactionPostDef_array *posts; // x21
  int max_length; // w8
  int i; // w25
  Cordon_Domain_FactionPostDef_o *v19; // x26
  System_String_o *v20; // x20
  __int64 *p_fields; // x26
  System_String_o *id; // t1
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+20h] [xbp-70h] BYREF

  if ( (byte_20772AC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_9415);
    sub_CB6B1C(&StringLiteral_1);
    byte_20772AC = 1;
  }
  memset(&v25, 0, sizeof(v25));
  v7 = Cordon.Domain.GameWorld$$LiveStructure(this, faction, (const MethodInfo *)exclude);
  if ( v7 != nullptr )
  {
    v8 = v7;
    v9 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
    System.Collections.Generic.HashSet<object>$$.ctor(
      v9,
      (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_28;
    players = State->fields.players;
    if ( players == nullptr )
      goto LABEL_28;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v24,
      (System_Collections_Generic_List_object__o *)players,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v25 = v24;
    v24.fields._list = nullptr;
    *(_QWORD *)&v24.fields._index = &v25;
    while ( 1 )
    {
      v12 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v25,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
      if ( !v12 )
        break;
      current = v25.fields._current;
      if ( (Cordon_Domain_Player_o *)v25.fields._current != exclude )
      {
        if ( v25.fields._current == nullptr )
          sub_CB6D80(v12);
        v14 = System.String$$op_Equality((System_String_o *)v25.fields._current[2].klass, faction, nullptr);
        if ( v14 )
        {
          if ( v9 == nullptr )
            sub_CB6D80(v14);
          System.Collections.Generic.HashSet<object>$$Add(
            v9,
            (Il2CppObject *)current[42].monitor,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v25,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    posts = v8->fields.posts;
    if ( posts == nullptr )
LABEL_28:
      sub_CB6D80(players);
    max_length = posts->max_length;
    if ( max_length < 1 )
    {
      p_fields = &StringLiteral_9415;
    }
    else
    {
      for ( i = 0; i < max_length; ++i )
      {
        if ( i >= (unsigned int)max_length )
          sub_CB6D88(players);
        v19 = posts->m_Items[i];
        if ( v19 == nullptr )
          goto LABEL_28;
        id = v19->fields.id;
        p_fields = (__int64 *)&v19->fields;
        v20 = id;
        if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        players = (System_Collections_Generic_List_Player__o *)Cordon.Domain.FactionRanks$$Member(v20, nullptr);
        if ( ((unsigned __int8)players & 1) != 0 )
        {
          if ( v9 == nullptr )
            goto LABEL_28;
          players = (System_Collections_Generic_List_Player__o *)System.Collections.Generic.HashSet<object>$$Contains(
                                                                   v9,
                                                                   (Il2CppObject *)*p_fields,
                                                                   (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains());
          if ( ((unsigned __int8)players & 1) == 0 )
            return (System_String_o *)*p_fields;
        }
        max_length = posts->max_length;
      }
      p_fields = &StringLiteral_9415;
    }
  }
  else
  {
    p_fields = &StringLiteral_1;
  }
  return (System_String_o *)*p_fields;
}

