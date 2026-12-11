// Function: DroppedItemDisclosed
// Signature: private bool DroppedItemDisclosed(Player p, Container c) { }
// Resolved:  0x010AD430 (via va)
// Source:    RVA 0x10AD430, Offset 0x10A9430, VA 0x10AD430

bool Cordon.Domain.GameWorld$$DroppedItemDisclosed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  float v11; // s0
  float x; // s8
  const MethodInfo *v13; // x2
  float v14; // s9
  float v15; // s10
  const MethodInfo *v16; // x2
  float v17; // s0
  float v18; // s3
  float v19; // s4
  float v20; // s5
  const MethodInfo *v21; // x2
  bool v22; // w8
  long double v23; // q0
  bool v24; // w0
  unsigned int name; // s8
  const MethodInfo *v26; // x2
  MethodInfo v28; // [xsp+0h] [xbp-70h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v30; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v31; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_20773DD & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773DD = 1;
  }
  memset(&v28.name, 0, 24);
  v28.invoker_method = (InvokerMethod)c;
  sub_CB6AC8(&v28.invoker_method, c);
  v28.return_type = (const Il2CppType *)this;
  sub_CB6AC8(&v28.return_type, this);
  if ( this->fields.PreviewShotDistance == nullptr )
  {
    if ( v28.invoker_method != nullptr )
      return Cordon.Domain.GameWorld$$ObjectDisclosed(
               this,
               p,
               *((System_String_o **)v28.invoker_method + 2),
               *(Cordon_Domain_Point_o *)((char *)v28.invoker_method + 40),
               0.35f,
               v9);
  }
  else if ( p != nullptr && v28.invoker_method != nullptr )
  {
    v7 = Cordon.Domain.GameWorld$$CatalogSight(
           this,
           p->fields.position,
           *(Cordon_Domain_Point_o *)((char *)v28.invoker_method + 40),
           v8);
    if ( !v7 )
      return false;
    if ( v28.invoker_method != nullptr )
    {
      v11 = Cordon.Domain.GameWorld$$PreviewElevation(
              this,
              *(Cordon_Domain_Point_o *)((char *)v28.invoker_method + 40),
              *((System_String_o **)v28.invoker_method + 2),
              v10);
      x = p->fields.position.fields.x;
      point.fields.z = p->fields.position.fields.z;
      *(float *)&v28.name = v11;
      point.fields.x = x;
      v14 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, p->fields.id, v13);
      v15 = Cordon.Domain.CombatMath$$EyeHeight(p->fields.crouched, nullptr);
      v17 = Cordon.Domain.GameWorld$$Jump(this, p, v16);
      v30.fields.z = p->fields.position.fields.z;
      LODWORD(v28.virtualMethodPointer) = 0;
      v28.methodPointer = nullptr;
      v30.fields.y = (float)(v14 + v15) + v17;
      v30.fields.x = x;
      Cordon.Domain.ShotVector$$.ctor(v30, v18, v19, v20, &v28);
      *(const char **)((char *)&v28.name + 4) = (const char *)v28.methodPointer;
      HIDWORD(v28.klass) = v28.virtualMethodPointer;
      v22 = Cordon.Domain.ShotVector$$get_Finite(v31, (const MethodInfo *)((unsigned __int64)&v28.invoker_method | 0xC));
      v24 = false;
      if ( !v22 )
        return v24;
      name = (unsigned int)v28.name;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      if ( (unsigned __int8)(name >> 23) == 255 )
        return false;
      return `Cordon.Domain.GameWorld$$<DroppedItemDisclosed>g__ClearAt|1642_0`(
               this,
               0.12f,
               (Cordon_Domain_GameWorld___c__DisplayClass1642_0_o *)&v28.invoker_method,
               v21)
          || `Cordon.Domain.GameWorld$$<DroppedItemDisclosed>g__ClearAt|1642_0`(
               this,
               0.3f,
               (Cordon_Domain_GameWorld___c__DisplayClass1642_0_o *)&v28.invoker_method,
               v26);
    }
  }
  sub_CB6D80(v7);
}

