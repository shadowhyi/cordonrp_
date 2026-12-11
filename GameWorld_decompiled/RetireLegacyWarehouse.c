// Function: RetireLegacyWarehouse
// Signature: private void RetireLegacyWarehouse() { }
// Resolved:  0x00FBC4B4 (via va)
// Source:    RVA 0xFBC4B4, Offset 0xFB84B4, VA 0xFBC4B4

void Cordon.Domain.GameWorld$$RetireLegacyWarehouse(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_List_Player__o *players; // x0
  const MethodInfo *v4; // x1
  Cordon_Domain_WorldState_o *State; // x8
  int32_t legacyWarehouseRetiredVersion; // w9
  _BOOL8 v7; // x0
  _QWORD *monitor; // x8
  __int64 v9; // x8
  int32_t v10; // w2
  int v11; // w9
  Cordon_Domain_WorldState_o *v12; // x8
  __int64 v13; // x0
  System_InvalidOperationException_o *v14; // x19
  System_String_o *v15; // x0
  __int64 v16; // x0
  System_Collections_Generic_List_Enumerator_T__o v17; // [xsp+8h] [xbp-58h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v18; // [xsp+20h] [xbp-40h] BYREF

  if ( (byte_207749E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_207749E = 1;
  }
  memset(&v18, 0, sizeof(v18));
  players = (System_Collections_Generic_List_Player__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( ((unsigned __int8)players & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      legacyWarehouseRetiredVersion = State->fields.legacyWarehouseRetiredVersion;
      if ( legacyWarehouseRetiredVersion != 0 )
      {
        if ( legacyWarehouseRetiredVersion != 1 )
        {
          v13 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v14 = (System_InvalidOperationException_o *)sub_CB6D70(v13);
          v15 = (System_String_o *)sub_CB6B30(&StringLiteral_5932);
          System.InvalidOperationException$$.ctor_27416484(v14, v15, nullptr);
          v16 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.RetireLegacyWarehouse());
          sub_CB6C44(v14, v16);
        }
        Cordon.Domain.GameWorld$$ValidateRetiredWarehouse(this, v4);
        return;
      }
      players = State->fields.players;
      if ( players != nullptr )
      {
        System.Collections.Generic.List<object>$$GetEnumerator(
          &v17,
          (System_Collections_Generic_List_object__o *)players,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
        v18 = v17;
        v17.fields._list = nullptr;
        *(_QWORD *)&v17.fields._index = &v18;
        while ( 1 )
        {
          v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                 &v18,
                 (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
          if ( !v7 )
            break;
          if ( v18.fields._current == nullptr )
            sub_CB6D80(v7);
          monitor = v18.fields._current[48].monitor;
          if ( monitor == nullptr )
            sub_CB6D80(v7);
          v9 = monitor[2];
          if ( v9 == 0 )
            sub_CB6D80(v7);
          v10 = *(_DWORD *)(v9 + 24);
          v11 = *(_DWORD *)(v9 + 28) + 1;
          *(_DWORD *)(v9 + 24) = 0;
          *(_DWORD *)(v9 + 28) = v11;
          if ( v10 >= 1 )
            System.Array$$Clear(*(System_Array_o **)(v9 + 16), 0, v10, nullptr);
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v18,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
        v12 = this->fields.State;
        if ( v12 != nullptr )
        {
          v12->fields.legacyWarehouseRetiredVersion = 1;
          return;
        }
      }
    }
    sub_CB6D80(players);
  }
}

