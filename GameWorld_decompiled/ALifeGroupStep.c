// Function: ALifeGroupStep
// Signature: private bool ALifeGroupStep(Npc n, NpcDef d, Point anchor, List<Player> players, float dt, int groups) { }
// Resolved:  0x01052A1C (via va)
// Source:    RVA 0x1052A1C, Offset 0x104EA1C, VA 0x1052A1C

bool Cordon.Domain.GameWorld$$ALifeGroupStep(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_Point_o anchor,
        System_Collections_Generic_List_Player__o *players,
        float dt,
        int32_t groups,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  _BOOL4 ALifeGroupsEnabled; // w8
  unsigned __int64 alifeGroupMembership; // x0
  Il2CppClass *klass; // x8
  Cordon_Domain_WorldState_o *State; // x9
  char *name; // x25
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x3
  System_String_o *v24; // x24
  _BOOL8 v25; // x0
  const MethodInfo *v26; // x3
  System_String_o *v27; // x0
  const MethodInfo *v28; // x4
  Cordon_Domain_GameWorld_o *v29; // x0
  const MethodInfo *v30; // x3
  bool v31; // w0
  const MethodInfo *v32; // x1
  long double v33; // q0
  bool v34; // w24
  System_String_o *v35; // x8
  float v36; // s11
  System_String_o *v37; // x27
  long double v38; // q0
  float v39; // s13
  float v40; // s12
  double v41; // d14
  float v42; // s3
  float v43; // s1
  float v44; // s0
  float v45; // s2
  const MethodInfo *v46; // x1
  const MethodInfo *v47; // x1
  long double v48; // q0
  const MethodInfo *v49; // x1
  const MethodInfo *v50; // x2
  int32_t v51; // w9
  long double v52; // q0
  Il2CppObject *v53; // x8
  const MethodInfo *v54; // x1
  const MethodInfo *v55; // x1
  Cordon_Domain_Catalog_o *v57; // x8
  Il2CppObject *mutantModel; // x1
  const MethodInfo *v59; // x2
  long double v60; // q0
  float v61; // s12
  float speed; // s12
  long double v63; // q0
  float v64; // s12
  float v65; // s0
  float v66; // s10
  float v67; // s12
  float v68; // s13
  const MethodInfo_15E7480 *v69; // x2
  float v70; // s8
  float v71; // s0
  const MethodInfo *v72; // [xsp+0h] [xbp-E0h]
  double cosx; // [xsp+8h] [xbp-D8h] BYREF
  double sinx; // [xsp+10h] [xbp-D0h] BYREF
  System_Nullable_Point__o ambientHome; // [xsp+18h] [xbp-C8h] BYREF
  Il2CppObject *v76; // [xsp+28h] [xbp-B8h] BYREF
  MethodInfo methoda; // [xsp+30h] [xbp-B0h] BYREF
  Il2CppObject *valuea; // [xsp+88h] [xbp-58h] BYREF
  Cordon_Domain_Point_o at; // 0:kr08_8.8
  Cordon_Domain_Point_o destination; // 0:kr10_8.8
  System_Nullable_Point__o v81; // 0:x0.12
  System_Nullable_Point__o fleeOrigin; // 0:x2.12
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v84; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v86; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v88; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v89; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o methodPointer; // 0:s2.4,4:s3.4

  z = anchor.fields.z;
  x = anchor.fields.x;
  if ( (byte_207705E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Contains());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_1);
    byte_207705E = 1;
  }
  ALifeGroupsEnabled = this->fields.ALifeGroupsEnabled;
  valuea = nullptr;
  methoda.methodPointer = nullptr;
  methoda.virtualMethodPointer = nullptr;
  v76 = nullptr;
  if ( !ALifeGroupsEnabled || !this->fields.ALifeTerritoriesEnabled || !this->fields.alifeGroupsPrepared )
    return false;
  alifeGroupMembership = (unsigned __int64)this->fields.alifeGroupMembership;
  if ( alifeGroupMembership == 0 )
    goto LABEL_73;
  alifeGroupMembership = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                           (System_Collections_Generic_Dictionary_object__object__o *)alifeGroupMembership,
                           (Il2CppObject *)n,
                           &valuea,
                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.TryGetValue());
  if ( (alifeGroupMembership & 1) == 0 )
    return false;
  if ( valuea == nullptr )
    goto LABEL_73;
  if ( LODWORD(valuea[1].monitor) == 0 || SHIDWORD(valuea[1].monitor) > 2 )
    return false;
  klass = valuea[1].klass;
  if ( klass == nullptr )
    goto LABEL_73;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_73;
  alifeGroupMembership = (unsigned __int64)State->fields.npcs;
  if ( alifeGroupMembership == 0 )
    goto LABEL_73;
  name = (char *)klass->_1.name;
  alifeGroupMembership = System.Collections.Generic.List<object>$$Contains(
                           (System_Collections_Generic_List_object__o *)alifeGroupMembership,
                           (Il2CppObject *)name,
                           (const MethodInfo_157475C *)Method$System.Collections.Generic.List<Npc>.Contains());
  if ( (alifeGroupMembership & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_73;
  if ( name == nullptr )
    goto LABEL_73;
  alifeGroupMembership = (unsigned __int64)Catalog->fields.Npcs;
  if ( alifeGroupMembership == 0 )
    goto LABEL_73;
  v22 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)alifeGroupMembership,
          *((Il2CppObject **)name + 3),
          (Il2CppObject **)&methoda.virtualMethodPointer,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
  if ( !v22 )
    return false;
  v24 = Cordon.Domain.GameWorld$$ALifeGroupFamily((Cordon_Domain_GameWorld_o *)v22, n, d, v23);
  v25 = System.String$$op_Equality(v24, (System_String_o *)StringLiteral_1, nullptr);
  if ( v25 )
    return false;
  v27 = Cordon.Domain.GameWorld$$ALifeGroupFamily(
          (Cordon_Domain_GameWorld_o *)v25,
          (Cordon_Domain_Npc_o *)name,
          (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
          v26);
  if ( System.String$$op_Inequality(v24, v27, nullptr) )
    return false;
  alifeGroupMembership = Cordon.Domain.GameWorld$$ALifeGroupFar(
                           this,
                           (Cordon_Domain_Npc_o *)name,
                           (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
                           players,
                           v28);
  if ( (alifeGroupMembership & 1) == 0 )
    return false;
  if ( n == nullptr )
    goto LABEL_73;
  if ( Cordon.Domain.Point$$Distance(n->fields.position, *(Cordon_Domain_Point_o *)(name + 48), nullptr) > 24.0 )
    return false;
  b = Cordon.Domain.GameWorld$$ALifeGroupAnchor(
        v29,
        (Cordon_Domain_Npc_o *)name,
        (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
        v30);
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, b, nullptr) > 20.0 )
    return false;
  if ( d == nullptr )
    goto LABEL_73;
  v31 = System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr);
  LODWORD(v33) = 30.0;
  v34 = v31;
  v35 = *((System_String_o **)name + 2);
  if ( v31 )
    v36 = 30.0;
  else
    v36 = 35.0;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    v37 = *((System_String_o **)name + 2);
    j_il2cpp_runtime_class_init(v33);
    v35 = v37;
  }
  alifeGroupMembership = Cordon.Domain.GameWorld$$ALifeHash(v35, v32);
  if ( valuea == nullptr )
    goto LABEL_73;
  v39 = *((float *)name + 12);
  *(double *)&v38 = (double)((unsigned int)alifeGroupMembership % 0x168
                           + (__int64)(120 * LODWORD(valuea[1].monitor) - 120))
                  * 3.141592653589793
                  / 180.0;
  if ( v34 )
    v40 = 3.0;
  else
    v40 = 3.5;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    v41 = (double)((unsigned int)alifeGroupMembership % 0x168 + (__int64)(120 * LODWORD(valuea[1].monitor) - 120))
        * 3.141592653589793
        / 180.0;
    j_il2cpp_runtime_class_init(v38);
    *(double *)&v38 = v41;
  }
  sincos(*(double *)&v38, &sinx, &cosx);
  v42 = *((float *)name + 13);
  v43 = cosx;
  v44 = sinx;
  v45 = v40 * v44;
  v84.fields.x = v39 + (float)(v40 * v43);
  v84.fields.z = v45 + v42;
  Cordon.Domain.Point$$.ctor(v84, v45, v42, &methoda);
  v88.fields.x = x;
  v88.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(n->fields.position, v88, nullptr) > v36 )
    return false;
  v89.fields.x = x;
  v89.fields.z = z;
  if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)methoda.methodPointer, v89, nullptr) > v36
    || !Cordon.Domain.GameWorld$$SpawnInside(this, (Cordon_Domain_Point_o)methoda.methodPointer, 0.5, v46) )
  {
    return false;
  }
  at = (Cordon_Domain_Point_o)methoda.methodPointer;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v48);
  if ( !Cordon.Domain.GameWorld$$ALifeUnobserved(at, players, 181.0, v47) )
    return false;
  if ( v34 )
  {
    if ( Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, (Cordon_Domain_Point_o)methoda.methodPointer, 1, v50) )
      goto LABEL_45;
    return false;
  }
  if ( Cordon.Domain.GameWorld$$Safe(this, (Cordon_Domain_Point_o)methoda.methodPointer, v49)
    || Cordon.Domain.GameWorld$$NearHazard(this, (Cordon_Domain_Point_o)methoda.methodPointer, 1.0, v54)
    || !Cordon.Domain.GameWorld$$Walkable(this, (Cordon_Domain_Point_o)methoda.methodPointer, v55) )
  {
    return false;
  }
LABEL_45:
  methodPointer = (Cordon_Domain_Point_o)methoda.methodPointer;
  v51 = this->fields._ALifeGroupStepsLastTick_k__BackingField + 1;
  ++this->fields._ALifeBackgroundStepsLastTick_k__BackingField;
  this->fields._ALifeGroupStepsLastTick_k__BackingField = v51;
  *(float *)&v52 = Cordon.Domain.Point$$Distance(n->fields.position, methodPointer, nullptr);
  if ( *(float *)&v52 < 1.0 )
  {
    v53 = valuea;
    if ( valuea == nullptr )
      goto LABEL_73;
    goto LABEL_69;
  }
  if ( !v34 )
    goto LABEL_62;
  v57 = this->fields.Catalog;
  if ( v57 == nullptr || (alifeGroupMembership = (unsigned __int64)v57->fields.Mutants) == 0 )
LABEL_73:
    sub_CB6D80(alifeGroupMembership);
  if ( d->fields.mutantModel != nullptr )
    mutantModel = (Il2CppObject *)d->fields.mutantModel;
  else
    mutantModel = (Il2CppObject *)StringLiteral_1;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)alifeGroupMembership,
         mutantModel,
         &v76,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
  {
    alifeGroupMembership = (unsigned __int64)Cordon.Domain.GameWorld$$EffectiveMutant(
                                               this,
                                               (Cordon_Domain_MutantProfile_o *)v76,
                                               v59);
    if ( alifeGroupMembership == 0 )
      goto LABEL_73;
    v61 = *(float *)(alifeGroupMembership + 80);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v60);
    goto LABEL_65;
  }
LABEL_62:
  speed = d->fields.speed;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v52);
  v61 = speed * 0.45f;
LABEL_65:
  *(float *)&v63 = System.Math$$Max_27420736(0.0, v61, nullptr);
  v64 = *(float *)&v63;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v63);
  v65 = System.Math$$Min_27420968(0.65f, (float)groups * dt, nullptr);
  v66 = System.Math$$Min_27420968(0.45f, v64 * v65, nullptr);
  value.fields.x = x;
  value.fields.z = z;
  *(_QWORD *)&v81.fields.hasValue = &ambientHome;
  v67 = n->fields.position.fields.x;
  v68 = n->fields.position.fields.z;
  ambientHome.fields.value.fields.z = 0.0;
  destination = (Cordon_Domain_Point_o)methoda.methodPointer;
  LODWORD(v81.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
  *(_QWORD *)&ambientHome.fields.hasValue = 0;
  System.Nullable<Point>$$.ctor(v81, value, v69);
  *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
  fleeOrigin.fields.value.fields.z = 0.0;
  Cordon.Domain.GameWorld$$SteerCore(this, n, destination, v66, fleeOrigin, true, ambientHome, v36, v34, v72);
  v70 = Cordon.Domain.Point$$Distance(n->fields.position, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr);
  v86.fields.x = v67;
  v86.fields.z = v68;
  v71 = Cordon.Domain.Point$$Distance(v86, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr);
  v53 = valuea;
  if ( v70 >= (float)(v71 + -0.005f) )
  {
    if ( valuea == nullptr )
      goto LABEL_73;
    ++HIDWORD(valuea[1].monitor);
    return true;
  }
  if ( valuea == nullptr )
    goto LABEL_73;
LABEL_69:
  HIDWORD(v53[1].monitor) = 0;
  return true;
}

