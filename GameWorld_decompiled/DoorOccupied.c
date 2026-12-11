// Function: DoorOccupied
// Signature: private bool DoorOccupied(BaseDoorView d, float angle) { }
// Resolved:  0x010C9EA8 (via va)
// Source:    RVA 0x10C9EA8, Offset 0x10C5EA8, VA 0x10C9EA8

bool Cordon.Domain.GameWorld$$DoorOccupied(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_BaseDoorView_o *d,
        float angle,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_WorldState_o *State; // x8
  float v8; // s12
  const MethodInfo *v9; // x2
  Il2CppObject *current; // x21
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  float v13; // s10
  float v14; // s11
  float v15; // s2
  const MethodInfo_13EC898 *v16; // x1
  System_Collections_Generic_List_Enumerator_T__o *v17; // x0
  Cordon_Domain_WorldState_o *v18; // x8
  _BOOL8 v19; // x0
  Il2CppObject *v20; // x21
  const MethodInfo *v21; // x2
  float v22; // s10
  float v23; // s11
  float v24; // s2
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+0h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v27; // [xsp+18h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v28; // [xsp+30h] [xbp-90h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v31; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v32; // 0:s0.4,4:s1.4

  v6 = this;
  if ( (byte_2077442 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2077442 = 1;
  }
  memset(&v28, 0, sizeof(v28));
  memset(&v27, 0, sizeof(v27));
  if ( d != nullptr )
  {
    State = v6->fields.State;
    if ( State != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)State->fields.players;
      if ( this != nullptr )
      {
        v8 = d->fields.width + 1.0;
        System.Collections.Generic.List<object>$$GetEnumerator(
          &v26,
          (System_Collections_Generic_List_object__o *)this,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
        v28 = v26;
        v26.fields._list = nullptr;
        *(_QWORD *)&v26.fields._index = &v28;
        while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                  &v28,
                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
        {
          current = v28.fields._current;
          v11 = Cordon.Domain.GameWorld$$Present(v6, (Cordon_Domain_Player_o *)v28.fields._current, v9);
          if ( v11 )
          {
            if ( current == nullptr )
              sub_CB6D80(v11);
            if ( *(float *)&current[10].monitor > 0.0
              && Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)current[9].monitor, d->fields.position, nullptr) < v8 )
            {
              v13 = *(float *)&current[9].monitor;
              v14 = *((float *)&current[9].monitor + 1);
              point.fields.x = v13;
              point.fields.z = v14;
              v15 = Cordon.Domain.GameWorld$$PreviewElevation(v6, point, (System_String_o *)current[1].klass, v12);
              p.fields.x = v13;
              p.fields.z = v14;
              if ( Cordon.Domain.DoorwayFit$$Contains(d, p, v15, 0.38f, angle, nullptr) )
              {
                v16 = (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose();
                v17 = &v28;
LABEL_23:
                System.Collections.Generic.List.Enumerator<object>$$Dispose(v17, v16);
                return true;
              }
            }
          }
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v28,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
        v18 = v6->fields.State;
        if ( v18 != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)v18->fields.npcs;
          if ( this != nullptr )
          {
            System.Collections.Generic.List<object>$$GetEnumerator(
              &v27,
              (System_Collections_Generic_List_object__o *)this,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
            v26.fields._list = nullptr;
            *(_QWORD *)&v26.fields._index = &v27;
            while ( 1 )
            {
              v19 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                      &v27,
                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
              if ( !v19 )
                break;
              v20 = v27.fields._current;
              if ( v27.fields._current == nullptr )
                sub_CB6D80(v19);
              if ( *(float *)((char *)&v27.fields._current->klass + (unsigned __int64)&word_38) > 0.0
                && Cordon.Domain.Point$$Distance(
                     *(Cordon_Domain_Point_o *)((char *)&v27.fields._current->klass + (unsigned __int64)&dword_30),
                     d->fields.position,
                     nullptr) < v8 )
              {
                v22 = *(float *)((char *)&dword_30 + (_QWORD)v20);
                v23 = *(float *)((char *)&dword_30 + (_QWORD)v20 + 4);
                v31.fields.x = v22;
                v31.fields.z = v23;
                v24 = Cordon.Domain.GameWorld$$PreviewElevation(
                        v6,
                        v31,
                        *(System_String_o **)((char *)&word_10 + (_QWORD)v20),
                        v21);
                v32.fields.x = v22;
                v32.fields.z = v23;
                if ( Cordon.Domain.DoorwayFit$$Contains(d, v32, v24, 0.42f, angle, nullptr) )
                {
                  v16 = (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose();
                  v17 = &v27;
                  goto LABEL_23;
                }
              }
            }
            System.Collections.Generic.List.Enumerator<object>$$Dispose(
              &v27,
              (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
            return false;
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

