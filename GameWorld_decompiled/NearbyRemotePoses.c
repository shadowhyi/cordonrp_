// Function: NearbyRemotePoses
// Signature: public RemotePlayerPose[] NearbyRemotePoses(string id) { }
// Resolved:  0x010AF41C (via va)
// Source:    RVA 0x10AF41C, Offset 0x10AB41C, VA 0x10AF41C

Cordon_Domain_RemotePlayerPose_array *Cordon.Domain.GameWorld$$NearbyRemotePoses(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  long double v6; // q0
  Cordon_Domain_Player_o *v7; // x20
  _QWORD *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  System_Object_array *v12; // x22
  _QWORD *v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Player__o *players; // x9
  int32_t size; // w23
  __int64 v21; // x21
  Cordon_Domain_GameWorld_RemotePoseCandidate_array *v22; // x0
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_List_object__o *v24; // x0
  __int64 v25; // x21
  _BOOL8 v26; // x0
  Cordon_Domain_Player_o *current; // x23
  const MethodInfo *v28; // x2
  float v29; // s8
  Cordon_Domain_GameWorld_RemotePoseCandidate_array *v30; // x27
  __int64 v31; // x0
  Il2CppObject *v32; // x0
  __n128 v33; // q0
  __int64 v34; // x1
  System_Object_array *v35; // x0
  const MethodInfo *v36; // x3
  unsigned __int64 v37; // x27
  int32_t v38; // w23
  __int64 v39; // x26
  Cordon_Domain_Player_o *v40; // x24
  __int64 v41; // x25
  __int64 v42; // x0
  System_String_o *v43; // x1
  const MethodInfo *v44; // x2
  const MethodInfo *v45; // x2
  __int64 v46; // x0
  _QWORD *v47; // x19
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  _QWORD *v51; // x19
  __int64 v52; // x8
  __int64 v53; // x0
  System_Collections_Generic_List_Enumerator_T__o v55; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v56[2]; // [xsp+20h] [xbp-B0h] BYREF
  Il2CppObject v57; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v58; // [xsp+40h] [xbp-90h] BYREF
  System_Object_array *v59; // [xsp+58h] [xbp-78h] BYREF
  Cordon_Domain_GameWorld_RemotePoseCandidate_array *array; // [xsp+68h] [xbp-68h] BYREF

  if ( (byte_20773E4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Buffers.ArrayPool<GameWorld.RemotePoseCandidate>.get_Shared());
    sub_CB6B1C(&System.Buffers.ArrayPool<GameWorld.RemotePoseCandidate>_TypeInfo);
    sub_CB6B1C(&Method$System.Array.Empty<RemotePlayerPose>());
    sub_CB6B1C(&Method$System.Array.Resize<RemotePlayerPose>());
    sub_CB6B1C(&Method$System.Array.Sort<GameWorld.RemotePoseCandidate>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.RemotePlayerPose[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.RemotePlayerPose_TypeInfo);
    sub_CB6B1C(&StringLiteral_8464);
    byte_20773E4 = 1;
  }
  array = nullptr;
  v59 = nullptr;
  memset(&v58, 0, sizeof(v58));
  v57 = (Il2CppObject)0LL;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, method);
  if ( Player != nullptr )
  {
    v7 = Player;
    if ( !System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
    {
      if ( *(&System.Buffers.ArrayPool<GameWorld.RemotePoseCandidate>_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
      v13 = Method$System.Buffers.ArrayPool<GameWorld.RemotePoseCandidate>.get_Shared();
      v14 = *((_QWORD *)Method$System.Buffers.ArrayPool<GameWorld.RemotePoseCandidate>.get_Shared() + 4);
      if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
        v14 = sub_CEE008(v6);
      v15 = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 8LL);
      if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
        v15 = sub_CEE008(v6);
      if ( *(_DWORD *)(v15 + 228) == 0 )
        *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
      v16 = v13[4];
      if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
        v16 = sub_CEE008(v6);
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 192) + 8LL);
      if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
        v17 = sub_CEE008(v6);
      State = this->fields.State;
      if ( State != nullptr )
      {
        players = State->fields.players;
        if ( players != nullptr )
        {
          size = players->fields._size;
          v21 = **(_QWORD **)(v17 + 184);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v6);
          v17 = System.Math$$Max_27420712(1, size, nullptr);
          if ( v21 != 0 )
          {
            v22 = (Cordon_Domain_GameWorld_RemotePoseCandidate_array *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 376LL))(
                                                                         v21,
                                                                         (unsigned int)v17,
                                                                         *(_QWORD *)(*(_QWORD *)v21 + 384LL));
            v23 = this->fields.State;
            array = v22;
            v56[0] = 0;
            v56[1] = &array;
            if ( v23 == nullptr )
              sub_CB6D80(v22);
            v24 = (System_Collections_Generic_List_object__o *)v23->fields.players;
            if ( v24 == nullptr )
              sub_CB6D80(0);
            System.Collections.Generic.List<object>$$GetEnumerator(
              &v55,
              v24,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
            v25 = 0;
            v58 = v55;
            v55.fields._list = nullptr;
            *(_QWORD *)&v55.fields._index = &v58;
            while ( 1 )
            {
              v26 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                      &v58,
                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
              if ( !v26 )
                break;
              current = (Cordon_Domain_Player_o *)v58.fields._current;
              if ( v58.fields._current == nullptr )
                sub_CB6D80(v26);
              if ( !System.String$$op_Equality((System_String_o *)v58.fields._current[1].klass, id, nullptr)
                && Cordon.Domain.GameWorld$$Present(this, current, v28) )
              {
                v29 = Cordon.Domain.Point$$Distance(v7->fields.position, current->fields.position, nullptr);
                if ( v29 < 130.0 )
                {
                  v30 = array;
                  v57 = (Il2CppObject)(unsigned __int64)current;
                  sub_CB6AC8(&v57, current);
                  v57.monitor = (void *)__PAIR64__(v25, LODWORD(v29));
                  if ( v30 == nullptr )
                    sub_CB6D80(v31);
                  if ( (unsigned int)v25 >= LODWORD(v30->max_length) )
                    sub_CB6D88(v31);
                  v32 = &v30->obj + (int)v25;
                  v32[2] = v57;
                  sub_CB6AC8(&v32[2], 0);
                  ++v25;
                }
              }
            }
            System.Collections.Generic.List.Enumerator<object>$$Dispose(
              &v58,
              (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
            System.Array$$Sort<GameWorld.RemotePoseCandidate>(
              array,
              0,
              v25,
              (const MethodInfo_12E0CBC *)Method$System.Array.Sort<GameWorld.RemotePoseCandidate>());
            if ( (_DWORD)v25 != 0 )
            {
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(*(long double *)&v33);
              v34 = (unsigned int)System.Math$$Min_27420944(v25, 32, nullptr);
              v35 = (System_Object_array *)sub_CB6BC4(`Cordon.Domain.RemotePlayerPose[]_TypeInfo`, v34);
              v12 = v35;
              v59 = v35;
              if ( (int)v25 >= 1 )
              {
                v37 = 0;
                v38 = 0;
                v39 = 32;
                do
                {
                  if ( v12 == nullptr )
                    sub_CB6D80(v35);
                  if ( v38 >= SLODWORD(v12->max_length) )
                    break;
                  if ( array == nullptr )
                    sub_CB6D80(v35);
                  if ( v37 >= LODWORD(array->max_length) )
                    sub_CB6D88(v35);
                  v40 = *(Cordon_Domain_Player_o **)((char *)&array->obj.klass + v39);
                  v35 = (System_Object_array *)Cordon.Domain.GameWorld$$ActorPresentationSight(this, v7, v40, v36);
                  if ( ((unsigned __int8)v35 & 1) != 0 )
                  {
                    v41 = sub_CB6D70(Cordon.Domain.RemotePlayerPose_TypeInfo);
                    Cordon.Domain.RemotePlayerPose$$.ctor((Cordon_Domain_RemotePlayerPose_o *)v41, nullptr);
                    if ( v40 == nullptr )
                      sub_CB6D80(v42);
                    if ( v41 == 0 )
                      sub_CB6D80(v42);
                    v43 = v40->fields.id;
                    *(_QWORD *)(v41 + 16) = v43;
                    sub_CB6AC8(v41 + 16, v43);
                    *(Cordon_Domain_Point_o *)(v41 + 24) = v40->fields.position;
                    *(_DWORD *)(v41 + 32) = v40->fields.teleportSerial;
                    *(float *)(v41 + 36) = Cordon.Domain.GameWorld$$PreviewElevation(
                                             this,
                                             v40->fields.position,
                                             v40->fields.id,
                                             v44);
                    *(float *)(v41 + 40) = Cordon.Domain.GameWorld$$Jump(this, v40, v45);
                    *(_BYTE *)(v41 + 44) = v40->fields.crouched;
                    if ( (unsigned int)v38 >= LODWORD(v12->max_length) )
                      sub_CB6D88(v46);
                    v12->m_Items[v38] = (Il2CppObject *)v41;
                    v33 = sub_CB6AC8(&v12->m_Items[v38++], v41);
                  }
                  --v25;
                  ++v37;
                  v39 += 16;
                }
                while ( v25 != 0 );
                if ( v38 != 0 )
                {
                  if ( v38 != LODWORD(v12->max_length) )
                  {
                    System.Array$$Resize<object>(
                      &v59,
                      v38,
                      (const MethodInfo_12D9CE4 *)Method$System.Array.Resize<RemotePlayerPose>());
                    v12 = v59;
                  }
                  goto LABEL_89;
                }
              }
              v47 = Method$System.Array.Empty<RemotePlayerPose>();
              v48 = *((_QWORD *)Method$System.Array.Empty<RemotePlayerPose>() + 7);
              if ( v48 == 0 )
              {
                sub_CEE064(Method$System.Array.Empty<RemotePlayerPose>());
                v48 = v47[7];
              }
              v49 = *(_QWORD *)(v48 + 16);
              if ( (*(_WORD *)(v49 + 309) & 1) == 0 )
                v49 = sub_CEE008(*(long double *)&v33);
              if ( *(_DWORD *)(v49 + 228) == 0 )
                v33 = j_il2cpp_runtime_class_init(*(long double *)&v33);
              v50 = *(_QWORD *)(v47[7] + 16LL);
              if ( (*(_WORD *)(v50 + 309) & 1) != 0 )
              {
LABEL_76:
                v12 = **(System_Object_array ***)(v50 + 184);
LABEL_89:
                sub_BC1AD0(v56);
                return (Cordon_Domain_RemotePlayerPose_array *)v12;
              }
            }
            else
            {
              v51 = Method$System.Array.Empty<RemotePlayerPose>();
              v52 = *((_QWORD *)Method$System.Array.Empty<RemotePlayerPose>() + 7);
              if ( v52 == 0 )
              {
                sub_CEE064(Method$System.Array.Empty<RemotePlayerPose>());
                v52 = v51[7];
              }
              v53 = *(_QWORD *)(v52 + 16);
              if ( (*(_WORD *)(v53 + 309) & 1) == 0 )
                v53 = sub_CEE008(*(long double *)&v33);
              if ( *(_DWORD *)(v53 + 228) == 0 )
                v33 = j_il2cpp_runtime_class_init(*(long double *)&v33);
              v50 = *(_QWORD *)(v51[7] + 16LL);
              if ( (*(_WORD *)(v50 + 309) & 1) != 0 )
                goto LABEL_76;
            }
            v50 = sub_CEE008(*(long double *)&v33);
            goto LABEL_76;
          }
        }
      }
      sub_CB6D80(v17);
    }
  }
  v8 = Method$System.Array.Empty<RemotePlayerPose>();
  v9 = *((_QWORD *)Method$System.Array.Empty<RemotePlayerPose>() + 7);
  if ( v9 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<RemotePlayerPose>());
    v9 = v8[7];
  }
  v10 = *(_QWORD *)(v9 + 16);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = sub_CEE008(v6);
  if ( *(_DWORD *)(v10 + 228) == 0 )
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
  v11 = *(_QWORD *)(v8[7] + 16LL);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = sub_CEE008(v6);
  return **(Cordon_Domain_RemotePlayerPose_array ***)(v11 + 184);
}

