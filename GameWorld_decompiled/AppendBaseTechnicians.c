// Function: AppendBaseTechnicians
// Signature: private void AppendBaseTechnicians(Player p, Snapshot s) { }
// Resolved:  0x010B479C (via va)
// Source:    RVA 0x10B479C, Offset 0x10B079C, VA 0x10B479C

void Cordon.Domain.GameWorld$$AppendBaseTechnicians(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Snapshot_o *s,
        const MethodInfo *method)
{
  System_Collections_Generic_List_FactionBase__o *factionBases; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int32x2_t v9; // d9
  _BOOL8 v10; // x0
  Cordon_Domain_FactionBase_o *current; // x23
  const MethodInfo *v12; // x2
  Cordon_Domain_TraderDef_o *v13; // x22
  _BOOL8 v14; // x0
  Cordon_Domain_TraderView_array *traders; // x23
  __int64 v16; // x24
  __int64 v17; // x0
  System_String_o *id; // x1
  System_String_o *name; // x1
  System_String_o *faction; // x1
  System_String_o *serviceRole; // x1
  float serviceFloor; // s0
  __int64 v23; // x1
  const MethodInfo *v24; // x3
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  System_Object_array *v26; // x0
  __int64 v27; // x0
  float v28; // s8
  Cordon_Domain_ActorView_array *npcs; // x23
  __int64 v30; // x24
  System_String_o *v31; // x0
  System_String_o *v32; // x1
  System_String_o *v33; // x1
  __int64 v34; // x1
  System_String_o *serviceAppearance; // x1
  __int64 v36; // x1
  System_String_o *v37; // x1
  float v38; // s0
  long double v39; // q0
  float serviceHeading; // s10
  float v41; // s11
  float v42; // s0
  float v43; // s0
  const MethodInfo_13020BC *v44; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x0
  System_Object_array *v46; // x0
  System_Collections_Generic_List_Enumerator_T__o v47; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v48; // [xsp+20h] [xbp-A0h] BYREF

  if ( (byte_2077434 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ActorView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<TraderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TraderView>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.TraderView_TypeInfo);
    sub_CB6B1C(&StringLiteral_8232);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_9624);
    sub_CB6B1C(&StringLiteral_9167);
    byte_2077434 = 1;
  }
  memset(&v48, 0, sizeof(v48));
  factionBases = (System_Collections_Generic_List_FactionBase__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                     this,
                                                                     (const MethodInfo *)p);
  if ( ((unsigned __int8)factionBases & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr || (factionBases = State->fields.factionBases) == nullptr )
      sub_CB6D80(factionBases);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v47,
      (System_Collections_Generic_List_object__o *)factionBases,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    v9.n64_u64[0] = vdup_n_s32(0x42C80000u).n64_u64[0];
    v48 = v47;
    v47.fields._list = nullptr;
    *(_QWORD *)&v47.fields._index = &v48;
    while ( 1 )
    {
      v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v48,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
      if ( !v10 )
        break;
      current = (Cordon_Domain_FactionBase_o *)v48.fields._current;
      if ( v48.fields._current == nullptr )
        sub_CB6D80(v10);
      if ( p == nullptr )
        sub_CB6D80(v10);
      if ( !System.String$$op_Inequality((System_String_o *)v48.fields._current[1].monitor, p->fields.faction, nullptr)
        || Cordon.Domain.Point$$Distance(p->fields.position, current->fields.position, nullptr) <= 80.0 )
      {
        v13 = Cordon.Domain.GameWorld$$BaseTechnician(this, current, v12);
        if ( v13 != nullptr )
        {
          v14 = System.String$$op_Equality(current->fields.faction, p->fields.faction, nullptr);
          if ( v14 )
          {
            if ( s == nullptr )
              sub_CB6D80(v14);
            traders = s->fields.traders;
            v16 = sub_CB6D70(Cordon.Domain.TraderView_TypeInfo);
            Cordon.Domain.TraderView$$.ctor((Cordon_Domain_TraderView_o *)v16, nullptr);
            if ( v16 == 0 )
              sub_CB6D80(v17);
            id = v13->fields.id;
            *(_QWORD *)(v16 + 16) = id;
            sub_CB6AC8(v16 + 16, id);
            name = v13->fields.name;
            *(_QWORD *)(v16 + 24) = name;
            sub_CB6AC8(v16 + 24, name);
            faction = v13->fields.faction;
            *(_QWORD *)(v16 + 32) = faction;
            sub_CB6AC8(v16 + 32, faction);
            *(Cordon_Domain_Point_o *)(v16 + 48) = v13->fields.position;
            serviceRole = v13->fields.serviceRole;
            serviceFloor = v13->fields.serviceFloor;
            *(_QWORD *)(v16 + 40) = serviceRole;
            *(float *)(v16 + 56) = serviceFloor;
            *(_BYTE *)(v16 + 61) = 1;
            sub_CB6AC8(v16 + 40, serviceRole);
            v23 = StringLiteral_10036;
            *(_QWORD *)(v16 + 104) = StringLiteral_10036;
            sub_CB6AC8(v16 + 104, v23);
            *(_BYTE *)(v16 + 112) = 0;
            *(_BYTE *)(v16 + 60) = Cordon.Domain.GameWorld$$BaseTechnicianAvailable(this, p, v13, v24);
            v25 = System.Linq.Enumerable$$Append<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)traders,
                    (Il2CppObject *)v16,
                    (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<TraderView>());
            v26 = System.Linq.Enumerable$$ToArray<object>(
                    v25,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TraderView>());
            s->fields.traders = (Cordon_Domain_TraderView_array *)v26;
            sub_CB6AC8(&s->fields.traders, v26);
          }
          v28 = Cordon.Domain.Point$$Distance(p->fields.position, v13->fields.position, nullptr);
          if ( v28 < 60.0 )
          {
            if ( s == nullptr )
              sub_CB6D80(v27);
            npcs = s->fields.npcs;
            v30 = sub_CB6D70(Cordon.Domain.ActorView_TypeInfo);
            Cordon.Domain.ActorView$$.ctor((Cordon_Domain_ActorView_o *)v30, nullptr);
            v31 = System.String$$Concat((System_String_o *)StringLiteral_9624, v13->fields.id, nullptr);
            if ( v30 == 0 )
              sub_CB6D80(v31);
            *(_QWORD *)(v30 + 16) = v31;
            sub_CB6AC8(v30 + 16, v31);
            v32 = v13->fields.name;
            *(_QWORD *)(v30 + 24) = v32;
            sub_CB6AC8(v30 + 24, v32);
            v33 = v13->fields.faction;
            *(_QWORD *)(v30 + 32) = v33;
            sub_CB6AC8(v30 + 32, v33);
            v34 = StringLiteral_9167;
            *(_QWORD *)(v30 + 40) = StringLiteral_9167;
            sub_CB6AC8(v30 + 40, v34);
            serviceAppearance = v13->fields.serviceAppearance;
            *(_QWORD *)(v30 + 64) = serviceAppearance;
            sub_CB6AC8(v30 + 64, serviceAppearance);
            v36 = StringLiteral_8232;
            *(_QWORD *)(v30 + 48) = StringLiteral_8232;
            sub_CB6AC8(v30 + 48, v36);
            *(Cordon_Domain_Point_o *)(v30 + 80) = v13->fields.position;
            v37 = v13->fields.serviceRole;
            v38 = v13->fields.serviceFloor;
            *(_QWORD *)(v30 + 176) = v37;
            *(float *)(v30 + 116) = v38;
            *(int32x2_t *)(v30 + 104) = v9;
            *(_BYTE *)(v30 + 131) = 1;
            *(__n128 *)&v39 = sub_CB6AC8(v30 + 176, v37);
            serviceHeading = v13->fields.serviceHeading;
            v41 = serviceHeading;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v39);
              v41 = v13->fields.serviceHeading;
            }
            v42 = sin(serviceHeading);
            *(float *)(v30 + 224) = -v42;
            v43 = cos(v41);
            v44 = (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<ActorView>();
            *(float *)(v30 + 232) = v43;
            *(_BYTE *)(v30 + 132) = v28 <= 35.0;
            v45 = System.Linq.Enumerable$$Append<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)npcs,
                    (Il2CppObject *)v30,
                    v44);
            v46 = System.Linq.Enumerable$$ToArray<object>(
                    v45,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ActorView>());
            s->fields.npcs = (Cordon_Domain_ActorView_array *)v46;
            sub_CB6AC8(&s->fields.npcs, v46);
          }
        }
      }
    }
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v48,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  }
}

