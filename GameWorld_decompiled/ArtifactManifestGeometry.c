// Function: ArtifactManifestGeometry
// Signature: private bool ArtifactManifestGeometry(Player p, string id, Point at) { }
// Resolved:  0x01057D9C (via va)
// Source:    RVA 0x1057D9C, Offset 0x1053D9C, VA 0x1057D9C

bool Cordon.Domain.GameWorld$$ArtifactManifestGeometry(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v10; // x1
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x2
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  int v15; // s0
  const MethodInfo *v16; // x3
  bool v17; // w0
  float v18; // s8
  float v19; // s9
  float v20; // s10
  const MethodInfo *v21; // x2
  float v22; // s0
  float v23; // s3
  float v24; // s4
  float v25; // s5
  const MethodInfo *v26; // x2
  bool v27; // w8
  long double v28; // q0
  unsigned int name; // s8
  const MethodInfo *v30; // x2
  MethodInfo v32; // [xsp+0h] [xbp-70h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v34; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v35; // 0:s0.4,4:s1.4,8:s2.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20773DC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773DC = 1;
  }
  v32.name = nullptr;
  v32.klass = nullptr;
  v32.invoker_method = (InvokerMethod)__PAIR64__(LODWORD(z), LODWORD(x));
  v32.return_type = (const Il2CppType *)this;
  sub_CB6AC8(&v32.return_type, this);
  v11 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( !v11 || this->fields.PreviewShotDistance == nullptr )
  {
    if ( p != nullptr )
    {
      if ( Cordon.Domain.GameWorld$$Sight(this, p->fields.position, (Cordon_Domain_Point_o)v32.invoker_method, v12) )
        return Cordon.Domain.GameWorld$$ReachObject(this, p, id, (Cordon_Domain_Point_o)v32.invoker_method, v16);
      return false;
    }
LABEL_22:
    sub_CB6D80(v11);
  }
  if ( p == nullptr )
    goto LABEL_22;
  if ( !Cordon.Domain.GameWorld$$CatalogSight(this, p->fields.position, (Cordon_Domain_Point_o)v32.invoker_method, v12) )
    return false;
  PreviewGroundHeight = this->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
    ((void (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
      PreviewGroundHeight->fields.method_code,
      PreviewGroundHeight->fields.method,
      *(float *)&v32.invoker_method,
      *((float *)&v32.invoker_method + 1));
  else
    v15 = 0;
  v18 = p->fields.position.fields.x;
  point.fields.z = p->fields.position.fields.z;
  LODWORD(v32.name) = v15;
  point.fields.x = v18;
  v19 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, p->fields.id, v13);
  v20 = Cordon.Domain.CombatMath$$EyeHeight(p->fields.crouched, nullptr);
  v22 = Cordon.Domain.GameWorld$$Jump(this, p, v21);
  v34.fields.z = p->fields.position.fields.z;
  LODWORD(v32.virtualMethodPointer) = 0;
  v32.methodPointer = nullptr;
  v34.fields.y = (float)(v19 + v20) + v22;
  v34.fields.x = v18;
  Cordon.Domain.ShotVector$$.ctor(v34, v23, v24, v25, &v32);
  *(const char **)((char *)&v32.name + 4) = (const char *)v32.methodPointer;
  HIDWORD(v32.klass) = v32.virtualMethodPointer;
  v27 = Cordon.Domain.ShotVector$$get_Finite(v35, (const MethodInfo *)((unsigned __int64)&v32.invoker_method | 0xC));
  v17 = false;
  if ( v27 )
  {
    name = (unsigned int)v32.name;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v28);
    if ( (unsigned __int8)(name >> 23) != 255 )
      return `Cordon.Domain.GameWorld$$<ArtifactManifestGeometry>g__Clear|1639_0`(
               this,
               0.18f,
               (Cordon_Domain_GameWorld___c__DisplayClass1639_0_o *)&v32.invoker_method,
               v26)
          || `Cordon.Domain.GameWorld$$<ArtifactManifestGeometry>g__Clear|1639_0`(
               this,
               0.32f,
               (Cordon_Domain_GameWorld___c__DisplayClass1639_0_o *)&v32.invoker_method,
               v30);
    return false;
  }
  return v17;
}

