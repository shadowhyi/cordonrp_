// Function: HasConnectedTechnician
// Signature: private bool HasConnectedTechnician(string faction) { }
// Resolved:  0x010C487C (via va)
// Source:    RVA 0x10C487C, Offset 0x10C087C, VA 0x10C487C

bool Cordon.Domain.GameWorld$$HasConnectedTechnician(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  bool v7; // w21
  Il2CppObject *current; // x22
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  _BOOL8 v11; // x0
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_List_Enumerator_T__o v14; // [xsp+18h] [xbp-58h] BYREF

  v4 = this;
  if ( (byte_207742F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_207742F = 1;
  }
  State = v4->fields.State;
  memset(&v14, 0, sizeof(v14));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.players) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v14,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v14,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    v7 = v6;
    if ( !v6 )
      break;
    current = v14.fields._current;
    if ( v14.fields._current == nullptr )
      sub_CB6D80(v6);
    v9 = System.String$$op_Equality(
           *(System_String_o **)((char *)&v14.fields._current->klass + (unsigned __int64)&qword_20),
           faction,
           nullptr);
    if ( v9 )
    {
      v11 = Cordon.Domain.GameWorld$$FactionTechnician(
              (Cordon_Domain_GameWorld_o *)v9,
              (Cordon_Domain_Player_o *)current,
              v10);
      if ( v11 )
      {
        v12 = v4->fields.State;
        if ( v12 == nullptr )
          sub_CB6D80(v11);
        if ( v12->fields.time - *(double *)((char *)&qword_D8 + (_QWORD)current) <= 15.0 )
          break;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v14,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return v7;
}

