// Function: ReachDoor
// Signature: private BaseDoorView ReachDoor(Player p, string id, out FactionBase owner) { }
// Resolved:  0x010CA328 (via va)
// Source:    RVA 0x10CA328, Offset 0x10C6328, VA 0x10CA328

Cordon_Domain_BaseDoorView_o *Cordon.Domain.GameWorld$$ReachDoor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_FactionBase_o **owner,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  Cordon_Domain_BaseDoorView_o *v10; // x24
  System_Collections_Generic_List_FactionBase__o *IsNullOrEmpty; // x0
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v14; // x0
  Cordon_Domain_FactionBase_o *current; // x23
  System_Math_c *v16; // x0
  Cordon_Domain_BaseDoorView_array *doors; // x27
  int max_length; // w8
  unsigned int v19; // w28
  const MethodInfo *v20; // x2
  long double v21; // q0
  float v22; // s8
  float floorHeight; // s12
  System_Func_Player__BaseDoorView__bool__o *PreviewDoorReach; // x8
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v27; // [xsp+20h] [xbp-A0h] BYREF

  if ( (byte_2077445 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077445 = 1;
  }
  memset(&v27, 0, sizeof(v27));
  *owner = nullptr;
  sub_CB6AC8(owner, 0);
  v10 = nullptr;
  if ( System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
    return v10;
  IsNullOrEmpty = (System_Collections_Generic_List_FactionBase__o *)Cordon.Domain.GameWorld$$Present(this, p, v9);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return nullptr;
  if ( p == nullptr )
    goto LABEL_35;
  if ( p->fields.health <= 0.0 || p->fields.jumpRemaining > 0.02f )
    return nullptr;
  IsNullOrEmpty = (System_Collections_Generic_List_FactionBase__o *)System.String$$IsNullOrEmpty(
                                                                      p->fields.ladderId,
                                                                      nullptr);
  v10 = nullptr;
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return v10;
  PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
  if ( PreviewPlayerAirborne != nullptr )
  {
    IsNullOrEmpty = (System_Collections_Generic_List_FactionBase__o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                                                                        PreviewPlayerAirborne->fields.method_code,
                                                                        p,
                                                                        PreviewPlayerAirborne->fields.method);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      return nullptr;
  }
  State = this->fields.State;
  if ( State == nullptr || (IsNullOrEmpty = State->fields.factionBases) == nullptr )
LABEL_35:
    sub_CB6D80(IsNullOrEmpty);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v26,
    (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v27 = v26;
  v26.fields._list = nullptr;
  *(_QWORD *)&v26.fields._index = &v27;
  while ( 1 )
  {
LABEL_14:
    v14 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v27,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( !v14 )
    {
      sub_BC1770(&v26);
      return nullptr;
    }
    current = (Cordon_Domain_FactionBase_o *)v27.fields._current;
    if ( v27.fields._current == nullptr )
      sub_CB6D80(v14);
    if ( Cordon.Domain.Point$$Distance(
           p->fields.position,
           (Cordon_Domain_Point_o)v27.fields._current[2].monitor,
           nullptr) <= 52.7f )
    {
      doors = current->fields.doors;
      if ( doors == nullptr )
        sub_CB6D80(v16);
      max_length = doors->max_length;
      if ( max_length >= 1 )
        break;
    }
  }
  v19 = 0;
  while ( 1 )
  {
    if ( v19 >= max_length )
      sub_CB6D88(v16);
    v10 = doors->m_Items[v19];
    if ( v10 == nullptr )
      sub_CB6D80(v16);
    v16 = (System_Math_c *)System.String$$op_Equality(v10->fields.id, id, nullptr);
    if ( ((unsigned __int8)v16 & 1) != 0
      && Cordon.Domain.Point$$Distance(p->fields.position, v10->fields.position, nullptr) <= 2.7f )
    {
      *(float *)&v21 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v20);
      v22 = *(float *)&v21;
      v16 = System.Math_TypeInfo;
      floorHeight = v10->fields.floorHeight;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v21);
      if ( vabds_f32(v22, floorHeight) < 0.35f )
      {
        PreviewDoorReach = this->fields.PreviewDoorReach;
        if ( PreviewDoorReach != nullptr )
        {
          v16 = (System_Math_c *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_BaseDoorView_o *, intptr_t))PreviewDoorReach->fields.invoke_impl)(
                                   PreviewDoorReach->fields.method_code,
                                   p,
                                   v10,
                                   PreviewDoorReach->fields.method);
          if ( ((unsigned __int8)v16 & 1) != 0 )
            break;
        }
      }
    }
    max_length = doors->max_length;
    if ( (int)++v19 >= max_length )
      goto LABEL_14;
  }
  *owner = current;
  sub_CB6AC8(owner, current);
  sub_BC1770(&v26);
  return v10;
}

