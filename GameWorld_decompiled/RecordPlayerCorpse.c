// Function: RecordPlayerCorpse
// Signature: private void RecordPlayerCorpse(Player p) { }
// Resolved:  0x0103094C (via va)
// Source:    RVA 0x103094C, Offset 0x102C94C, VA 0x103094C

void Cordon.Domain.GameWorld$$RecordPlayerCorpse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *Id; // x0
  const MethodInfo *v6; // x1
  System_String_o *v7; // x24
  System_Action_string__string__Point__o *PreviewRememberSurface; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *corpses; // x20
  Cordon_Domain_CorpseRecord_o *v11; // x21
  Cordon_Domain_WorldState_o *v12; // x8
  int playerCorpseSeconds; // w9
  double time; // d1
  System_String_o *v15; // x1
  __int64 v16; // x23
  System_String_o *name; // x1
  __int64 v18; // x1
  System_String_o *faction; // x1
  System_String_o *appearanceId; // x1
  Cordon_Domain_ItemDef_o *v21; // x0
  System_String_o *outfitModel; // x8
  __int64 v23; // x1
  Cordon_Domain_ItemDef_o *v24; // x0
  System_String_o *v25; // x8
  __int64 v26; // x1
  long double v27; // q0
  System_String_o *v28; // x22
  int32_t factionRank; // w24
  System_String_o *v30; // x0
  System_String_o *v31; // x0
  __int64 v32; // x1
  float lookX; // s0
  float lookZ; // s1
  System_Object_array *items; // x8
  _QWORD *v36; // x9
  __int64 size; // x10
  Il2CppClass **v38; // x0
  Cordon_Domain_Point_o v39; // 0:kr00_8.8

  if ( (byte_2077475 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ActorView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.CorpseRecord_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.Add());
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077475 = 1;
  }
  Id = Cordon.Domain.GameWorld$$NextId(this, (const MethodInfo *)p);
  if ( p == nullptr )
    goto LABEL_29;
  v7 = Id;
  v39 = Cordon.Domain.GameWorld$$LootSpawn(this, p->fields.position, v6);
  PreviewRememberSurface = this->fields.PreviewRememberSurface;
  if ( PreviewRememberSurface != nullptr )
    Id = (System_String_o *)((__int64 (__fastcall *)(intptr_t, System_String_o *, System_String_o *, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
                              PreviewRememberSurface->fields.method_code,
                              v7,
                              p->fields.id,
                              PreviewRememberSurface->fields.method,
                              v39.fields.x,
                              v39.fields.z);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  corpses = (System_Collections_Generic_List_object__o *)State->fields.corpses;
  v11 = (Cordon_Domain_CorpseRecord_o *)sub_CB6D70(Cordon.Domain.CorpseRecord_TypeInfo);
  Cordon.Domain.CorpseRecord$$.ctor(v11, nullptr);
  v12 = this->fields.State;
  if ( v12 == nullptr )
    goto LABEL_29;
  if ( v11 == nullptr )
    goto LABEL_29;
  playerCorpseSeconds = v12->fields.playerCorpseSeconds;
  time = v12->fields.time;
  v15 = p->fields.id;
  v11->fields.ownerId = v15;
  v11->fields.expiresAt = time + (double)playerCorpseSeconds;
  sub_CB6AC8(&v11->fields.ownerId, v15);
  v16 = sub_CB6D70(Cordon.Domain.ActorView_TypeInfo);
  Cordon.Domain.ActorView$$.ctor((Cordon_Domain_ActorView_o *)v16, nullptr);
  if ( v16 == 0 )
    goto LABEL_29;
  *(_QWORD *)(v16 + 16) = v7;
  sub_CB6AC8(v16 + 16, v7);
  name = p->fields.name;
  *(_QWORD *)(v16 + 24) = name;
  sub_CB6AC8(v16 + 24, name);
  v18 = StringLiteral_9167;
  *(_QWORD *)(v16 + 40) = StringLiteral_9167;
  sub_CB6AC8(v16 + 40, v18);
  faction = p->fields.faction;
  *(_QWORD *)(v16 + 32) = faction;
  sub_CB6AC8(v16 + 32, faction);
  appearanceId = p->fields.appearanceId;
  *(_QWORD *)(v16 + 64) = appearanceId;
  sub_CB6AC8(v16 + 64, appearanceId);
  v21 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, this->fields.Catalog, nullptr);
  if ( v21 != nullptr )
    outfitModel = v21->fields.outfitModel;
  else
    outfitModel = nullptr;
  if ( outfitModel != nullptr )
    v23 = (__int64)outfitModel;
  else
    v23 = StringLiteral_1;
  *(_QWORD *)(v16 + 72) = v23;
  sub_CB6AC8(v16 + 72, v23);
  v24 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.helmet, this->fields.Catalog, nullptr);
  if ( v24 != nullptr )
    v25 = v24->fields.id;
  else
    v25 = nullptr;
  if ( v25 != nullptr )
    v26 = (__int64)v25;
  else
    v26 = StringLiteral_1;
  *(_QWORD *)(v16 + 152) = v26;
  *(__n128 *)&v27 = sub_CB6AC8(v16 + 152, v26);
  v28 = p->fields.faction;
  factionRank = p->fields.factionRank;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v27);
  v30 = Cordon.Domain.FactionRanks$$RankName(v28, factionRank, nullptr);
  *(_QWORD *)(v16 + 160) = v30;
  sub_CB6AC8(v16 + 160, v30);
  v31 = Cordon.Domain.FactionRanks$$PostName(p->fields.faction, p->fields.factionPost, nullptr);
  *(_QWORD *)(v16 + 168) = v31;
  sub_CB6AC8(v16 + 168, v31);
  v32 = StringLiteral_7525;
  *(Cordon_Domain_Point_o *)(v16 + 80) = v39;
  *(_QWORD *)(v16 + 48) = v32;
  *(_QWORD *)(v16 + 104) = 0x42C8000000000000LL;
  sub_CB6AC8(v16 + 48, v32);
  lookX = p->fields.lookX;
  lookZ = p->fields.lookZ;
  v11->fields.actor = (Cordon_Domain_ActorView_o *)v16;
  *(float *)(v16 + 224) = lookX;
  *(float *)(v16 + 232) = lookZ;
  sub_CB6AC8(&v11->fields, v16);
  if ( corpses == nullptr
    || (items = corpses->fields._items,
        v36 = Method$System.Collections.Generic.List<CorpseRecord>.Add(),
        ++corpses->fields._version,
        items == nullptr) )
  {
LABEL_29:
    sub_CB6D80(Id);
  }
  size = corpses->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      corpses,
      (Il2CppObject *)v11,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v36[4] + 192LL) + 112LL));
  }
  else
  {
    v38 = &items->obj.klass + size;
    corpses->fields._size = size + 1;
    v38[4] = (Il2CppClass *)v11;
    sub_CB6AC8(v38 + 4, v11);
  }
}

