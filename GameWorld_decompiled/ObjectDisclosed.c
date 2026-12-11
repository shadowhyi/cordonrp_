// Function: ObjectDisclosed
// Signature: private bool ObjectDisclosed(Player p, string id, Point at, float height) { }
// Resolved:  0x0103B920 (via va)
// Source:    RVA 0x103B920, Offset 0x1037920, VA 0x103B920

bool Cordon.Domain.GameWorld$$ObjectDisclosed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_Point_o at,
        float height,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v12; // x2
  float v13; // s11
  float v14; // s12
  float v15; // s13
  const MethodInfo *v16; // x2
  float v17; // s0
  float v18; // s3
  float v19; // s4
  float v20; // s5
  const MethodInfo *v21; // x2
  float v22; // s3
  float v23; // s4
  float v24; // s5
  float v25; // s8
  InvokerMethod invoker_method; // kr20_8
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x19
  float v32; // s11
  Cordon_Domain_ShotVector_o v34; // [xsp+0h] [xbp-80h] BYREF
  MethodInfo methoda; // [xsp+10h] [xbp-70h] BYREF
  Cordon_Domain_ShotVector_o v36; // 0:kr14_12.12
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v38; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v39; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v40; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v41; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v42; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v43; // 0:s0.4,4:s1.4,8:s2.4

  LODWORD(methoda.name) = 0;
  methoda.invoker_method = nullptr;
  LODWORD(methoda.virtualMethodPointer) = 0;
  methoda.methodPointer = nullptr;
  v34.fields.z = 0.0;
  *(_QWORD *)&v34.fields.x = 0;
  if ( p == nullptr )
    goto LABEL_11;
  z = at.fields.z;
  x = at.fields.x;
  if ( !Cordon.Domain.GameWorld$$Sight(this, p->fields.position, at, (const MethodInfo *)p) )
    return false;
  if ( this->fields.PreviewShotDistance != nullptr )
  {
    v13 = p->fields.position.fields.x;
    point.fields.z = p->fields.position.fields.z;
    point.fields.x = v13;
    v14 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, p->fields.id, v12);
    v15 = Cordon.Domain.CombatMath$$EyeHeight(p->fields.crouched, nullptr);
    v17 = Cordon.Domain.GameWorld$$Jump(this, p, v16);
    v39.fields.z = p->fields.position.fields.z;
    v39.fields.y = (float)(v14 + v15) + v17;
    v39.fields.x = v13;
    Cordon.Domain.ShotVector$$.ctor(v39, v18, v19, v20, (const MethodInfo *)&methoda.invoker_method);
    v38.fields.x = x;
    v38.fields.z = z;
    v40.fields.y = Cordon.Domain.GameWorld$$PreviewElevation(this, v38, id, v21) + height;
    v40.fields.x = x;
    v40.fields.z = z;
    Cordon.Domain.ShotVector$$.ctor(v40, v22, v23, v24, &methoda);
    v34 = Cordon.Domain.ShotVector$$op_Subtraction(
            *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer,
            *(Cordon_Domain_ShotVector_o *)&methoda.invoker_method,
            nullptr);
    v41.fields.x = Cordon.Domain.ShotVector$$get_Length(v34, (const MethodInfo *)&v34);
    v25 = v41.fields.x;
    if ( Cordon.Domain.ShotVector$$get_Finite(v41, (const MethodInfo *)&methoda.invoker_method)
      && Cordon.Domain.ShotVector$$get_Finite(v42, &methoda) )
    {
      v43.fields.x = 0.01f;
      if ( v25 >= 0.01f )
      {
        invoker_method = methoda.invoker_method;
        PreviewShotDistance = this->fields.PreviewShotDistance;
        v32 = *(float *)&methoda.name;
        v36 = Cordon.Domain.ShotVector$$get_Normalized(v43, (const MethodInfo *)&v34);
        if ( PreviewShotDistance != nullptr )
          return ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
                   PreviewShotDistance->fields.method_code,
                   PreviewShotDistance->fields.method,
                   *(float *)&invoker_method,
                   *((float *)&invoker_method + 1),
                   v32,
                   v36.fields.x,
                   v36.fields.y,
                   v36.fields.z,
                   v25) >= (float)(v25 + -0.06f);
LABEL_11:
        sub_CB6D80(this);
      }
      return true;
    }
    return false;
  }
  return true;
}

