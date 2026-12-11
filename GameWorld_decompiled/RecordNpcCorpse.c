// Function: RecordNpcCorpse
// Signature: private void RecordNpcCorpse(Npc n, NpcDef d, float lifetime, Point corpseAt, Nullable<float> corpseFloor) { }
// Resolved:  0x01031348 (via va)
// Source:    RVA 0x1031348, Offset 0x102D348, VA 0x1031348

void Cordon.Domain.GameWorld$$RecordNpcCorpse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        float lifetime,
        Cordon_Domain_Point_o corpseAt,
        System_Nullable_float__o corpseFloor,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_String_o *Id; // x0
  System_String_o *v14; // x25
  const MethodInfo *v15; // x4
  __int64 v16; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *corpses; // x19
  Cordon_Domain_CorpseRecord_o *v19; // x20
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_ActorView_c *v21; // x0
  __int64 v22; // x24
  System_String_o *v23; // x1
  Cordon_Domain_WorldState_o *v24; // x8
  System_String_o *name; // x1
  System_String_o *kind; // x1
  const MethodInfo *v27; // x2
  System_String_o *v28; // x0
  System_String_o *mutantModel; // x1
  int32_t mutantPressure; // w2
  const MethodInfo *v31; // x3
  float v32; // s0
  __int64 v33; // x1
  System_Object_array *items; // x8
  _QWORD *v35; // x9
  __int64 size; // x10
  Il2CppClass **v37; // x0
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  z = corpseAt.fields.z;
  x = corpseAt.fields.x;
  if ( (byte_2077476 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ActorView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.CorpseRecord_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.Add());
    sub_CB6B1C(&StringLiteral_7525);
    byte_2077476 = 1;
  }
  Id = Cordon.Domain.GameWorld$$NextId(this, (const MethodInfo *)n);
  at.fields.x = x;
  at.fields.z = z;
  v14 = Id;
  Cordon.Domain.GameWorld$$RememberNpcCorpseSurface(this, Id, n, at, corpseFloor, v15);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  corpses = (System_Collections_Generic_List_object__o *)State->fields.corpses;
  v19 = (Cordon_Domain_CorpseRecord_o *)sub_CB6D70(Cordon.Domain.CorpseRecord_TypeInfo);
  Cordon.Domain.CorpseRecord$$.ctor(v19, nullptr);
  v20 = this->fields.State;
  if ( v20 == nullptr )
    goto LABEL_15;
  if ( v19 == nullptr )
    goto LABEL_15;
  v21 = Cordon.Domain.ActorView_TypeInfo;
  v19->fields.expiresAt = v20->fields.time + lifetime;
  v22 = sub_CB6D70(v21);
  Cordon.Domain.ActorView$$.ctor((Cordon_Domain_ActorView_o *)v22, nullptr);
  if ( v22 == 0 )
    goto LABEL_15;
  *(_QWORD *)(v22 + 16) = v14;
  sub_CB6AC8(v22 + 16, v14);
  if ( n == nullptr )
    goto LABEL_15;
  v23 = n->fields.id;
  *(_QWORD *)(v22 + 88) = v23;
  sub_CB6AC8(v22 + 88, v23);
  v24 = this->fields.State;
  if ( v24 == nullptr )
    goto LABEL_15;
  *(double *)(v22 + 96) = v24->fields.time;
  if ( d == nullptr )
    goto LABEL_15;
  name = d->fields.name;
  *(_QWORD *)(v22 + 24) = name;
  sub_CB6AC8(v22 + 24, name);
  kind = d->fields.kind;
  *(_QWORD *)(v22 + 40) = kind;
  sub_CB6AC8(v22 + 40, kind);
  v28 = Cordon.Domain.GameWorld$$NpcFaction(this, n, v27);
  *(_QWORD *)(v22 + 32) = v28;
  sub_CB6AC8(v22 + 32, v28);
  mutantModel = d->fields.mutantModel;
  *(_QWORD *)(v22 + 56) = mutantModel;
  sub_CB6AC8(v22 + 56, mutantModel);
  *(float *)(v22 + 80) = x;
  *(float *)(v22 + 84) = z;
  mutantPressure = n->fields.mutantPressure;
  *(_DWORD *)(v22 + 104) = 0;
  v32 = Cordon.Domain.GameWorld$$ScaledMutantHealth(this, d, mutantPressure, v31);
  v33 = StringLiteral_7525;
  *(float *)(v22 + 108) = v32;
  *(_QWORD *)(v22 + 48) = v33;
  sub_CB6AC8(v22 + 48, v33);
  v19->fields.actor = (Cordon_Domain_ActorView_o *)v22;
  sub_CB6AC8(&v19->fields, v22);
  if ( corpses == nullptr
    || (items = corpses->fields._items,
        v35 = Method$System.Collections.Generic.List<CorpseRecord>.Add(),
        ++corpses->fields._version,
        items == nullptr) )
  {
LABEL_15:
    sub_CB6D80(v16);
  }
  size = corpses->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      corpses,
      (Il2CppObject *)v19,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v35[4] + 192LL) + 112LL));
  }
  else
  {
    v37 = &items->obj.klass + size;
    corpses->fields._size = size + 1;
    v37[4] = (Il2CppClass *)v19;
    sub_CB6AC8(v37 + 4, v19);
  }
}

