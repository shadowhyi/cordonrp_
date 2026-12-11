// Function: PlayerPresence
// Signature: public PlayerPresenceReply PlayerPresence(string id, string[] known, bool includeWorldActors = False) { }
// Resolved:  0x010B01B8 (via va)
// Source:    RVA 0x10B01B8, Offset 0x10AC1B8, VA 0x10B01B8

Cordon_Domain_PlayerPresenceReply_o *Cordon.Domain.GameWorld$$PlayerPresence(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        System_String_array *known,
        bool includeWorldActors,
        const MethodInfo *method)
{
  System_String_array *v6; // x22
  Cordon_Domain_Player_o *Player; // x0
  long double v10; // q0
  Cordon_Domain_Player_o *v11; // x21
  _QWORD *v12; // x22
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0
  System_StringComparer_c *v16; // x0
  System_Collections_Generic_IEqualityComparer_T__o *s_ordinal; // x23
  System_Collections_Generic_HashSet_T__o *v18; // x25
  System_Collections_Generic_List_object__o *v19; // x22
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x5
  Cordon_Domain_ActorView_array *v22; // x23
  __int64 v23; // x0
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x3
  int max_length; // w8
  __int64 v27; // x25
  Cordon_Domain_ActorView_o *v28; // x28
  float v29; // s0
  Cordon_Domain_ActorView_array *v30; // x24
  const MethodInfo *v31; // x3
  Cordon_Domain_ActorView_array *v32; // x25
  __int64 v33; // x8
  __int64 v34; // x26
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x26
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x0
  const MethodInfo *v49; // x2
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  Cordon_Domain_WorldActorFrame_o *v54; // x26
  Cordon_Domain_WorldState_o *State; // x8
  int64_t lastSequence; // x9
  int64_t tick; // x8
  Cordon_Domain_PlayerPresenceReply_o *v58; // x27
  Cordon_Domain_WorldState_o *v59; // x8
  System_Object_array *v60; // x0
  __int64 v62; // x0
  System_ArgumentException_o *v63; // x19
  System_String_o *v64; // x0
  __int64 v65; // x0
  __int64 v66; // [xsp+18h] [xbp-68h]

  v6 = known;
  if ( (byte_20773E7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<ActorView>());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184976);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ActorView>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ActorView>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<string>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PlayerPresenceReply_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorldActorFrame_TypeInfo);
    sub_CB6B1C(&StringLiteral_8464);
    byte_20773E7 = 1;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, (const MethodInfo *)known);
  if ( Player == nullptr )
  {
    v62 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v63 = (System_ArgumentException_o *)sub_CB6D70(v62);
    v64 = (System_String_o *)sub_CB6B30(&StringLiteral_5936);
    System.ArgumentException$$.ctor_26963736(v63, v64, nullptr);
    v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.PlayerPresence());
    sub_CB6C44(v63, v65);
  }
  v11 = Player;
  if ( v6 == nullptr )
  {
    v12 = Method$System.Array.Empty<string>();
    v13 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
    if ( v13 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<string>());
      v13 = v12[7];
    }
    v14 = *(_QWORD *)(v13 + 16);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = sub_CEE008(v10);
    if ( *(_DWORD *)(v14 + 228) == 0 )
      *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
    v15 = *(_QWORD *)(v12[7] + 16LL);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = sub_CEE008(v10);
    v6 = **(System_String_array ***)(v15 + 184);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v16 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v10);
    v16 = System.StringComparer_TypeInfo;
  }
  s_ordinal = (System_Collections_Generic_IEqualityComparer_T__o *)v16->static_fields->s_ordinal;
  v18 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21648108(
    v18,
    (System_Collections_Generic_IEnumerable_T__o *)v6,
    s_ordinal,
    (const MethodInfo_14A52EC *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184976);
  v19 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<string>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v19,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<string>..ctor());
  Cordon.Domain.GameWorld$$RecordCombatPoses(this, v20);
  v22 = Cordon.Domain.GameWorld$$BuildPlayerViews(
          this,
          v11,
          true,
          (System_Collections_Generic_HashSet_string__o *)v18,
          (System_Collections_Generic_List_string__o *)v19,
          v21);
  v23 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( (v23 & 1) != 0 )
  {
    if ( v22 == nullptr )
      goto LABEL_74;
    max_length = v22->max_length;
    if ( max_length >= 1 )
    {
      v27 = 0;
      do
      {
        if ( (unsigned int)v27 >= max_length )
          sub_CB6D88(v23);
        v28 = v22->m_Items[v27];
        if ( v28 == nullptr )
          goto LABEL_74;
        v29 = Cordon.Domain.GameWorld$$PreviewElevation(this, v28->fields.position, v28->fields.id, v24);
        max_length = v22->max_length;
        ++v27;
        v28->fields.floorHeight = v29;
      }
      while ( (int)v27 < max_length );
    }
  }
  if ( !includeWorldActors )
    goto LABEL_66;
  v30 = Cordon.Domain.GameWorld$$BuildDynamicNpcViews(this, v11, true, v25);
  v32 = Cordon.Domain.GameWorld$$BuildCorpseViews(this, v11, true, v31);
  v23 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( (v23 & 1) != 0 )
  {
    v23 = (__int64)System.Linq.Enumerable$$Concat<object>(
                     (System_Collections_Generic_IEnumerable_TSource__o *)v30,
                     (System_Collections_Generic_IEnumerable_TSource__o *)v32,
                     (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<ActorView>());
    if ( v23 == 0 )
      goto LABEL_74;
    v33 = *(_QWORD *)v23;
    v34 = v23;
    v35 = *(unsigned __int16 *)(*(_QWORD *)v23 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v23 + 302LL) != 0 )
    {
      v36 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerable_ActorView__c **)v36 - 1) != System.Collections.Generic.IEnumerable<ActorView>_TypeInfo )
      {
        --v35;
        v36 += 4;
        if ( v35 == 0 )
          goto LABEL_34;
      }
      v37 = v33 + 16LL * *v36 + 312;
    }
    else
    {
LABEL_34:
      v37 = sub_CEE33C(v23, System.Collections.Generic.IEnumerable<ActorView>_TypeInfo, 0);
    }
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))v37)(v34, *(_QWORD *)(v37 + 8));
    v66 = v38;
    if ( v38 == 0 )
      sub_CB6D80(v38);
    v39 = v38;
    while ( 1 )
    {
      v40 = *(_QWORD *)v39;
      v41 = *(unsigned __int16 *)(*(_QWORD *)v39 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v39 + 302LL) != 0 )
      {
        v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v42 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v41;
          v42 += 4;
          if ( v41 == 0 )
            goto LABEL_42;
        }
        v43 = v40 + 16LL * *v42 + 312;
      }
      else
      {
LABEL_42:
        v43 = sub_CEE33C(v39, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
      if ( (v23 & 1) == 0 )
        break;
      if ( v66 == 0 )
        sub_CB6D80(v23);
      v44 = *(_QWORD *)v66;
      v45 = *(unsigned __int16 *)(*(_QWORD *)v66 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v66 + 302LL) != 0 )
      {
        v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_ActorView__c **)v46 - 1) != System.Collections.Generic.IEnumerator<ActorView>_TypeInfo )
        {
          --v45;
          v46 += 4;
          if ( v45 == 0 )
            goto LABEL_50;
        }
        v47 = v44 + 16LL * *v46 + 312;
      }
      else
      {
LABEL_50:
        v47 = sub_CEE33C(v66, System.Collections.Generic.IEnumerator<ActorView>_TypeInfo, 0);
      }
      v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))v47)(v66, *(_QWORD *)(v47 + 8));
      if ( v48 == 0 )
        sub_CB6D80(0);
      v39 = v66;
      *(float *)(v48 + 116) = Cordon.Domain.GameWorld$$PreviewElevation(
                                this,
                                *(Cordon_Domain_Point_o *)(v48 + 80),
                                *(System_String_o **)(v48 + 16),
                                v49);
    }
    if ( v66 != 0 )
    {
      v50 = *(_QWORD *)v66;
      v51 = *(unsigned __int16 *)(*(_QWORD *)v66 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v66 + 302LL) != 0 )
      {
        v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v52 - 1) != System.IDisposable_TypeInfo )
        {
          --v51;
          v52 += 4;
          if ( v51 == 0 )
            goto LABEL_60;
        }
        v53 = v50 + 16LL * *v52 + 312;
      }
      else
      {
LABEL_60:
        v53 = sub_CEE33C(v66, System.IDisposable_TypeInfo, 0);
      }
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))v53)(v66, *(_QWORD *)(v53 + 8));
    }
  }
  if ( v30 == nullptr || v32 == nullptr )
LABEL_74:
    sub_CB6D80(v23);
  if ( SLODWORD(v32->max_length) + (__int64)SLODWORD(v30->max_length) <= 2048 )
  {
    v54 = (Cordon_Domain_WorldActorFrame_o *)sub_CB6D70(Cordon.Domain.WorldActorFrame_TypeInfo);
    Cordon.Domain.WorldActorFrame$$.ctor(v54, nullptr);
    if ( v54 == nullptr )
      goto LABEL_74;
    v54->fields.observer = id;
    sub_CB6AC8(&v54->fields, id);
    State = this->fields.State;
    v54->fields.serial = v11->fields.teleportSerial;
    if ( State == nullptr )
      goto LABEL_74;
    lastSequence = v11->fields.lastSequence;
    tick = State->fields.tick;
    v54->fields.npcs = v30;
    v54->fields.tick = tick;
    v54->fields.nextSequence = lastSequence + 1;
    sub_CB6AC8(&v54->fields.npcs, v30);
    v54->fields.corpses = v32;
    sub_CB6AC8(&v54->fields.corpses, v32);
  }
  else
  {
LABEL_66:
    v54 = nullptr;
  }
  v58 = (Cordon_Domain_PlayerPresenceReply_o *)sub_CB6D70(Cordon.Domain.PlayerPresenceReply_TypeInfo);
  Cordon.Domain.PlayerPresenceReply$$.ctor(v58, nullptr);
  if ( v58 == nullptr )
    goto LABEL_74;
  v58->fields.observer = id;
  sub_CB6AC8(&v58->fields, id);
  v59 = this->fields.State;
  v58->fields.serial = v11->fields.teleportSerial;
  if ( v59 == nullptr )
    goto LABEL_74;
  v58->fields.tick = v59->fields.tick;
  if ( v19 == nullptr )
    goto LABEL_74;
  v60 = System.Collections.Generic.List<object>$$ToArray(
          v19,
          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<string>.ToArray());
  v58->fields.visible = (System_String_array *)v60;
  sub_CB6AC8(&v58->fields.visible, v60);
  v58->fields.actors = v22;
  sub_CB6AC8(&v58->fields.actors, v22);
  v58->fields.worldActors = v54;
  sub_CB6AC8(&v58->fields.worldActors, v54);
  return v58;
}

