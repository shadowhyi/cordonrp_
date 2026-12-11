// Function: Broadcast
// Signature: private void Broadcast(string message) { }
// Resolved:  0x01009490 (via va)
// Source:    RVA 0x1009490, Offset 0x1005490, VA 0x1009490

void Cordon.Domain.GameWorld$$Broadcast(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *message,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x2
  long double v7; // q0
  Il2CppObject *current; // x20
  __int64 v9; // [xsp+8h] [xbp-58h]
  System_Collections_Generic_List_Enumerator_T__o *v10; // [xsp+10h] [xbp-50h]
  System_Collections_Generic_List_Enumerator_T__o v11; // [xsp+18h] [xbp-48h] BYREF

  v4 = this;
  if ( (byte_2076FDC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FDC = 1;
  }
  State = v4->fields.State;
  memset(&v11, 0, sizeof(v11));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v11,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v9 = 0;
  v10 = &v11;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v11,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = v11.fields._current;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)current, message, v6);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v11,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

