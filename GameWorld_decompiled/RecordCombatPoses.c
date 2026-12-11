// Function: RecordCombatPoses
// Signature: private void RecordCombatPoses() { }
// Resolved:  0x00FAE47C (via va)
// Source:    RVA 0xFAE47C, Offset 0xFAA47C, VA 0xFAE47C

void Cordon.Domain.GameWorld$$RecordCombatPoses(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  int64_t tick; // x9
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x21
  __int64 combatFrameCursor; // x22
  Il2CppClass **v7; // x24
  __int64 v8; // x20
  __int64 *v9; // x24
  __int64 v10; // t1
  Cordon_Domain_WorldState_o *v11; // x8
  const MethodInfo *v12; // x2
  Cordon_Domain_Player_o *current; // x23
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v16; // x21
  Il2CppObject *id; // x22
  Cordon_Domain_GameWorld_CombatPose_o *v18; // x0
  Cordon_Domain_WorldState_o *v19; // x8
  _BOOL8 v20; // x0
  const MethodInfo *v21; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *v22; // x21
  Il2CppObject *v23; // x22
  Cordon_Domain_GameWorld_CombatPose_o *v24; // x0
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+48h] [xbp-E8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+60h] [xbp-D0h] BYREF
  Cordon_Domain_GameWorld_CombatPose_o value; // [xsp+80h] [xbp-B0h] BYREF
  Cordon_Domain_GameWorld_CombatPose_o v28; // [xsp+B0h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_2076FA6 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CombatFrame_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FA6 = 1;
  }
  State = v2->fields.State;
  memset(&v26, 0, sizeof(v26));
  memset(&v25, 0, sizeof(v25));
  if ( State == nullptr )
    goto LABEL_35;
  tick = State->fields.tick;
  if ( v2->fields.combatRecordedTick == tick )
    return;
  combatFrames = v2->fields.combatFrames;
  v2->fields.combatRecordedTick = tick;
  if ( combatFrames == nullptr )
LABEL_35:
    sub_CB6D80(this);
  combatFrameCursor = v2->fields.combatFrameCursor;
  if ( (unsigned int)combatFrameCursor >= LODWORD(combatFrames->max_length) )
    goto LABEL_37;
  v7 = &combatFrames->obj.klass + combatFrameCursor;
  v10 = (__int64)v7[4];
  v9 = (__int64 *)(v7 + 4);
  v8 = v10;
  if ( v10 != 0 )
  {
    v2->fields.combatFrameCursor = ((int)combatFrameCursor + 1) % 17;
    goto LABEL_12;
  }
  v8 = sub_CB6D70(Cordon.Domain.GameWorld.CombatFrame_TypeInfo);
  Cordon.Domain.GameWorld.CombatFrame$$.ctor((Cordon_Domain_GameWorld_CombatFrame_o *)v8, nullptr);
  if ( (unsigned int)combatFrameCursor >= LODWORD(combatFrames->max_length) )
LABEL_37:
    sub_CB6D88(this);
  *v9 = v8;
  sub_CB6AC8(&combatFrames->m_Items[combatFrameCursor], v8);
  State = v2->fields.State;
  v2->fields.combatFrameCursor = (v2->fields.combatFrameCursor + 1) % 17;
  if ( State == nullptr || v8 == 0 )
    goto LABEL_35;
LABEL_12:
  this = *(Cordon_Domain_GameWorld_o **)(v8 + 32);
  *(_QWORD *)(v8 + 16) = State->fields.tick;
  *(double *)(v8 + 24) = State->fields.preciseClock;
  if ( this == nullptr )
    goto LABEL_35;
  System.Collections.Generic.Dictionary<object, GameWorld.CombatPose>$$Clear(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    (const MethodInfo_139315C *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.Clear());
  v11 = v2->fields.State;
  if ( v11 == nullptr )
    goto LABEL_35;
  this = (Cordon_Domain_GameWorld_o *)v11->fields.players;
  if ( this == nullptr )
    goto LABEL_35;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v28,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v26 = *(System_Collections_Generic_List_Enumerator_T__o *)&v28.fields.point.fields.x;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v26,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = (Cordon_Domain_Player_o *)v26.fields._current;
    v14 = Cordon.Domain.GameWorld$$Present(v2, (Cordon_Domain_Player_o *)v26.fields._current, v12);
    if ( v14 )
    {
      if ( current == nullptr )
        sub_CB6D80(v14);
      if ( current->fields.health > 0.0 )
      {
        v16 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(v8 + 32);
        id = (Il2CppObject *)current->fields.id;
        v18 = Cordon.Domain.GameWorld$$CurrentCombatPose(&value, v2, current, v15);
        v28 = value;
        if ( v16 == nullptr )
          sub_CB6D80(v18);
        value = v28;
        System.Collections.Generic.Dictionary<object, GameWorld.CombatPose>$$set_Item(
          v16,
          id,
          &value,
          (const MethodInfo_1392ED4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.set_Item());
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v26,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v19 = v2->fields.State;
  if ( v19 == nullptr )
    goto LABEL_35;
  this = (Cordon_Domain_GameWorld_o *)v19->fields.npcs;
  if ( this == nullptr )
    goto LABEL_35;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v25,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  while ( 1 )
  {
    v20 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v25,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v20 )
      break;
    if ( v25.fields._current == nullptr )
      sub_CB6D80(v20);
    if ( *(float *)((char *)&v25.fields._current->klass + (unsigned __int64)&word_38) > 0.0 )
    {
      v22 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(v8 + 32);
      v23 = *(Il2CppObject **)((char *)&v25.fields._current->klass + (unsigned __int64)&word_10);
      v24 = Cordon.Domain.GameWorld$$CurrentCombatPose_16451552(
              &v28,
              v2,
              (Cordon_Domain_Npc_o *)v25.fields._current,
              v21);
      if ( v22 == nullptr )
        sub_CB6D80(v24);
      System.Collections.Generic.Dictionary<object, GameWorld.CombatPose>$$set_Item(
        v22,
        v23,
        &v28,
        (const MethodInfo_1392ED4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CombatPose>.set_Item());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v25,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
}

