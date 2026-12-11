// Function: ALifeUnobserved
// Signature: private static bool ALifeUnobserved(Point at, List<Player> players, float radius) { }
// Resolved:  0x010528AC (via va)
// Source:    RVA 0x10528AC, Offset 0x104E8AC, VA 0x10528AC

bool Cordon.Domain.GameWorld$$ALifeUnobserved(
        Cordon_Domain_Point_o at,
        System_Collections_Generic_List_Player__o *players,
        float radius,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Collections_Generic_List_object__o *v7; // x19
  float v8; // s10
  _BOOL8 v9; // x0
  bool v10; // w19
  System_Collections_Generic_List_Enumerator_T__o v12; // [xsp+18h] [xbp-58h] BYREF

  z = at.fields.z;
  x = at.fields.x;
  v7 = (System_Collections_Generic_List_object__o *)players;
  if ( (byte_207705F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    players = (System_Collections_Generic_List_Player__o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_207705F = 1;
  }
  memset(&v12, 0, sizeof(v12));
  if ( v7 == nullptr )
    sub_CB6D80(players);
  v8 = radius * radius;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v12,
    v7,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  do
  {
    v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v12,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v9 )
      break;
    if ( v12.fields._current == nullptr )
      sub_CB6D80(v9);
  }
  while ( (float)((float)((float)(*(float *)((char *)&v12.fields._current->klass + (unsigned __int64)&qword_98) - x)
                        * (float)(*(float *)((char *)&v12.fields._current->klass + (unsigned __int64)&qword_98) - x))
                + (float)((float)(*(float *)((char *)&v12.fields._current->klass + (unsigned __int64)&qword_98 + 4) - z)
                        * (float)(*(float *)((char *)&v12.fields._current->klass + (unsigned __int64)&qword_98 + 4) - z))) > v8 );
  v10 = !v9;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v12,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return v10;
}

