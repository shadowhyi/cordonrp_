// Function: DoorBlocks
// Signature: public bool DoorBlocks(Point p, float feet, float radius) { }
// Resolved:  0x010C722C (via va)
// Source:    RVA 0x10C722C, Offset 0x10C322C, VA 0x10C722C

bool Cordon.Domain.GameWorld$$DoorBlocks(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        float feet,
        float radius,
        const MethodInfo *method)
{
  float z; // s10
  float x; // s11
  Cordon_Domain_GameWorld_o *v9; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v11; // x0
  bool v12; // w19
  Il2CppObject *current; // x20
  _BOOL8 v14; // x0
  _DWORD *monitor; // x24
  int v16; // w8
  unsigned int v17; // w25
  Cordon_Domain_BaseDoorView_o *v18; // x20
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+20h] [xbp-90h] BYREF
  Cordon_Domain_Point_o v22; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v24; // 0:s2.4,4:s3.4

  z = p.fields.z;
  x = p.fields.x;
  v9 = this;
  if ( (byte_2077449 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    byte_2077449 = 1;
  }
  State = v9->fields.State;
  memset(&v21, 0, sizeof(v21));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionBases) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v20,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v21 = v20;
  v20.fields._list = nullptr;
  *(_QWORD *)&v20.fields._index = &v21;
LABEL_6:
  while ( 1 )
  {
    v11 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v21,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    v12 = v11;
    if ( !v11 )
      break;
    current = v21.fields._current;
    if ( v21.fields._current == nullptr )
      sub_CB6D80(v11);
    b.fields.x = x;
    b.fields.z = z;
    if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)v21.fields._current[2].monitor, b, nullptr) < 54.0 )
    {
      monitor = current[7].monitor;
      if ( monitor == nullptr )
        sub_CB6D80(v14);
      v16 = monitor[6];
      if ( v16 >= 1 )
      {
        v17 = 0;
        while ( 1 )
        {
          if ( v17 >= v16 )
            sub_CB6D88(v14);
          v18 = *(Cordon_Domain_BaseDoorView_o **)&monitor[2 * v17 + 8];
          if ( v18 == nullptr )
            sub_CB6D80(v14);
          v24.fields.x = x;
          v24.fields.z = z;
          if ( Cordon.Domain.Point$$Distance(v18->fields.position, v24, nullptr) < (float)((float)(v18->fields.width
                                                                                                 + radius)
                                                                                         + 1.0) )
          {
            v22.fields.x = x;
            v22.fields.z = z;
            v14 = Cordon.Domain.DoorwayFit$$Contains(v18, v22, feet, radius, v18->fields.angle, nullptr);
            if ( v14 )
              goto LABEL_18;
          }
          v16 = monitor[6];
          if ( (int)++v17 >= v16 )
            goto LABEL_6;
        }
      }
    }
  }
LABEL_18:
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v21,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  return v12;
}

