// Function: ZoneHasContact
// Signature: private bool ZoneHasContact(NativeZone z, NativeAnomalyDef d) { }
// Resolved:  0x0102145C (via va)
// Source:    RVA 0x102145C, Offset 0x101D45C, VA 0x102145C

bool Cordon.Domain.GameWorld$$ZoneHasContact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        Cordon_Domain_NativeAnomalyDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *current; // x22
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x3
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  const MethodInfo_13EC898 *v14; // x1
  System_Collections_Generic_List_Enumerator_T__o *v15; // x0
  Cordon_Domain_WorldState_o *v16; // x8
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x3
  Il2CppObject *v19; // x22
  _BOOL8 v20; // x0
  const MethodInfo *v21; // x2
  System_Collections_Generic_List_Enumerator_T__o v23; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+20h] [xbp-90h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+40h] [xbp-70h] BYREF

  v6 = this;
  if ( (byte_2076FEF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FEF = 1;
  }
  State = v6->fields.State;
  memset(&v25, 0, sizeof(v25));
  memset(&v24, 0, sizeof(v24));
  if ( State != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)State->fields.players;
    if ( this != nullptr )
    {
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v23,
        (System_Collections_Generic_List_object__o *)this,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
      v25 = v23;
      v23.fields._list = nullptr;
      *(_QWORD *)&v23.fields._index = &v25;
      while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v25,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
      {
        current = (Cordon_Domain_Player_o *)v25.fields._current;
        v10 = Cordon.Domain.GameWorld$$Present(v6, (Cordon_Domain_Player_o *)v25.fields._current, v8);
        if ( v10 )
        {
          if ( current == nullptr )
            sub_CB6D80(v10);
          v12 = Cordon.Domain.GameWorld$$ZoneTouches(v6, z, d, current->fields.position, v11);
          if ( v12 )
          {
            if ( z == nullptr )
              sub_CB6D80(v12);
            if ( (!z->fields.temporary || !Cordon.Domain.GameWorld$$ArtifactImmune(v6, current, v13))
              && Cordon.Domain.GameWorld$$AnomalyContact(
                   v6,
                   current->fields.id,
                   current->fields.position,
                   z->fields.position,
                   v13) )
            {
              v14 = (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose();
              v15 = &v25;
LABEL_25:
              System.Collections.Generic.List.Enumerator<object>$$Dispose(v15, v14);
              return true;
            }
          }
        }
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v25,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
      v16 = v6->fields.State;
      if ( v16 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)v16->fields.npcs;
        if ( this != nullptr )
        {
          System.Collections.Generic.List<object>$$GetEnumerator(
            &v23,
            (System_Collections_Generic_List_object__o *)this,
            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
          v24 = v23;
          v23.fields._list = nullptr;
          *(_QWORD *)&v23.fields._index = &v24;
          while ( 1 )
          {
            v17 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                    &v24,
                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
            if ( !v17 )
              break;
            v19 = v24.fields._current;
            if ( v24.fields._current == nullptr )
              sub_CB6D80(v17);
            if ( *(float *)&v24.fields._current[3].monitor > 0.0 )
            {
              v20 = Cordon.Domain.GameWorld$$ZoneTouches(
                      v6,
                      z,
                      d,
                      (Cordon_Domain_Point_o)v24.fields._current[3].klass,
                      v18);
              if ( v20 )
              {
                if ( z == nullptr )
                  sub_CB6D80(v20);
                if ( Cordon.Domain.GameWorld$$AnomalyContact(
                       v6,
                       (System_String_o *)v19[1].klass,
                       (Cordon_Domain_Point_o)v19[3].klass,
                       z->fields.position,
                       v21) )
                {
                  v14 = (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose();
                  v15 = &v24;
                  goto LABEL_25;
                }
              }
            }
          }
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            &v24,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
          return false;
        }
      }
    }
  }
  sub_CB6D80(this);
}

