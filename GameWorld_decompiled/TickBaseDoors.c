// Function: TickBaseDoors
// Signature: private void TickBaseDoors(float dt) { }
// Resolved:  0x01026FB0 (via va)
// Source:    RVA 0x1026FB0, Offset 0x1022FB0, VA 0x1026FB0

void Cordon.Domain.GameWorld$$TickBaseDoors(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  float v6; // s8
  System_Math_c *v7; // x0
  long double v8; // q0
  _DWORD *monitor; // x25
  int v10; // w8
  int i; // w26
  Cordon_Domain_BaseDoorView_o *v12; // x20
  float targetAngle; // s9
  float angle; // s10
  float v15; // s10
  float v16; // s9
  float v17; // s12
  int32_t v18; // w21
  float v19; // s9
  const MethodInfo *v20; // x2
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v22; // [xsp+20h] [xbp-90h] BYREF

  v4 = this;
  if ( (byte_2077448 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077448 = 1;
  }
  State = v4->fields.State;
  memset(&v22, 0, sizeof(v22));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionBases) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v21,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v22 = v21;
  v6 = dt * 180.0;
  v21.fields._list = nullptr;
  *(_QWORD *)&v21.fields._index = &v22;
  while ( 1 )
  {
    v7 = (System_Math_c *)System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                            &v22,
                            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( ((unsigned __int8)v7 & 1) == 0 )
      break;
    if ( v22.fields._current == nullptr )
      sub_CB6D80(v7);
    monitor = v22.fields._current[7].monitor;
    if ( monitor == nullptr )
      sub_CB6D80(v7);
    v10 = monitor[6];
    if ( v10 >= 1 )
    {
      for ( i = 0; i < v10; ++i )
      {
        if ( i >= (unsigned int)v10 )
          sub_CB6D88(v7);
        v12 = *(Cordon_Domain_BaseDoorView_o **)&monitor[2 * i + 8];
        if ( v12 == nullptr )
          sub_CB6D80(v7);
        v7 = System.Math_TypeInfo;
        angle = v12->fields.angle;
        targetAngle = v12->fields.targetAngle;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
        v15 = targetAngle - angle;
        v16 = fabsf(v15);
        if ( v16 >= 0.001f )
        {
          v17 = v12->fields.angle;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v8);
          v18 = System.Math$$Sign_27422292(v15, nullptr);
          v19 = v17 + (float)(System.Math$$Min_27420968(v16, v6, nullptr) * (float)v18);
          v7 = (System_Math_c *)Cordon.Domain.GameWorld$$DoorSweepOccupied(v4, v12, v12->fields.angle, v19, v20);
          if ( ((unsigned __int8)v7 & 1) != 0 )
          {
            *(float *)&v8 = v12->fields.angle;
            v12->fields.targetAngle = *(float *)&v8;
          }
          else
          {
            v12->fields.angle = v19;
          }
        }
        v10 = monitor[6];
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v22,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
}

