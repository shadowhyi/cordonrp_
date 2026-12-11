// Function: SetLivingSleep
// Signature: private Result SetLivingSleep(Player p, Command c) { }
// Resolved:  0x010CB774 (via va)
// Source:    RVA 0x10CB774, Offset 0x10C7774, VA 0x10CB774

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetLivingSleep(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_FactionBase_o *v7; // x0
  const MethodInfo *v8; // x3
  Cordon_Domain_FactionBase_o *v9; // x21
  System_Func_Player__bool__o *PreviewSleepSite; // x8
  System_Collections_Generic_Dictionary_object__object__o *campPoses; // x20
  Il2CppObject *id; // x22
  Cordon_Domain_GameWorld_CampPose_o *v13; // x23
  __int64 v14; // x1
  System_String_o *v15; // x1
  const MethodInfo *v16; // x1
  long double v17; // q0
  Cordon_Domain_GameWorld_c *v18; // x0

  v6 = this;
  if ( (byte_2077494 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_11372);
    sub_CB6B1C(&StringLiteral_2177);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9184);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11705);
    byte_2077494 = 1;
  }
  if ( c == nullptr )
    goto LABEL_19;
  v7 = Cordon.Domain.GameWorld$$CampById(v6, c->fields.target, (const MethodInfo *)c);
  if ( v6->fields.LivingSocialEnabled )
  {
    v9 = v7;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CampPoseAllowed(v6, p, v7, v8);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_19;
      if ( p->fields.move.fields.x == 0.0
        && p->fields.move.fields.z == 0.0
        && !System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_1, nullptr) )
      {
        PreviewSleepSite = v6->fields.PreviewSleepSite;
        if ( PreviewSleepSite != nullptr
          && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewSleepSite->fields.invoke_impl)(
                PreviewSleepSite->fields.method_code,
                p,
                PreviewSleepSite->fields.method)
            & 1) != 0 )
        {
          campPoses = (System_Collections_Generic_Dictionary_object__object__o *)v6->fields.campPoses;
          id = (Il2CppObject *)p->fields.id;
          v13 = (Cordon_Domain_GameWorld_CampPose_o *)sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
          Cordon.Domain.GameWorld.CampPose$$.ctor(v13, nullptr);
          if ( v13 != nullptr )
          {
            v14 = StringLiteral_2177;
            v13->fields.pose = (System_String_o *)StringLiteral_2177;
            sub_CB6AC8(&v13->fields, v14);
            if ( v9 != nullptr )
            {
              v15 = v9->fields.id;
              v13->fields.baseId = v15;
              *(__n128 *)&v17 = sub_CB6AC8(&v13->fields.baseId, v15);
              v13->fields.serial = p->fields.teleportSerial;
              v18 = Cordon.Domain.GameWorld_TypeInfo;
              v13->fields.position = p->fields.position;
              if ( *(&v18->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v17);
              v13->fields.yaw = Cordon.Domain.GameWorld$$SocialYaw(p, v16);
              if ( campPoses != nullptr )
              {
                System.Collections.Generic.Dictionary<object, object>$$set_Item(
                  campPoses,
                  id,
                  (Il2CppObject *)v13,
                  (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
                return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11372, nullptr);
              }
            }
          }
LABEL_19:
          sub_CB6D80(this);
        }
      }
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9184,
           (System_String_o *)StringLiteral_11705,
           nullptr);
}

