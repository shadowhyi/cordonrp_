// Function: InitializeQuestCooldownReset
// Signature: private void InitializeQuestCooldownReset() { }
// Resolved:  0x00FC5318 (via va)
// Source:    RVA 0xFC5318, Offset 0xFC1318, VA 0xFC5318

void Cordon.Domain.GameWorld$$InitializeQuestCooldownReset(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_List_Player__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v5; // x0
  Il2CppClass *klass; // x0
  __int128 v7; // q0
  _BOOL8 v8; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x20
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_List_Enumerator_T__o v13; // [xsp+28h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v14; // [xsp+40h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v15; // [xsp+60h] [xbp-80h] BYREF
  Il2CppObject *value; // [xsp+88h] [xbp-58h] BYREF

  if ( (byte_2077319 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_7316);
    byte_2077319 = 1;
  }
  memset(&v15, 0, sizeof(v15));
  memset(&v14, 0, sizeof(v14));
  value = nullptr;
  players = (System_Collections_Generic_List_Player__o *)Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, method);
  if ( ((unsigned __int8)players & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_31;
    if ( State->fields.questCooldownResetVersion != 0 )
      return;
    players = State->fields.players;
    if ( players == nullptr )
      goto LABEL_31;
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v13,
      (System_Collections_Generic_List_object__o *)players,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
    v15 = v13;
    while ( 1 )
    {
      v5 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v15,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
      if ( !v5 )
        break;
      if ( v15.fields._current == nullptr )
        sub_CB6D80(v5);
      klass = v15.fields._current[50].klass;
      if ( klass == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v13,
        (System_Collections_Generic_List_object__o *)klass,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
      v7 = *(_OWORD *)&v13.fields._list;
      v13.fields._list = nullptr;
      *(_QWORD *)&v13.fields._index = &v14;
      *(_OWORD *)&v14.fields._list = v7;
      v14.fields._current = v13.fields._current;
      while ( 1 )
      {
        v8 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
               &v14,
               (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
        if ( !v8 )
          break;
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v8);
        current = v14.fields._current;
        if ( v14.fields._current == nullptr )
          sub_CB6D80(v8);
        Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
        if ( Quests == nullptr )
          sub_CB6D80(0);
        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               Quests,
               (Il2CppObject *)v14.fields._current[1].klass,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue())
          && (System.String$$op_Equality(
                (System_String_o *)current[1].monitor,
                (System_String_o *)StringLiteral_7129,
                nullptr)
           || System.String$$op_Equality(
                (System_String_o *)current[1].monitor,
                (System_String_o *)StringLiteral_7316,
                nullptr)
           && Cordon.Domain.RegularQuestExpansion$$Repeatable((Cordon_Domain_QuestDef_o *)value, nullptr)) )
        {
          current[2].monitor = nullptr;
        }
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v14,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v15,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    v12 = this->fields.State;
    if ( v12 == nullptr )
LABEL_31:
      sub_CB6D80(players);
    v12->fields.questCooldownResetVersion = 1;
  }
}

