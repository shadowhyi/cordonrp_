// Function: HostilePlayerNearSpawn
// Signature: private bool HostilePlayerNearSpawn(Npc n, Point point, List<Player> players, bool recheckPresence) { }
// Resolved:  0x01033C54 (via va)
// Source:    RVA 0x1033C54, Offset 0x102FC54, VA 0x1033C54

bool Cordon.Domain.GameWorld$$HostilePlayerNearSpawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Point_o point,
        System_Collections_Generic_List_Player__o *players,
        bool recheckPresence,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v11; // x21
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  bool v14; // w22
  Il2CppObject *current; // x23
  const MethodInfo *v16; // x2
  System_String_o *v17; // x0
  const MethodInfo *v18; // x3
  System_String_o *v19; // x0
  const MethodInfo *v20; // x2
  System_String_o *v21; // x1
  const MethodInfo *v22; // x3
  System_String_o *v23; // x0
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+20h] [xbp-80h] BYREF
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v28; // 0:s2.4,4:s3.4

  z = point.fields.z;
  x = point.fields.x;
  v11 = this;
  if ( (byte_2076FF7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10412);
    byte_2076FF7 = 1;
  }
  memset(&v26, 0, sizeof(v26));
  if ( players == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v25,
    (System_Collections_Generic_List_object__o *)players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v26 = v25;
  v25.fields._list = nullptr;
  *(_QWORD *)&v25.fields._index = &v26;
  while ( 1 )
  {
    v12 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v26,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    v14 = v12;
    if ( !v12 )
      break;
    current = v26.fields._current;
    if ( recheckPresence )
    {
      if ( Cordon.Domain.GameWorld$$Present(v11, (Cordon_Domain_Player_o *)v26.fields._current, v13) )
      {
        v17 = Cordon.Domain.GameWorld$$NpcFaction(v11, n, v16);
        if ( current == nullptr )
          sub_CB6D80(v17);
        v19 = Cordon.Domain.GameWorld$$Relation(v11, v17, (System_String_o *)current[2].klass, v18);
        if ( System.String$$op_Equality(v19, (System_String_o *)StringLiteral_10412, nullptr) )
        {
          b.fields.x = x;
          b.fields.z = z;
          if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)current[9].monitor, b, nullptr) < 22.0 )
            break;
        }
      }
    }
    else
    {
      if ( v26.fields._current == nullptr )
        sub_CB6D80(v12);
      v28.fields.x = x;
      v28.fields.z = z;
      if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)v26.fields._current[9].monitor, v28, nullptr) < 22.0 )
      {
        v21 = Cordon.Domain.GameWorld$$NpcFaction(v11, n, v20);
        v23 = Cordon.Domain.GameWorld$$Relation(v11, v21, (System_String_o *)current[2].klass, v22);
        if ( System.String$$op_Equality(v23, (System_String_o *)StringLiteral_10412, nullptr) )
          break;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v26,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return v14;
}

