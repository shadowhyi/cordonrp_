// Function: ALifeBackground
// Signature: private bool ALifeBackground(Npc n, NpcDef d, NpcDef home, List<Player> players, int index, float dt) { }
// Resolved:  0x01035384 (via va)
// Source:    RVA 0x1035384, Offset 0x1031384, VA 0x1035384

bool Cordon.Domain.GameWorld$$ALifeBackground(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_NpcDef_o *home,
        System_Collections_Generic_List_Player__o *players,
        int32_t index,
        float dt,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v14; // x20
  const MethodInfo *v15; // x2
  bool v16; // w19
  char v18; // w22
  long double v19; // q0
  float v20; // s9
  const MethodInfo *v21; // x1
  long double v22; // q0
  float v23; // s9
  float x; // s10
  float z; // s11
  __int64 v26; // x1
  __int64 v27; // x1
  long double v28; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *npcs; // x8
  int32_t size; // w26
  int v32; // w8
  const MethodInfo *v33; // x1
  const MethodInfo *v34; // x5
  Cordon_Domain_WorldState_o *v35; // x8
  int32_t v36; // w26
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  const MethodInfo *v38; // x1
  Cordon_Domain_Point_o *p_spawnHome; // x8
  float *p_z; // x9
  Cordon_Domain_Point_array *patrol; // x8
  float v42; // s10
  float v43; // s9
  Cordon_Domain_NpcDef_o *v44; // x3
  const MethodInfo *v45; // x5
  const MethodInfo *v46; // x3
  long double v47; // q0
  System_Math_c *v48; // x0
  float v49; // s11
  float v50; // s8
  const MethodInfo_15E7480 *v51; // x2
  Cordon_Domain_GameWorld_o *v52; // x0
  Cordon_Domain_Npc_o *v53; // x1
  float v55; // s2
  float v57; // s3
  Cordon_Domain_Point_array *v58; // x8
  unsigned int max_length; // w10
  unsigned int v60; // w9
  float *v61; // x8
  float v62; // s11
  float v63; // s12
  long double v64; // q0
  int32_t waypoint; // w8
  int32_t v66; // w8
  long double v67; // q0
  float v68; // s13
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v70; // x1
  const MethodInfo *v71; // x2
  long double v72; // q0
  float v73; // s1
  float speed; // s8
  long double v75; // q0
  int v76; // s8
  const MethodInfo_15E7480 *v77; // x2
  float v78; // s8
  const MethodInfo *v79; // [xsp+0h] [xbp-B0h]
  float v80; // [xsp+Ch] [xbp-A4h]
  System_Nullable_Point__o ambientHomea; // [xsp+10h] [xbp-A0h] BYREF
  Il2CppObject *valuea; // [xsp+58h] [xbp-58h] BYREF
  Cordon_Domain_Point_o v83; // 0:kr00_8.8
  System_Nullable_Point__o v84; // 0:x0.12
  System_Nullable_Point__o v85; // 0:x0.12
  System_Nullable_Point__o fleeOrigin; // 0:x2.12
  System_Nullable_Point__o ambientHome; // 0:x5.12
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o anchor; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v90; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o destination; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v93; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v95; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v96; // 0:s2.4,4:s3.4

  v14 = this;
  if ( (byte_2077061 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_9125);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_8060);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10151);
    byte_2077061 = 1;
  }
  valuea = nullptr;
  if ( d == nullptr )
    goto LABEL_83;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        d->fields.faction,
                                        (System_String_o *)StringLiteral_8901,
                                        nullptr);
  if ( n == nullptr )
    goto LABEL_83;
  if ( n->fields.health <= 0.0 || n->fields.eventNpc || n->fields.adminSpawned )
    return false;
  v18 = (char)this;
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    patrol = d->fields.patrol;
    if ( patrol == nullptr )
      goto LABEL_83;
    if ( SLODWORD(patrol->max_length) < 2
      || System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10151, nullptr)
      || System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10036, nullptr)
      || System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_8060, nullptr) )
    {
      return false;
    }
  }
  *(float *)&v19 = Cordon.Domain.GameWorld$$MutantSight(v14, d, v15);
  v20 = *(float *)&v19;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v19);
  *(float *)&v22 = System.Math$$Max_27420736(180.0, (float)(v20 * 1.8f) + 35.0, nullptr);
  v23 = *(float *)&v22;
  x = n->fields.position.fields.x;
  z = n->fields.position.fields.z;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v22);
  at.fields.x = x;
  at.fields.z = z;
  if ( !Cordon.Domain.GameWorld$$ALifeUnobserved(at, players, v23, v21) )
    return false;
  v26 = StringLiteral_1;
  n->fields.targetId = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&n->fields.targetId, v26);
  v27 = StringLiteral_9125;
  n->fields.state = (System_String_o *)StringLiteral_9125;
  *(__n128 *)&v28 = sub_CB6AC8(&n->fields.state, v27);
  this = (Cordon_Domain_GameWorld_o *)n->fields.mutantMind;
  if ( this != nullptr )
    Cordon.Domain.MutantMind$$Reset((Cordon_Domain_MutantMind_o *)this, nullptr);
  State = v14->fields.State;
  if ( State != nullptr )
  {
    npcs = State->fields.npcs;
    if ( npcs != nullptr )
    {
      size = npcs->fields._size;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v28);
      v32 = size + 3;
      if ( size + 3 < 0 )
        v32 = size + 6;
      this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(1, v32 >> 2, nullptr);
      v35 = v14->fields.State;
      if ( v35 != nullptr )
      {
        v36 = (int)this;
        if ( v35->fields.tick % (int)this != index / 4 || v14->fields._ALifeBackgroundStepsLastTick_k__BackingField > 3 )
          return true;
        adaptive = v35->fields.adaptive;
        if ( adaptive == nullptr )
          goto LABEL_83;
        if ( adaptive->fields.loadMeasured && adaptive->fields.loadPercent < 81 )
          return true;
        if ( (v18 & 1) != 0 )
        {
          if ( Cordon.Domain.GameWorld$$SpawnProtected(v14, n->fields.position, 0.0, v33) )
            return true;
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnInside(v14, n->fields.position, 0.5, v38);
          if ( ((unsigned __int8)this & 1) == 0 )
            return true;
        }
        if ( n->fields.hasSpawnHome )
        {
          p_spawnHome = &n->fields.spawnHome;
          p_z = &n->fields.spawnHome.fields.z;
        }
        else
        {
          if ( home == nullptr )
            goto LABEL_83;
          p_spawnHome = &home->fields.position;
          p_z = &home->fields.position.fields.z;
        }
        v42 = p_spawnHome->fields.x;
        v43 = *p_z;
        anchor.fields.x = p_spawnHome->fields.x;
        anchor.fields.z = *p_z;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ALifeGroupStep(
                                              v14,
                                              n,
                                              d,
                                              anchor,
                                              players,
                                              dt,
                                              v36,
                                              v34);
        if ( ((unsigned __int8)this & 1) != 0 )
          return true;
        if ( v14->fields.ALifeTerritoriesEnabled && (v18 & 1) != 0 )
        {
          v90.fields.x = v42;
          v90.fields.z = v43;
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ALifeTerritoryStep(
                                                v14,
                                                n,
                                                d,
                                                v44,
                                                v90,
                                                dt,
                                                v36,
                                                v45);
          if ( ((unsigned __int8)this & 1) != 0 )
            return true;
        }
        if ( (v18 & 1) != 0 )
        {
          b.fields.x = v42;
          b.fields.z = v43;
          if ( Cordon.Domain.Point$$Distance(n->fields.position, b, nullptr) > 10.0 )
          {
            v95.fields.x = v42;
            v95.fields.z = v43;
            *(float *)&v47 = Cordon.Domain.Point$$Distance(n->fields.position, v95, nullptr);
            v48 = System.Math_TypeInfo;
            v49 = *(float *)&v47 + 0.05f;
            ++v14->fields._ALifeBackgroundStepsLastTick_k__BackingField;
            if ( *(&v48->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v47);
            v50 = System.Math$$Min_27420968(0.45f, (float)v36 * dt, nullptr);
            value.fields.x = v42;
            value.fields.z = v43;
            *(_QWORD *)&v84.fields.hasValue = &ambientHomea;
            ambientHomea.fields.value.fields.z = 0.0;
            LODWORD(v84.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
            *(_QWORD *)&ambientHomea.fields.hasValue = 0;
            System.Nullable<Point>$$.ctor(v84, value, v51);
            ambientHome = ambientHomea;
            v52 = v14;
            v53 = n;
            destination.fields.x = v42;
            destination.fields.z = v43;
            v55 = v50;
            *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
            fleeOrigin.fields.value.fields.z = 0.0;
            v57 = v49;
LABEL_82:
            v16 = true;
            Cordon.Domain.GameWorld$$SteerCore(v52, v53, destination, v55, fleeOrigin, true, ambientHome, v57, 0, v79);
            return v16;
          }
          v83 = Cordon.Domain.GameWorld$$ALifeMutantDestination(v14, n, home, v46);
          v62 = v83.fields.x;
          v63 = v83.fields.z;
        }
        else
        {
          v58 = d->fields.patrol;
          if ( v58 == nullptr )
            goto LABEL_83;
          max_length = v58->max_length;
          v60 = (n->fields.waypoint & 0x7FFFFFFF) % (int)max_length;
          if ( v60 >= max_length )
            sub_CB6D88(this);
          v61 = (float *)(&v58->obj.klass + v60);
          v62 = v61[8];
          v63 = v61[9];
        }
        v96.fields.x = v62;
        v96.fields.z = v63;
        ++v14->fields._ALifeBackgroundStepsLastTick_k__BackingField;
        *(float *)&v64 = Cordon.Domain.Point$$Distance(n->fields.position, v96, nullptr);
        if ( *(float *)&v64 < 0.8f )
        {
          waypoint = n->fields.waypoint;
          if ( waypoint == 0x7FFFFFFF )
            v66 = 0;
          else
            v66 = waypoint + 1;
          n->fields.waypoint = v66;
          return true;
        }
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v64);
        v68 = System.Math$$Min_27420968(0.65f, (float)v36 * dt, nullptr);
        if ( (v18 & 1) == 0 )
          goto LABEL_74;
        Catalog = v14->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_83;
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Mutants;
        if ( this == nullptr )
          goto LABEL_83;
        v70 = d->fields.mutantModel != nullptr ? (Il2CppObject *)d->fields.mutantModel : (Il2CppObject *)StringLiteral_1;
        if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                v70,
                &valuea,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
        {
LABEL_74:
          *(float *)&v67 = d->fields.speed;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            speed = d->fields.speed;
            j_il2cpp_runtime_class_init(v67);
            *(float *)&v67 = speed;
          }
          v73 = *(float *)&v67 * 0.45f;
          goto LABEL_77;
        }
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$EffectiveMutant(
                                              v14,
                                              (Cordon_Domain_MutantProfile_o *)valuea,
                                              v71);
        if ( this != nullptr )
        {
          v80 = *(float *)&this->fields._TesterMode_k__BackingField;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            LODWORD(v72) = *(_DWORD *)&this->fields._TesterMode_k__BackingField;
            j_il2cpp_runtime_class_init(v72);
          }
          v73 = v80;
LABEL_77:
          *(float *)&v75 = System.Math$$Max_27420736(0.0, v73, nullptr);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            v76 = LODWORD(v75);
            j_il2cpp_runtime_class_init(v75);
            LODWORD(v75) = v76;
          }
          v78 = System.Math$$Min_27420968(0.45f, v68 * *(float *)&v75, nullptr);
          ambientHome.fields.value.fields.z = 0.0;
          *(_QWORD *)&ambientHome.fields.hasValue = 0;
          if ( (v18 & 1) != 0 )
          {
            v93.fields.x = v42;
            v93.fields.z = v43;
            *(_QWORD *)&v85.fields.hasValue = &ambientHomea;
            ambientHomea.fields.value.fields.z = 0.0;
            *(_QWORD *)&ambientHomea.fields.hasValue = 0;
            LODWORD(v85.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
            System.Nullable<Point>$$.ctor(v85, v93, v77);
            ambientHome = ambientHomea;
          }
          destination.fields.x = v62;
          destination.fields.z = v63;
          v52 = v14;
          v55 = v78;
          v57 = 10.0;
          v53 = n;
          *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
          fleeOrigin.fields.value.fields.z = 0.0;
          goto LABEL_82;
        }
      }
    }
  }
LABEL_83:
  sub_CB6D80(this);
}

