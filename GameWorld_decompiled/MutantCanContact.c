// Function: MutantCanContact
// Signature: private bool MutantCanContact(Npc n, MutantProfile m, Player target, bool special) { }
// Resolved:  0x01036FA8 (via va)
// Source:    RVA 0x1036FA8, Offset 0x1032FA8, VA 0x1036FA8

bool Cordon.Domain.GameWorld$$MutantCanContact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_MutantProfile_o *m,
        Cordon_Domain_Player_o *target,
        bool special,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x19
  const MethodInfo *v11; // x2
  float v12; // s0
  float v13; // s8
  float v14; // s9
  const MethodInfo *v15; // x2
  float v16; // s9
  const MethodInfo *v17; // x1
  long double v18; // q0
  float v19; // s8
  Cordon_Domain_GameWorld_c *v20; // x0
  float v21; // s11
  float v22; // s0
  float v23; // s9
  float v24; // s3
  float v25; // s4
  float v26; // s5
  float v27; // s3
  float v28; // s4
  float v29; // s5
  float v30; // s8
  bool result; // w0
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x19
  InvokerMethod invoker_method; // kr20_8
  float v36; // s11
  Cordon_Domain_ShotVector_o v37; // [xsp+0h] [xbp-90h] BYREF
  MethodInfo methoda; // [xsp+10h] [xbp-80h] BYREF
  Cordon_Domain_ShotVector_o v39; // 0:kr14_12.12
  Cordon_Domain_ShotVector_o v40; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v41; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v42; // 0:s0.4,4:s1.4,8:s2.4

  v10 = this;
  if ( (byte_2076FFA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2076FFA = 1;
  }
  LODWORD(methoda.name) = 0;
  methoda.invoker_method = nullptr;
  LODWORD(methoda.virtualMethodPointer) = 0;
  methoda.methodPointer = nullptr;
  if ( n == nullptr
    || (v12 = Cordon.Domain.GameWorld$$PreviewElevation(v10, n->fields.position, n->fields.id, (const MethodInfo *)m),
        target == nullptr) )
  {
    sub_CB6D80(this);
  }
  v13 = v12;
  v14 = Cordon.Domain.GameWorld$$PreviewElevation(v10, target->fields.position, target->fields.id, v11);
  v16 = v14 + Cordon.Domain.GameWorld$$Jump(v10, target, v15);
  if ( !Cordon.Domain.MutantBrain$$VerticalContact(m, special, v13, v16, nullptr)
    || !Cordon.Domain.GameWorld$$Sight(v10, n->fields.position, target->fields.position, v17) )
  {
    return false;
  }
  *(float *)&v18 = Cordon.Domain.MutantBrain$$ContactHeight(m, nullptr);
  v19 = v13 + *(float *)&v18;
  v20 = Cordon.Domain.GameWorld_TypeInfo;
  v21 = flt_502FA0[!target->fields.crouched];
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  v22 = Cordon.Domain.GameWorld$$Clamp(v19, v16 + 0.15f, v16 + v21, (const MethodInfo *)v20);
  v40.fields.z = n->fields.position.fields.z;
  v23 = v22;
  v40.fields.x = n->fields.position.fields.x;
  v40.fields.y = v19;
  Cordon.Domain.ShotVector$$.ctor(v40, v24, v25, v26, (const MethodInfo *)&methoda.invoker_method);
  v41.fields.y = v23;
  v41.fields.x = target->fields.position.fields.x;
  v41.fields.z = target->fields.position.fields.z;
  v37.fields.z = 0.0;
  *(_QWORD *)&v37.fields.x = 0;
  Cordon.Domain.ShotVector$$.ctor(v41, v27, v28, v29, (const MethodInfo *)&v37);
  *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer = Cordon.Domain.ShotVector$$op_Subtraction(
                                                            v37,
                                                            *(Cordon_Domain_ShotVector_o *)&methoda.invoker_method,
                                                            nullptr);
  v30 = Cordon.Domain.ShotVector$$get_Length(*(Cordon_Domain_ShotVector_o *)&methoda.methodPointer, &methoda);
  v42.fields.x = Cordon.Domain.MutantBrain$$HitRange(m, special, nullptr);
  result = false;
  if ( v30 <= v42.fields.x )
  {
    v42.fields.x = 0.001f;
    if ( v30 >= 0.001f && (PreviewShotDistance = v10->fields.PreviewShotDistance) != nullptr )
    {
      invoker_method = methoda.invoker_method;
      v36 = *(float *)&methoda.name;
      v39 = Cordon.Domain.ShotVector$$get_Normalized(v42, &methoda);
      return ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
               PreviewShotDistance->fields.method_code,
               PreviewShotDistance->fields.method,
               *(float *)&invoker_method,
               *((float *)&invoker_method + 1),
               v36,
               v39.fields.x,
               v39.fields.y,
               v39.fields.z,
               v30) >= (float)(v30 + -0.03f);
    }
    else
    {
      return true;
    }
  }
  return result;
}

