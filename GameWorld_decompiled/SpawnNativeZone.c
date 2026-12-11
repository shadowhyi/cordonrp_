// Function: SpawnNativeZone
// Signature: public NativeZone SpawnNativeZone(string profile, Point position, bool temporary = False, string owner = "", float radius = 0, float power = -1) { }
// Resolved:  0x01020B20 (via va)
// Source:    RVA 0x1020B20, Offset 0x101CB20, VA 0x1020B20

Cordon_Domain_NativeZone_o *Cordon.Domain.GameWorld$$SpawnNativeZone(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *profile,
        Cordon_Domain_Point_o position,
        bool temporary,
        System_String_o *owner,
        float radius,
        float power,
        const MethodInfo *method)
{
  float z; // s10
  float x; // s11
  Cordon_Domain_GameWorld_o *v15; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v17; // x1
  long double v18; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_NativeZone__o *nativeZones; // x8
  float v21; // s13
  __int64 v22; // x22
  float v24; // s12
  float v25; // s2
  const MethodInfo *v26; // x1
  const MethodInfo *v27; // x1
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  _QWORD *v30; // x9
  __int64 combatFrames_low; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v32; // x8
  const MethodInfo *v33; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  v15 = this;
  if ( (byte_2076FED & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.NativeZone_TypeInfo);
    sub_CB6B1C(&StringLiteral_9300);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FED = 1;
  }
  Catalog = v15->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_40;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.NativeAnomalies;
  if ( this == nullptr )
    goto LABEL_40;
  if ( profile != nullptr )
    v17 = (Il2CppObject *)profile;
  else
    v17 = (Il2CppObject *)StringLiteral_1;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        v17,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    return nullptr;
  State = v15->fields.State;
  if ( State == nullptr )
    goto LABEL_40;
  nativeZones = State->fields.nativeZones;
  if ( nativeZones == nullptr )
    goto LABEL_40;
  if ( nativeZones->fields._size > 255 )
    return nullptr;
  if ( radius <= 0.0 )
  {
    if ( value == nullptr )
      goto LABEL_40;
    v21 = *(float *)&value[2].klass;
  }
  else
  {
    v21 = radius;
    if ( value == nullptr )
      goto LABEL_40;
  }
  v24 = *((float *)&value[2].klass + 1);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  v25 = v21 * System.Math$$Max_27420736(1.0, v24, nullptr);
  at.fields.x = x;
  at.fields.z = z;
  v22 = 0;
  if ( !Cordon.Domain.GameWorld$$CanSpawnAnomaly(v15, at, v25, v26) )
    return (Cordon_Domain_NativeZone_o *)v22;
  v22 = sub_CB6D70(Cordon.Domain.NativeZone_TypeInfo);
  Cordon.Domain.NativeZone$$.ctor((Cordon_Domain_NativeZone_o *)v22, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v15, v27);
  if ( v22 == 0 )
    goto LABEL_40;
  *(_QWORD *)(v22 + 16) = this;
  sub_CB6AC8(v22 + 16, this);
  *(_QWORD *)(v22 + 24) = profile;
  sub_CB6AC8(v22 + 24, profile);
  *(_QWORD *)(v22 + 32) = owner;
  sub_CB6AC8(v22 + 32, owner);
  *(float *)(v22 + 48) = x;
  *(float *)(v22 + 52) = z;
  if ( radius <= 0.0 )
  {
    if ( value == nullptr )
      goto LABEL_40;
    radius = *(float *)&value[2].klass;
  }
  *(float *)(v22 + 56) = radius;
  if ( power < 0.0 )
  {
    if ( value == nullptr )
      goto LABEL_40;
    power = *(float *)&value[2].monitor * 100.0;
  }
  v28 = v15->fields.State;
  *(float *)(v22 + 60) = power;
  *(_BYTE *)(v22 + 96) = temporary;
  *(_QWORD *)(v22 + 72) = 0;
  if ( v28 == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)v28->fields.nativeZones) == nullptr
    || (flyingBolts = this->fields.flyingBolts,
        v30 = Method$System.Collections.Generic.List<NativeZone>.Add(),
        ++HIDWORD(this->fields.combatFrames),
        flyingBolts == nullptr) )
  {
LABEL_40:
    sub_CB6D80(this);
  }
  combatFrames_low = SLODWORD(this->fields.combatFrames);
  if ( (unsigned int)combatFrames_low >= flyingBolts->fields._size )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)this,
      (Il2CppObject *)v22,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v30[4] + 192LL) + 112LL));
    if ( temporary )
      return (Cordon_Domain_NativeZone_o *)v22;
  }
  else
  {
    v32 = &flyingBolts->klass + combatFrames_low;
    LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
    v32[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v22;
    sub_CB6AC8(v32 + 4, v22);
    if ( temporary )
      return (Cordon_Domain_NativeZone_o *)v22;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(owner, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( value == nullptr )
      goto LABEL_40;
    if ( System.String$$op_Equality((System_String_o *)value[1].monitor, (System_String_o *)StringLiteral_9300, nullptr) )
      Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(v15, v33);
  }
  return (Cordon_Domain_NativeZone_o *)v22;
}

