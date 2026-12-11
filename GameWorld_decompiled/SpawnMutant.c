// Function: SpawnMutant
// Signature: public Npc SpawnMutant(string model, Point position) { }
// Resolved:  0x00FCB120 (via va)
// Source:    RVA 0xFCB120, Offset 0xFC7120, VA 0xFCB120

Cordon_Domain_Npc_o *Cordon.Domain.GameWorld$$SpawnMutant(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *model,
        Cordon_Domain_Point_o position,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v7; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *v11; // x8
  int32_t v12; // w21
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  __int64 v15; // x20
  const MethodInfo *v16; // x1
  Il2CppClass *klass; // x1
  Il2CppObject *v18; // x2
  const MethodInfo *v19; // x3
  Cordon_Domain_WorldState_o *v20; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  _QWORD *v22; // x9
  __int64 combatFrames_low; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v24; // x8
  const MethodInfo *v25; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  v7 = this;
  if ( (byte_2076FD0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8882);
    byte_2076FD0 = 1;
  }
  Catalog = v7->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_23;
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
  this = (Cordon_Domain_GameWorld_o *)System.String$$Concat((System_String_o *)StringLiteral_8882, model, nullptr);
  if ( Npcs == nullptr )
    goto LABEL_23;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        Npcs,
                                        (Il2CppObject *)this,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    return nullptr;
  State = v7->fields.State;
  if ( State == nullptr || (v11 = State->fields.npcs) == nullptr )
LABEL_23:
    sub_CB6D80(this);
  if ( v11->fields._size > 255 )
    return nullptr;
  if ( value == nullptr )
    goto LABEL_23;
  v12 = Cordon.Domain.MutantSpawnRules$$Tier((System_String_o *)value[4].klass, nullptr);
  v15 = 0;
  if ( Cordon.Domain.GameWorld$$MutantCapReached(v7, v12, v13) )
    return (Cordon_Domain_Npc_o *)v15;
  at.fields.x = x;
  at.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$CanSpawnMutant(v7, at, v12, v14) )
    return nullptr;
  v15 = sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
  Cordon.Domain.Npc$$.ctor((Cordon_Domain_Npc_o *)v15, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v7, v16);
  if ( v15 == 0 )
    goto LABEL_23;
  *(_QWORD *)(v15 + 16) = this;
  sub_CB6AC8(v15 + 16, this);
  if ( value == nullptr )
    goto LABEL_23;
  klass = value[1].klass;
  *(_QWORD *)(v15 + 24) = klass;
  sub_CB6AC8(v15 + 24, klass);
  v18 = value;
  *(float *)(v15 + 48) = x;
  *(float *)(v15 + 52) = z;
  *(_BYTE *)(v15 + 92) = 1;
  Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(
    v7,
    (Cordon_Domain_Npc_o *)v15,
    (Cordon_Domain_NpcDef_o *)v18,
    v19);
  v20 = v7->fields.State;
  if ( v20 == nullptr )
    goto LABEL_23;
  this = (Cordon_Domain_GameWorld_o *)v20->fields.npcs;
  if ( this == nullptr )
    goto LABEL_23;
  flyingBolts = this->fields.flyingBolts;
  v22 = Method$System.Collections.Generic.List<Npc>.Add();
  ++HIDWORD(this->fields.combatFrames);
  if ( flyingBolts == nullptr )
    goto LABEL_23;
  combatFrames_low = SLODWORD(this->fields.combatFrames);
  if ( (unsigned int)combatFrames_low >= flyingBolts->fields._size )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)this,
      (Il2CppObject *)v15,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v22[4] + 192LL) + 112LL));
  }
  else
  {
    v24 = &flyingBolts->klass + combatFrames_low;
    LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
    v24[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v15;
    sub_CB6AC8(v24 + 4, v15);
  }
  Cordon.Domain.GameWorld$$RememberMutantSpawn(v7, (Cordon_Domain_Npc_o *)v15, v25);
  return (Cordon_Domain_Npc_o *)v15;
}

