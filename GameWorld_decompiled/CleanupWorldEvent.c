// Function: CleanupWorldEvent
// Signature: private void CleanupWorldEvent(WorldEvent e) { }
// Resolved:  0x0103B4B8 (via va)
// Source:    RVA 0x103B4B8, Offset 0x10374B8, VA 0x103B4B8

void Cordon.Domain.GameWorld$$CleanupWorldEvent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass632_0_o *v5; // x21
  System_Collections_Generic_List_object__o *surfacePoses; // x0
  Cordon_Domain_GameWorld___c__DisplayClass632_0_Fields *p_fields; // x20
  Cordon_Domain_WorldEvent_o *v8; // x8
  System_Collections_Generic_List_string__o *npcs; // x9
  Cordon_Domain_WorldState_o *State; // x9
  System_Collections_Generic_List_Npc__o *v11; // x9
  int32_t size; // w22
  Cordon_Domain_WorldState_o *v13; // x8
  System_Collections_Generic_List_object__o *v14; // x23
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_WorldState_o *v16; // x8
  Cordon_Domain_WorldState_o *v17; // x8
  System_Collections_Generic_List_object__o *containers; // x22
  System_Predicate_T__o *v19; // x23
  Cordon_Domain_WorldState_o *v20; // x8
  Il2CppObject *v21; // x21
  Cordon_Domain_WorldState_o *v22; // x8

  if ( (byte_20770EA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Item());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass632_0.<CleanupWorldEvent>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass632_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770EA = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass632_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass632_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass632_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_37;
  v5->fields.e = e;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, e);
  v8 = v5->fields.e;
  if ( v8 == nullptr )
    goto LABEL_37;
  if ( v8->fields.cleanupDone )
    return;
  npcs = v8->fields.npcs;
  if ( npcs == nullptr )
    goto LABEL_37;
  if ( npcs->fields._size >= 1 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_37;
    v11 = State->fields.npcs;
    if ( v11 == nullptr )
      goto LABEL_37;
    size = v11->fields._size;
    if ( size - 1 >= 0 )
    {
      do
      {
        v13 = this->fields.State;
        if ( v13 == nullptr )
          goto LABEL_37;
        surfacePoses = (System_Collections_Generic_List_object__o *)v13->fields.npcs;
        if ( surfacePoses == nullptr )
          goto LABEL_37;
        surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$get_Item(
                                                                      surfacePoses,
                                                                      --size,
                                                                      (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Npc>.get_Item());
        if ( surfacePoses == nullptr )
          goto LABEL_37;
        v14 = surfacePoses;
        if ( BYTE4(surfacePoses[2].monitor) != 0 )
        {
          if ( p_fields->e == nullptr )
            goto LABEL_37;
          surfacePoses = (System_Collections_Generic_List_object__o *)p_fields->e->fields.npcs;
          if ( surfacePoses == nullptr )
            goto LABEL_37;
          surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Contains(
                                                                        surfacePoses,
                                                                        &v14->fields._items->obj,
                                                                        (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
          if ( ((unsigned __int8)surfacePoses & 1) != 0 )
          {
            v15 = this->fields.State;
            if ( v15 == nullptr )
              goto LABEL_37;
            surfacePoses = (System_Collections_Generic_List_object__o *)v15->fields.npcs;
            if ( surfacePoses == nullptr )
              goto LABEL_37;
            System.Collections.Generic.List<object>$$RemoveAt(
              surfacePoses,
              size,
              (const MethodInfo_157584C *)Method$System.Collections.Generic.List<Npc>.RemoveAt());
            v16 = this->fields.State;
            if ( v16 == nullptr )
              goto LABEL_37;
            surfacePoses = (System_Collections_Generic_List_object__o *)v16->fields.surfacePoses;
            if ( surfacePoses == nullptr )
              goto LABEL_37;
            surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                                                          (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                                                                          &v14->fields._items->obj,
                                                                          (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
          }
        }
      }
      while ( size > 0 );
      v8 = p_fields->e;
      if ( p_fields->e == nullptr )
        goto LABEL_37;
    }
  }
  surfacePoses = (System_Collections_Generic_List_object__o *)System.String$$op_Inequality(
                                                                v8->fields.cargoId,
                                                                (System_String_o *)StringLiteral_1,
                                                                nullptr);
  if ( ((unsigned __int8)surfacePoses & 1) != 0 )
  {
    v17 = this->fields.State;
    if ( v17 == nullptr )
      goto LABEL_37;
    containers = (System_Collections_Generic_List_object__o *)v17->fields.containers;
    v19 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
    surfacePoses = (System_Collections_Generic_List_object__o *)System.Predicate<object>$$.ctor(
                                                                  v19,
                                                                  v5,
                                                                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass632_0.<CleanupWorldEvent>b__0()`,
                                                                  0);
    if ( containers == nullptr )
      goto LABEL_37;
    surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Find(
                                                                  containers,
                                                                  v19,
                                                                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
    if ( surfacePoses != nullptr )
    {
      v20 = this->fields.State;
      if ( v20 == nullptr
        || (v21 = (Il2CppObject *)surfacePoses,
            (surfacePoses = (System_Collections_Generic_List_object__o *)v20->fields.containers) == nullptr)
        || (surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Remove(
                                                                          surfacePoses,
                                                                          v21,
                                                                          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Container>.Remove()),
            (v22 = this->fields.State) == nullptr)
        || (surfacePoses = (System_Collections_Generic_List_object__o *)v22->fields.surfacePoses) == nullptr )
      {
LABEL_37:
        sub_CB6D80(surfacePoses);
      }
      surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                                                    (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                                                                    (Il2CppObject *)v21[1].klass,
                                                                    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    }
  }
  if ( p_fields->e == nullptr )
    goto LABEL_37;
  p_fields->e->fields.cleanupDone = true;
}

