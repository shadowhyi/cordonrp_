// Function: InitializeLegacyCombatSave
// Signature: private void InitializeLegacyCombatSave() { }
// Resolved:  0x00FB0984 (via va)
// Source:    RVA 0xFB0984, Offset 0xFAC984, VA 0xFB0984

void Cordon.Domain.GameWorld$$InitializeLegacyCombatSave(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Il2CppObject *current; // x8
  Cordon_Domain_WorldState_o *v6; // x8
  __int64 v7; // [xsp+8h] [xbp-58h]
  System_Collections_Generic_List_Enumerator_T__o *v8; // [xsp+10h] [xbp-50h]
  System_Collections_Generic_List_Enumerator_T__o v9; // [xsp+18h] [xbp-48h] BYREF

  v2 = this;
  if ( (byte_2076FA9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FA9 = 1;
  }
  State = v2->fields.State;
  memset(&v9, 0, sizeof(v9));
  if ( State == nullptr )
    goto LABEL_14;
  if ( State->fields.combatStatusVersion == 0 )
    State->fields.preciseClock = 0.0;
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
    goto LABEL_14;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v9,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v7 = 0;
  v8 = &v9;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v9,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v4 )
      break;
    current = v9.fields._current;
    if ( v9.fields._current == nullptr )
      sub_CB6D80(v4);
    *(Il2CppClass **)((char *)&v9.fields._current->klass + (unsigned __int64)&qword_208) = nullptr;
    *(_DWORD *)&byte_284[(_QWORD)current + 60] = 0;
    *(int *)((char *)&dword_200 + (_QWORD)current) = 0;
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v9,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v6 = v2->fields.State;
  if ( v6 == nullptr )
LABEL_14:
    sub_CB6D80(this);
  v6->fields.combatStatusVersion = 1;
}

