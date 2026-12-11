// Function: ALifeTerritoryStep
// Signature: private bool ALifeTerritoryStep(Npc n, NpcDef d, NpcDef home, Point anchor, float dt, int groups) { }
// Resolved:  0x010535D4 (via va)
// Source:    RVA 0x10535D4, Offset 0x104F5D4, VA 0x10535D4

bool Cordon.Domain.GameWorld$$ALifeTerritoryStep(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        Cordon_Domain_NpcDef_o *home,
        Cordon_Domain_Point_o anchor,
        float dt,
        int32_t groups,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  __int64 v15; // x22
  void *Mutants; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *mutantModel; // x1
  const MethodInfo *v19; // x2
  int32_t v20; // w1
  float v21; // s0
  long double v22; // q0
  System_Runtime_CompilerServices_ConditionalWeakTable_TKey__TValue__o *alifeRoutes; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Runtime_CompilerServices_ConditionalWeakTable_CreateValueCallback_TKey__TValue__o *_9__424_0; // x24
  Cordon_Domain_GameWorld___c_o *v27; // x25
  System_Runtime_CompilerServices_ConditionalWeakTable_CreateValueCallback_Npc__GameWorld_ALifeTerritoryRoute__o **p__9__424_0; // x0
  Cordon_Domain_GameWorld_ALifeTerritoryRoute_o *v29; // x23
  System_String_o *definitionId; // x1
  int32_t waypoint; // w8
  const MethodInfo *v32; // x2
  long double v33; // q0
  float v34; // s9
  float v35; // s10
  int32_t v36; // w24
  Cordon_Domain_Point_o position; // x8
  int32_t v38; // w1
  const MethodInfo *v39; // x2
  const MethodInfo *v40; // x2
  long double v41; // q0
  Cordon_Domain_GameWorld_c *v42; // x0
  Cordon_Domain_ALifeRouteSearch_o **p_search; // x24
  Cordon_Domain_ALifeRouteSearch_o *search; // x25
  System_Func_Point__Point__bool__o *v45; // x26
  Cordon_Domain_ALifeRouteSearch_o *v46; // x8
  Cordon_Domain_Point_array *Path_k__BackingField; // x1
  Cordon_Domain_Point_array *path; // x8
  Cordon_Domain_Point_array **p_path; // x25
  int32_t next; // w9
  unsigned int max_length; // w10
  unsigned int v52; // w10
  float v53; // s8
  const MethodInfo *v54; // x2
  float v55; // s0
  const MethodInfo_15E7480 *v56; // x2
  float v57; // s0
  float v58; // s8
  float v59; // s9
  float v60; // s10
  float v61; // s8
  int v62; // w8
  bool v63; // nf
  float v64; // s8
  float v65; // s9
  float v66; // s10
  float v67; // s11
  Cordon_Domain_ALifeRouteSearch_o *v68; // x0
  Cordon_Domain_ALifeRouteSearch_o *v69; // x19
  const MethodInfo *v70; // [xsp+0h] [xbp-A0h]
  System_Nullable_Point__o ambientHome; // [xsp+20h] [xbp-80h] BYREF
  Il2CppObject *valuea; // [xsp+58h] [xbp-48h] BYREF
  Cordon_Domain_Point_o destination; // 0:^10.8
  Cordon_Domain_Point_o v74; // 0:kr00_8.8
  System_Nullable_Point__o v75; // 0:x0.12
  System_Nullable_Point__o fleeOrigin; // 0:x2.12
  Cordon_Domain_Point_o v77; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o origin; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o goal; // 0:s2.4,4:s3.4

  z = anchor.fields.z;
  x = anchor.fields.x;
  if ( (byte_2077064 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ALifeRouteSearch_TypeInfo);
    sub_CB6B1C(&Method$System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>.GetValue());
    sub_CB6B1C(&System.Runtime.CompilerServices.ConditionalWeakTable.CreateValueCallback<Npc, GameWorld.ALifeTerritoryRoute>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    sub_CB6B1C(&System.Func<Point, Point, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ALifeTerritoryStep>b__424_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass424_0.<ALifeTerritoryStep>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass424_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7946);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077064 = 1;
  }
  valuea = nullptr;
  v15 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass424_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass424_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass424_0_o *)v15,
    nullptr);
  if ( v15 == 0 )
    goto LABEL_59;
  *(_QWORD *)(v15 + 16) = this;
  sub_CB6AC8(v15 + 16, this);
  *(float *)(v15 + 28) = x;
  *(float *)(v15 + 32) = z;
  if ( d == nullptr )
    goto LABEL_59;
  Mutants = (void *)Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
  *(_DWORD *)(v15 + 24) = (_DWORD)Mutants;
  if ( (int)Mutants > 2 || this->fields.PreviewMovement == nullptr )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_59;
  Mutants = Catalog->fields.Mutants;
  if ( Mutants == nullptr )
    goto LABEL_59;
  if ( d->fields.mutantModel != nullptr )
    mutantModel = (Il2CppObject *)d->fields.mutantModel;
  else
    mutantModel = (Il2CppObject *)StringLiteral_1;
  Mutants = (void *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
                      mutantModel,
                      &valuea,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
  if ( ((unsigned __int8)Mutants & 1) == 0 )
    return false;
  if ( valuea == nullptr )
    goto LABEL_59;
  Mutants = (void *)System.String$$op_Equality(
                      (System_String_o *)valuea[2].monitor,
                      (System_String_o *)StringLiteral_7946,
                      nullptr);
  if ( ((unsigned __int8)Mutants & 1) != 0 )
    return false;
  v20 = *(_DWORD *)(v15 + 24);
  v21 = 30.0;
  if ( v20 != 1 )
    v21 = 40.0;
  *(float *)(v15 + 36) = v21;
  if ( n == nullptr )
    goto LABEL_59;
  if ( !Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, n->fields.position, v20, v19) )
    return false;
  *(float *)&v22 = Cordon.Domain.Point$$Distance(n->fields.position, *(Cordon_Domain_Point_o *)(v15 + 28), nullptr);
  if ( *(float *)&v22 > *(float *)(v15 + 36) )
    return false;
  alifeRoutes = (System_Runtime_CompilerServices_ConditionalWeakTable_TKey__TValue__o *)this->fields.alifeRoutes;
  Mutants = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    Mutants = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = *((Cordon_Domain_GameWorld___c_StaticFields **)Mutants + 23);
  _9__424_0 = (System_Runtime_CompilerServices_ConditionalWeakTable_CreateValueCallback_TKey__TValue__o *)static_fields->__9__424_0;
  if ( _9__424_0 == nullptr )
  {
    if ( *((_DWORD *)Mutants + 57) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v27 = static_fields->__9;
    _9__424_0 = (System_Runtime_CompilerServices_ConditionalWeakTable_CreateValueCallback_TKey__TValue__o *)sub_CB6D70(System.Runtime.CompilerServices.ConditionalWeakTable.CreateValueCallback<Npc, GameWorld.ALifeTerritoryRoute>_TypeInfo);
    System.Runtime.CompilerServices.ConditionalWeakTable.CreateValueCallback<object, object>$$.ctor(
      _9__424_0,
      v27,
      `Method$Cordon.Domain.GameWorld.<>c.<ALifeTerritoryStep>b__424_0()`,
      0);
    p__9__424_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__424_0;
    *p__9__424_0 = (System_Runtime_CompilerServices_ConditionalWeakTable_CreateValueCallback_Npc__GameWorld_ALifeTerritoryRoute__o *)_9__424_0;
    sub_CB6AC8(p__9__424_0, _9__424_0);
  }
  if ( alifeRoutes == nullptr )
    goto LABEL_59;
  Mutants = System.Runtime.CompilerServices.ConditionalWeakTable<object, object>$$GetValue(
              alifeRoutes,
              (Il2CppObject *)n,
              _9__424_0,
              (const MethodInfo_18454C8 *)Method$System.Runtime.CompilerServices.ConditionalWeakTable<Npc, GameWorld.ALifeTerritoryRoute>.GetValue());
  if ( Mutants == nullptr )
    goto LABEL_59;
  v29 = (Cordon_Domain_GameWorld_ALifeTerritoryRoute_o *)Mutants;
  if ( *((_BYTE *)Mutants + 56) == 0
    || *((_DWORD *)Mutants + 10) != n->fields.waypoint
    || System.String$$op_Inequality(*((System_String_o **)Mutants + 6), n->fields.definitionId, nullptr)
    || Cordon.Domain.Point$$Distance(v29->fields.anchor, *(Cordon_Domain_Point_o *)(v15 + 28), nullptr) > 0.01f
    || Cordon.Domain.Point$$Distance(v29->fields.last, n->fields.position, nullptr) > 1.5 )
  {
    if ( this->fields._ALifeGraphProbesLastTick_k__BackingField > 1 )
      return true;
    v29->fields.anchor = *(Cordon_Domain_Point_o *)(v15 + 28);
    definitionId = n->fields.definitionId;
    waypoint = n->fields.waypoint;
    v29->fields.definition = definitionId;
    v29->fields.waypoint = waypoint;
    *(__n128 *)&v33 = sub_CB6AC8(&v29->fields.definition, definitionId);
    v34 = *(float *)(v15 + 28);
    v35 = *(float *)(v15 + 32);
    v36 = *(_DWORD *)(v15 + 24);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v33);
    v77.fields.x = v34;
    v77.fields.z = v35;
    v74 = Cordon.Domain.GameWorld$$ALifeTerritoryGoal(n, v77, v36, v32);
    v29->fields.blocked = 0;
    v29->fields.goal = v74;
    v29->fields.path = nullptr;
    sub_CB6AC8(&v29->fields.path, 0);
    v29->fields.search = nullptr;
    sub_CB6AC8(&v29->fields.search, 0);
    v29->fields.next = 0;
    position = n->fields.position;
    v29->fields.valid = true;
    v29->fields.last = position;
    v38 = *(_DWORD *)(v15 + 24);
    ++this->fields._ALifeGraphProbesLastTick_k__BackingField;
    if ( !Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(this, v29->fields.goal, v38, v39)
      || !Cordon.Domain.GameWorld$$CanSpawnMutant(this, v29->fields.goal, *(_DWORD *)(v15 + 24), v40) )
    {
      v42 = Cordon.Domain.GameWorld_TypeInfo;
      goto LABEL_42;
    }
  }
  ++this->fields._ALifeBackgroundStepsLastTick_k__BackingField;
  *(float *)&v41 = Cordon.Domain.Point$$Distance(n->fields.position, v29->fields.goal, nullptr);
  if ( *(float *)&v41 < 0.8f )
  {
LABEL_40:
    v42 = Cordon.Domain.GameWorld_TypeInfo;
LABEL_42:
    if ( *(&v42->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v41);
    Cordon.Domain.GameWorld$$ALifeNextTerritoryGoal(n, v29, v40);
    return true;
  }
  p_search = &v29->fields.search;
  search = v29->fields.search;
  if ( search == nullptr )
  {
    p_path = &v29->fields.path;
    path = v29->fields.path;
    *(Cordon_Domain_Point_o *)&v41 = v29->fields.goal;
    destination = *(Cordon_Domain_Point_o *)&v41;
    if ( path == nullptr )
    {
LABEL_65:
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v41);
      v53 = System.Math$$Min_27420968(0.65f, (float)groups * dt, nullptr);
      Mutants = Cordon.Domain.GameWorld$$EffectiveMutant(this, (Cordon_Domain_MutantProfile_o *)valuea, v54);
      if ( Mutants != nullptr )
      {
        v55 = System.Math$$Max_27420736(0.0, *((float *)Mutants + 20), nullptr);
        v57 = System.Math$$Min_27420968(0.45f, v53 * v55, nullptr);
        if ( v57 > 0.0 )
        {
          v58 = v57;
          *(_QWORD *)&v75.fields.hasValue = &ambientHome;
          value = *(Cordon_Domain_Point_o *)(v15 + 28);
          v59 = n->fields.position.fields.x;
          v60 = n->fields.position.fields.z;
          ambientHome.fields.value.fields.z = 0.0;
          LODWORD(v75.fields.value.fields.z) = Method$System.Nullable<Point>..ctor();
          *(_QWORD *)&ambientHome.fields.hasValue = 0;
          System.Nullable<Point>$$.ctor(v75, value, v56);
          *(_QWORD *)&fleeOrigin.fields.hasValue = 0;
          fleeOrigin.fields.value.fields.z = 0.0;
          Cordon.Domain.GameWorld$$SteerCore(
            this,
            n,
            destination,
            v58,
            fleeOrigin,
            true,
            ambientHome,
            *(float *)(v15 + 36),
            *(_DWORD *)(v15 + 24),
            v70);
          v29->fields.last = n->fields.position;
          v61 = Cordon.Domain.Point$$Distance(n->fields.position, destination, nullptr);
          a.fields.x = v59;
          a.fields.z = v60;
          if ( v61 >= (float)(Cordon.Domain.Point$$Distance(a, destination, nullptr) + -0.005f) )
          {
            v62 = v29->fields.blocked + 1;
            v63 = v29->fields.blocked - 2 < 0;
            v29->fields.blocked = v62;
            if ( v63 == __OFSUB__(v62, 3) )
            {
              v29->fields.path = nullptr;
              sub_CB6AC8(p_path, 0);
              v29->fields.next = 0;
              v29->fields.blocked = 0;
              v64 = n->fields.position.fields.x;
              v65 = n->fields.position.fields.z;
              v66 = v29->fields.goal.fields.x;
              v67 = v29->fields.goal.fields.z;
              v68 = (Cordon_Domain_ALifeRouteSearch_o *)sub_CB6D70(Cordon.Domain.ALifeRouteSearch_TypeInfo);
              origin.fields.x = v64;
              origin.fields.z = v65;
              goal.fields.x = v66;
              goal.fields.z = v67;
              v69 = v68;
              Cordon.Domain.ALifeRouteSearch$$.ctor(v68, origin, goal, nullptr);
              v29->fields.search = v69;
              sub_CB6AC8(&v29->fields.search, v69);
            }
          }
          else
          {
            v29->fields.blocked = 0;
          }
        }
        return true;
      }
LABEL_59:
      sub_CB6D80(Mutants);
    }
LABEL_54:
    next = v29->fields.next;
    while ( 1 )
    {
      max_length = path->max_length;
      if ( next >= (int)max_length )
        goto LABEL_61;
      if ( next >= max_length )
        goto LABEL_73;
      *(float *)&v41 = Cordon.Domain.Point$$Distance(n->fields.position, path->m_Items[next], nullptr);
      next = v29->fields.next;
      path = v29->fields.path;
      if ( *(float *)&v41 >= 0.45f )
        break;
      v29->fields.next = ++next;
      if ( path == nullptr )
        goto LABEL_59;
    }
    if ( path == nullptr )
      goto LABEL_59;
LABEL_61:
    v52 = path->max_length;
    if ( next >= (int)v52 )
    {
      *p_path = nullptr;
      *(__n128 *)&v41 = sub_CB6AC8(p_path, 0);
    }
    else
    {
      if ( next >= v52 )
LABEL_73:
        sub_CB6D88(Mutants);
      *(Cordon_Domain_Point_o *)&v41 = path->m_Items[next];
      destination = *(Cordon_Domain_Point_o *)&v41;
    }
    goto LABEL_65;
  }
  if ( this->fields._ALifeGraphProbesLastTick_k__BackingField <= 1 )
  {
    v45 = (System_Func_Point__Point__bool__o *)sub_CB6D70(System.Func<Point, Point, bool>_TypeInfo);
    System.Func<Point, Point, bool>$$.ctor(
      v45,
      v15,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass424_0.<ALifeTerritoryStep>b__1()`,
      0);
    Cordon.Domain.ALifeRouteSearch$$Step(search, v45, nullptr);
    v46 = *p_search;
    if ( *p_search == nullptr )
      goto LABEL_59;
    if ( v46->fields._Finished_k__BackingField )
    {
      Path_k__BackingField = v46->fields._Path_k__BackingField;
      v29->fields.path = Path_k__BackingField;
      sub_CB6AC8(&v29->fields.path, Path_k__BackingField);
      v29->fields.search = nullptr;
      *(__n128 *)&v41 = sub_CB6AC8(&v29->fields.search, 0);
      path = v29->fields.path;
      v29->fields.next = 0;
      v29->fields.blocked = 0;
      if ( path == nullptr || path->max_length == 0 )
        goto LABEL_40;
      p_path = &v29->fields.path;
      destination = v29->fields.goal;
      goto LABEL_54;
    }
  }
  return true;
}

