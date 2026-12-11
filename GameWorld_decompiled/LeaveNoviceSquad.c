// Function: LeaveNoviceSquad
// Signature: private void LeaveNoviceSquad(Player p) { }
// Resolved:  0x01099AC4 (via va)
// Source:    RVA 0x1099AC4, Offset 0x1095AC4, VA 0x1099AC4

void Cordon.Domain.GameWorld$$LeaveNoviceSquad(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  void *surfacePoses; // x0
  char *v6; // x21
  __int64 v7; // x1
  const MethodInfo *v8; // x2
  long double v9; // q0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Predicate_T__o *_9__1373_0; // x23
  Cordon_Domain_GameWorld___c_o *v14; // x24
  System_Predicate_Stack__o **p__9__1373_0; // x0
  long double v16; // q0
  Cordon_Domain_Bag_o *stash; // x8
  System_Collections_Generic_List_object__o *v18; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v19; // x8
  System_Predicate_T__o *_9__1373_1; // x23
  Cordon_Domain_GameWorld___c_o *v21; // x24
  System_Predicate_Stack__o **p__9__1373_1; // x0
  __int64 v23; // x8
  System_String_o **v24; // x22
  Il2CppObject *v25; // x0
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x2
  Cordon_Domain_Player_o *Player; // x20
  long double v29; // q0
  const MethodInfo *v30; // x2
  Cordon_Domain_Player_o *v31; // x1
  const MethodInfo *v32; // x2
  __int64 v33; // x1
  __int64 v34; // x8
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_WorldState_o *v36; // x8
  __int64 v37; // [xsp+8h] [xbp-78h]
  System_Collections_Generic_List_Enumerator_T__o *v38; // [xsp+10h] [xbp-70h]
  System_Collections_Generic_List_Enumerator_T__o v39; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_207730D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NoviceSquad>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Item());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<LeaveNoviceSquad>b__1373_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<LeaveNoviceSquad>b__1373_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11376);
    sub_CB6B1C(&StringLiteral_1);
    byte_207730D = 1;
  }
  memset(&v39, 0, sizeof(v39));
  surfacePoses = Cordon.Domain.GameWorld$$NoviceGroup(this, p, method);
  if ( surfacePoses == nullptr )
  {
    if ( p != nullptr )
    {
      v33 = StringLiteral_1;
      p->fields.noviceSquadId = (System_String_o *)StringLiteral_1;
      sub_CB6AC8(&p->fields.noviceSquadId, v33);
      return;
    }
    goto LABEL_44;
  }
  if ( p == nullptr )
    goto LABEL_44;
  v6 = (char *)surfacePoses;
  surfacePoses = *((void **)surfacePoses + 4);
  if ( surfacePoses == nullptr )
    goto LABEL_44;
  System.Collections.Generic.List<object>$$Remove(
    (System_Collections_Generic_List_object__o *)surfacePoses,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<string>.Remove());
  v7 = StringLiteral_1;
  p->fields.noviceSquadId = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&p->fields.noviceSquadId, v7);
  Cordon.Domain.GameWorld$$CancelCampPose(this, p, v8);
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_44;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  surfacePoses = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    surfacePoses = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = *((Cordon_Domain_GameWorld___c_StaticFields **)surfacePoses + 23);
  _9__1373_0 = (System_Predicate_T__o *)static_fields->__9__1373_0;
  if ( _9__1373_0 == nullptr )
  {
    if ( *((_DWORD *)surfacePoses + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v14 = static_fields->__9;
    _9__1373_0 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    System.Predicate<object>$$.ctor(
      _9__1373_0,
      v14,
      `Method$Cordon.Domain.GameWorld.<>c.<LeaveNoviceSquad>b__1373_0()`,
      0);
    p__9__1373_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1373_0;
    *p__9__1373_0 = (System_Predicate_Stack__o *)_9__1373_0;
    sub_CB6AC8(p__9__1373_0, _9__1373_0);
  }
  if ( items == nullptr )
    goto LABEL_44;
  surfacePoses = (void *)System.Collections.Generic.List<object>$$RemoveAll(
                           items,
                           _9__1373_0,
                           (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
  stash = p->fields.stash;
  if ( stash == nullptr )
    goto LABEL_44;
  surfacePoses = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v18 = (System_Collections_Generic_List_object__o *)stash->fields.items;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
    surfacePoses = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v19 = *((Cordon_Domain_GameWorld___c_StaticFields **)surfacePoses + 23);
  _9__1373_1 = (System_Predicate_T__o *)v19->__9__1373_1;
  if ( _9__1373_1 == nullptr )
  {
    if ( *((_DWORD *)surfacePoses + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(v16);
      v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v21 = v19->__9;
    _9__1373_1 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    System.Predicate<object>$$.ctor(
      _9__1373_1,
      v21,
      `Method$Cordon.Domain.GameWorld.<>c.<LeaveNoviceSquad>b__1373_1()`,
      0);
    p__9__1373_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1373_1;
    *p__9__1373_1 = (System_Predicate_Stack__o *)_9__1373_1;
    sub_CB6AC8(p__9__1373_1, _9__1373_1);
  }
  if ( v18 == nullptr )
    goto LABEL_44;
  surfacePoses = (void *)System.Collections.Generic.List<object>$$RemoveAll(
                           v18,
                           _9__1373_1,
                           (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
  v23 = *((_QWORD *)v6 + 4);
  if ( v23 == 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(v23 + 24) == 0 )
  {
    v34 = *((_QWORD *)v6 + 5);
    if ( v34 != 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_44;
      surfacePoses = State->fields.surfacePoses;
      if ( surfacePoses == nullptr )
        goto LABEL_44;
      surfacePoses = (void *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                               (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                               *(Il2CppObject **)(v34 + 16),
                               (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    }
    v36 = this->fields.State;
    if ( v36 != nullptr )
    {
      surfacePoses = v36->fields.noviceSquads;
      if ( surfacePoses != nullptr )
      {
        System.Collections.Generic.List<object>$$Remove(
          (System_Collections_Generic_List_object__o *)surfacePoses,
          (Il2CppObject *)v6,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<NoviceSquad>.Remove());
        return;
      }
    }
LABEL_44:
    sub_CB6D80(surfacePoses);
  }
  v24 = (System_String_o **)(v6 + 24);
  if ( System.String$$op_Equality(*((System_String_o **)v6 + 3), p->fields.id, nullptr) )
  {
    surfacePoses = *((void **)v6 + 4);
    if ( surfacePoses == nullptr )
      goto LABEL_44;
    v25 = System.Collections.Generic.List<object>$$get_Item(
            (System_Collections_Generic_List_object__o *)surfacePoses,
            0,
            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<string>.get_Item());
    *v24 = (System_String_o *)v25;
    sub_CB6AC8(v6 + 24, v25);
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, *v24, v26);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v29);
    Cordon.Domain.GameWorld$$Log(Player, (System_String_o *)StringLiteral_11376, v27);
  }
  surfacePoses = *((void **)v6 + 4);
  if ( surfacePoses == nullptr )
    goto LABEL_44;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v39,
    (System_Collections_Generic_List_object__o *)surfacePoses,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
  v37 = 0;
  v38 = &v39;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v39,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
  {
    v31 = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v39.fields._current, v30);
    if ( v31 != nullptr )
      Cordon.Domain.GameWorld$$EnsureFounderCampfire(this, v31, v32);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v39,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
}

