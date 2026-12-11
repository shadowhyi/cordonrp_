// Function: TryNaturalMutantSite
// Signature: private bool TryNaturalMutantSite(Npc n, NpcDef home, out Point at, int tier, bool rotation) { }
// Resolved:  0x01034AC0 (via va)
// Source:    RVA 0x1034AC0, Offset 0x1030AC0, VA 0x1034AC0

bool Cordon.Domain.GameWorld$$TryNaturalMutantSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *home,
        Cordon_Domain_Point_o *at,
        int32_t tier,
        bool rotation,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v12; // x21
  Cordon_Domain_Point_o *p_spawnHome; // x8
  float *p_z; // x9
  float x; // s11
  float v16; // s10
  System_Func_Point__Point__int__bool__Nullable_Point___o *PreviewMutantHabitatSite; // x8
  const MethodInfo_15E7498 *v18; // x2
  int v19; // w1
  const MethodInfo *v20; // x2
  const MethodInfo_15E7498 *v21; // x2
  const MethodInfo *v22; // x1
  const MethodInfo_15E7498 *v23; // x2
  const MethodInfo *v24; // x3
  const MethodInfo_15E7498 *v25; // x2
  long double v26; // q0
  float v27; // s10
  bool v28; // w0
  const MethodInfo *v29; // x4
  const MethodInfo_15E7498 *v31; // x2
  __int64 v32; // [xsp+0h] [xbp-70h] BYREF
  int v33; // [xsp+8h] [xbp-68h]
  Cordon_Domain_Point_o v34; // 0:kr00_8.8
  System_Nullable_Point__o v35; // 0:x0.12
  System_Nullable_Point__o v36; // 0:x0.12
  System_Nullable_Point__o v37; // 0:x0.12
  System_Nullable_Point__o v38; // 0:x0.12
  System_Nullable_Point__o v39; // 0:x0.12
  Cordon_Domain_Point_o desired; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v41; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v42; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v43; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v12 = this;
  if ( (byte_2077095 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    byte_2077095 = 1;
  }
  v33 = 0;
  v32 = 0;
  if ( n == nullptr )
    goto LABEL_25;
  if ( n->fields.hasSpawnHome )
  {
    p_spawnHome = &n->fields.spawnHome;
    p_z = &n->fields.spawnHome.fields.z;
  }
  else
  {
    if ( home == nullptr )
      goto LABEL_25;
    p_spawnHome = &home->fields.position;
    p_z = &home->fields.position.fields.z;
  }
  x = p_spawnHome->fields.x;
  v16 = *p_z;
  at->fields.x = p_spawnHome->fields.x;
  at->fields.z = v16;
  if ( v12->fields.PreviewMutantHabitatSite == nullptr )
  {
    v28 = Cordon.Domain.GameWorld$$get_TieredEcology(v12, (const MethodInfo *)n);
    desired.fields.x = x;
    desired.fields.z = v16;
    return Cordon.Domain.GameWorld$$TryMutantSpawnPoint(v12, desired, at, tier, v28, v29);
  }
  v34 = Cordon.Domain.GameWorld$$MutantHabitatAnchor(v12, n, home, (const MethodInfo *)at);
  PreviewMutantHabitatSite = v12->fields.PreviewMutantHabitatSite;
  if ( PreviewMutantHabitatSite == nullptr )
LABEL_25:
    sub_CB6D80(this);
  v32 = ((__int64 (__fastcall *)(intptr_t, _QWORD, bool, intptr_t))PreviewMutantHabitatSite->fields.invoke_impl)(
          PreviewMutantHabitatSite->fields.method_code,
          (unsigned int)tier,
          rotation,
          PreviewMutantHabitatSite->fields.method);
  v33 = v19;
  if ( (_BYTE)v32 == 0 )
    return false;
  *(_QWORD *)&v35.fields.hasValue = &v32;
  LODWORD(v35.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  v41 = System.Nullable<Point>$$get_Value(v35, v18);
  if ( !Cordon.Domain.GameWorld$$CanSpawnMutant(v12, v41, tier, v20) )
    return false;
  LODWORD(v36.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v36.fields.hasValue = &v32;
  v42 = System.Nullable<Point>$$get_Value(v36, v21);
  if ( !Cordon.Domain.GameWorld$$NaturalMutantSpawnHidden(v12, v42, v22) )
    return false;
  LODWORD(v37.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v37.fields.hasValue = &v32;
  v43 = System.Nullable<Point>$$get_Value(v37, v23);
  if ( !Cordon.Domain.GameWorld$$MutantPlacementClear(v12, v43, tier, n->fields.id, v24) )
    return false;
  if ( tier == 3 )
  {
    v27 = 512.0;
  }
  else
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v26);
    v27 = tier == 2 ? 180.0 : 120.0;
  }
  LODWORD(v38.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v38.fields.hasValue = &v32;
  b = System.Nullable<Point>$$get_Value(v38, v25);
  if ( Cordon.Domain.Point$$Distance(v34, b, nullptr) > v27 )
    return false;
  LODWORD(v39.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v39.fields.hasValue = &v32;
  *at = System.Nullable<Point>$$get_Value(v39, v31);
  return true;
}

