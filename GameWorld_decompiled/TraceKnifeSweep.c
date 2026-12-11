// Function: TraceKnifeSweep
// Signature: private GameWorld.RayHit TraceKnifeSweep(ShotVector origin, ShotVector direction, float range, Player shooter, GameWorld.RayHit direct) { }
// Resolved:  0x00FAC6E4 (via va)
// Source:    RVA 0xFAC6E4, Offset 0xFA86E4, VA 0xFAC6E4

Cordon_Domain_GameWorld_RayHit_o *Cordon.Domain.GameWorld$$TraceKnifeSweep(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ShotVector_o origin,
        Cordon_Domain_ShotVector_o direction,
        float range,
        Cordon_Domain_Player_o *shooter,
        Cordon_Domain_GameWorld_RayHit_o *direct,
        const MethodInfo *method)
{
  float z; // s12
  float y; // s14
  float x; // s13
  float v11; // s9
  float v12; // s10
  float v14; // s11
  Cordon_Domain_GameWorld_o *v16; // x21
  float v17; // s3
  float v18; // s4
  float v19; // s5
  float v20; // s3
  float v21; // s4
  float v22; // s5
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x8
  Cordon_Domain_GameWorld_o *v24; // x22
  unsigned __int64 v25; // x24
  float v26; // s0
  const MethodInfo *v27; // x3
  int64_t combatRecordedTick; // x8
  Cordon_Domain_GameWorld_RayHit_o *v29; // x23
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_ShotVector_o v32; // [xsp+0h] [xbp-B0h] BYREF
  MethodInfo methoda; // [xsp+10h] [xbp-A0h] BYREF
  Cordon_Domain_ShotVector_o v34; // 0:kr00_12.12
  Cordon_Domain_ShotVector_o v35; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v36; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v37; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v38; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v39; // 0:s3.4,4:s4.4,8:s5.4

  z = direction.fields.z;
  y = direction.fields.y;
  x = direction.fields.x;
  v11 = origin.fields.z;
  v12 = origin.fields.y;
  v14 = origin.fields.x;
  v16 = this;
  if ( (byte_2076FA3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&`float[]_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_2076FA3 = 1;
  }
  LODWORD(methoda.virtualMethodPointer) = 0;
  methoda.methodPointer = nullptr;
  if ( direct == nullptr )
    goto LABEL_22;
  if ( !System.String$$IsNullOrEmpty(direct->fields.id, nullptr) || y < -0.4f || y > 0.25 )
    return direct;
  v35.fields.y = 0.0;
  v35.fields.x = x;
  v35.fields.z = z;
  v32.fields.z = 0.0;
  *(_QWORD *)&v32.fields.x = 0;
  Cordon.Domain.ShotVector$$.ctor(v35, v17, v18, v19, (const MethodInfo *)&v32);
  *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer = v32;
  v34 = Cordon.Domain.ShotVector$$get_Normalized(v36, &methoda);
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`float[]_TypeInfo`, 2);
  if ( this == nullptr )
LABEL_22:
    sub_CB6D80(this);
  combatFrames = this->fields.combatFrames;
  v24 = this;
  if ( (_DWORD)combatFrames == 0 )
    goto LABEL_23;
  this->fields.combatFrameCursor = 1055957975;
  if ( (_DWORD)combatFrames == 1 )
    goto LABEL_23;
  *(&this->fields.combatFrameCursor + 1) = 1065353216;
  if ( (int)combatFrames >= 1 )
  {
    v25 = 0;
    while ( v25 < (unsigned int)combatFrames )
    {
      v26 = *((float *)&v24->fields.combatFrameCursor + v25);
      v37.fields.z = 0.0;
      v32.fields.z = 0.0;
      v37.fields.y = -v26;
      v37.fields.x = 0.0;
      *(_QWORD *)&v32.fields.x = 0;
      Cordon.Domain.ShotVector$$.ctor(v37, v20, v21, v22, (const MethodInfo *)&v32);
      *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer = Cordon.Domain.ShotVector$$op_Addition(v34, v32, nullptr);
      v39 = Cordon.Domain.ShotVector$$get_Normalized(*(Cordon_Domain_ShotVector_o *)&methoda.methodPointer, &methoda);
      v38.fields.x = v14;
      v38.fields.y = v12;
      v38.fields.z = v11;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Trace(v16, v38, v39, range, shooter, nullptr, v27);
      if ( this == nullptr )
        goto LABEL_22;
      combatRecordedTick = this->fields.combatRecordedTick;
      v29 = (Cordon_Domain_GameWorld_RayHit_o *)this;
      if ( combatRecordedTick != 0 )
      {
        Catalog = v16->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_22;
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
        if ( this == nullptr )
          goto LABEL_22;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              *(Il2CppObject **)(combatRecordedTick + 24),
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
        if ( this == nullptr )
          goto LABEL_22;
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              (System_String_o *)this->fields.combatRecordedTick,
                                              (System_String_o *)StringLiteral_8901,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
          return v29;
      }
      LODWORD(combatFrames) = v24->fields.combatFrames;
      if ( (__int64)++v25 >= (int)combatFrames )
        return direct;
    }
LABEL_23:
    sub_CB6D88(this);
  }
  return direct;
}

