// Function: ZoneRaidQuestPending
// Signature: private bool ZoneRaidQuestPending() { }
// Resolved:  0x01063C28 (via va)
// Source:    RVA 0x1063C28, Offset 0x105FC28, VA 0x1063C28

bool Cordon.Domain.GameWorld$$ZoneRaidQuestPending(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v4; // x2
  Il2CppObject *current; // x20
  _BOOL8 v6; // x0
  System_Collections_Generic_List_object__o *klass; // x0
  __int128 v8; // q0
  _BOOL8 v9; // x0
  Il2CppObject *v10; // x20
  _BOOL8 v11; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  _BOOL8 v14; // x0
  Il2CppObject *v15; // x8
  unsigned int v16; // w21
  _DWORD *monitor; // x8
  unsigned int v18; // w9
  __int64 v19; // x8
  _DWORD *v20; // x8
  __int64 v21; // x8
  Il2CppClass *v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x10
  int v25; // w22
  bool v26; // w20
  System_Collections_Generic_List_Enumerator_T__o v28; // [xsp+10h] [xbp-C0h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v31; // [xsp+50h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_20770E6 & 1) == 0 )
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
    sub_CB6B1C(&StringLiteral_9305);
    sub_CB6B1C(&StringLiteral_6588);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7779);
    byte_20770E6 = 1;
  }
  State = v2->fields.State;
  memset(&v31, 0, sizeof(v31));
  memset(&v30, 0, sizeof(v30));
  value = nullptr;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v28,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v31 = v28;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v31,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = v31.fields._current;
    v6 = Cordon.Domain.GameWorld$$Present(v2, (Cordon_Domain_Player_o *)v31.fields._current, v4);
    if ( v6 )
    {
      if ( current == nullptr )
        sub_CB6D80(v6);
      klass = (System_Collections_Generic_List_object__o *)current[50].klass;
      if ( klass == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v28,
        klass,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
      v8 = *(_OWORD *)&v28.fields._list;
      v28.fields._list = nullptr;
      *(_QWORD *)&v28.fields._index = &v30;
      *(_OWORD *)&v30.fields._list = v8;
      v30.fields._current = v28.fields._current;
      while ( 1 )
      {
        v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
               &v30,
               (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
        if ( !v9 )
          break;
        v10 = v30.fields._current;
        if ( v30.fields._current == nullptr )
          sub_CB6D80(v9);
        v11 = System.String$$op_Inequality(
                (System_String_o *)v30.fields._current[1].monitor,
                (System_String_o *)StringLiteral_6588,
                nullptr);
        if ( !v11 )
        {
          Catalog = v2->fields.Catalog;
          if ( Catalog == nullptr )
            sub_CB6D80(v11);
          Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
          if ( Quests == nullptr )
            sub_CB6D80(0);
          v14 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  Quests,
                  (Il2CppObject *)v10[1].klass,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
          if ( v14 )
          {
            v15 = value;
            if ( value == nullptr )
LABEL_39:
              sub_CB6D80(v14);
            v16 = 0;
            while ( 1 )
            {
              monitor = v15[5].monitor;
              if ( monitor == nullptr )
                sub_CB6D80(v14);
              v18 = monitor[6];
              if ( (int)v16 >= (int)v18 )
                break;
              if ( v16 >= v18 )
                sub_CB6D88(v14);
              v19 = *(_QWORD *)&monitor[2 * v16 + 8];
              if ( v19 == 0 )
                sub_CB6D80(v14);
              v14 = System.String$$op_Equality(
                      *(System_String_o **)(v19 + 16),
                      (System_String_o *)StringLiteral_7779,
                      nullptr);
              v15 = value;
              if ( v14 )
              {
                if ( value == nullptr )
                  sub_CB6D80(v14);
                v20 = value[5].monitor;
                if ( v20 == nullptr )
                  sub_CB6D80(v14);
                if ( v16 >= v20[6] )
                  sub_CB6D88(v14);
                v21 = *(_QWORD *)&v20[2 * v16 + 8];
                if ( v21 == 0 )
                  sub_CB6D80(v14);
                v14 = System.String$$op_Equality(
                        *(System_String_o **)(v21 + 24),
                        (System_String_o *)StringLiteral_9305,
                        nullptr);
                if ( v14 )
                {
                  v22 = v10[2].klass;
                  if ( v22 == nullptr )
                    sub_CB6D80(v14);
                  if ( v16 >= LODWORD(v22->_1.namespaze) )
                    sub_CB6D88(v14);
                  v15 = value;
                  if ( value == nullptr )
                    sub_CB6D80(v14);
                  v23 = value[5].monitor;
                  if ( v23 == nullptr )
                    sub_CB6D80(v14);
                  if ( v16 >= v23[6] )
                    sub_CB6D88(v14);
                  v24 = *(_QWORD *)&v23[2 * v16 + 8];
                  if ( v24 == 0 )
                    sub_CB6D80(v14);
                  if ( *((_DWORD *)&v22->_1.byval_arg.data + (int)v16) < *(_DWORD *)(v24 + 40) )
                  {
                    v25 = 9;
                    v26 = true;
                    goto LABEL_41;
                  }
                }
                else
                {
                  v15 = value;
                }
              }
              ++v16;
              if ( v15 == nullptr )
                goto LABEL_39;
            }
          }
        }
      }
      v26 = false;
      v25 = 2;
LABEL_41:
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v30,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
      if ( (v25 | 2) != 2 )
        goto LABEL_60;
    }
  }
  v26 = false;
LABEL_60:
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v31,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return v26;
}

