// Function: SetCampPose
// Signature: private Result SetCampPose(Player p, Command c) { }
// Resolved:  0x00FD5660 (via va)
// Source:    RVA 0xFD5660, Offset 0xFD1660, VA 0xFD5660

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetCampPose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x2
  __int64 *v8; // x8
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x2
  Cordon_Domain_FactionBase_o *v14; // x22
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x3
  __int64 *v17; // x9
  const MethodInfo *v18; // x3
  System_Collections_Generic_Dictionary_object__object__o *campPoses; // x21
  Il2CppObject *id; // x23
  Cordon_Domain_GameWorld_CampPose_o *v21; // x24
  System_String_o *option; // x1
  System_String_o *v23; // x1

  v6 = this;
  if ( (byte_2077457 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&StringLiteral_4606);
    sub_CB6B1C(&StringLiteral_2167);
    sub_CB6B1C(&StringLiteral_15374);
    sub_CB6B1C(&StringLiteral_2172);
    sub_CB6B1C(&StringLiteral_11366);
    sub_CB6B1C(&StringLiteral_4607);
    sub_CB6B1C(&StringLiteral_2177);
    sub_CB6B1C(&StringLiteral_11388);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_9820);
    sub_CB6B1C(&StringLiteral_9184);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13558);
    byte_2077457 = 1;
  }
  if ( c == nullptr )
    goto LABEL_31;
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9820, nullptr) )
  {
    Cordon.Domain.GameWorld$$CancelCampPose(v6, p, v7);
    v8 = &StringLiteral_11366;
    return Cordon.Domain.Result$$Good((System_String_o *)*v8, nullptr);
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_4606, nullptr) )
    return Cordon.Domain.GameWorld$$SetLivingSeat(v6, p, c, v10);
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_2177, nullptr) )
    return Cordon.Domain.GameWorld$$SetLivingSleep(v6, p, c, v11);
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_4607, nullptr) )
    return Cordon.Domain.GameWorld$$SetTablePose(v6, p, c, v12);
  if ( !System.String$$op_Inequality(v6->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr)
    && Cordon.Domain.CampfirePoseRules$$Selectable(c->fields.option, nullptr) )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(c->fields.item, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_31;
      if ( p->fields.move.fields.x == 0.0 && p->fields.move.fields.z == 0.0 )
      {
        v14 = Cordon.Domain.GameWorld$$CampById(v6, c->fields.target, v13);
        if ( !Cordon.Domain.GameWorld$$CampPoseAllowed(v6, p, v14, v15) )
        {
          v17 = &StringLiteral_15374;
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v17, nullptr);
        }
        if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_2167, nullptr) )
          return Cordon.Domain.GameWorld$$PlayCampGuitar(v6, p, v14, v16);
        if ( !System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_2172, nullptr) )
        {
          campPoses = (System_Collections_Generic_Dictionary_object__object__o *)v6->fields.campPoses;
          id = (Il2CppObject *)p->fields.id;
          v21 = (Cordon_Domain_GameWorld_CampPose_o *)sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
          Cordon.Domain.GameWorld.CampPose$$.ctor(v21, nullptr);
          if ( v21 != nullptr )
          {
            option = c->fields.option;
            v21->fields.pose = option;
            sub_CB6AC8(&v21->fields, option);
            if ( v14 != nullptr )
            {
              v23 = v14->fields.id;
              v21->fields.baseId = v23;
              sub_CB6AC8(&v21->fields.baseId, v23);
              v21->fields.serial = p->fields.teleportSerial;
              v21->fields.position = p->fields.position;
              if ( campPoses != nullptr )
              {
                System.Collections.Generic.Dictionary<object, object>$$set_Item(
                  campPoses,
                  id,
                  (Il2CppObject *)v21,
                  (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
                v8 = &StringLiteral_11388;
                return Cordon.Domain.Result$$Good((System_String_o *)*v8, nullptr);
              }
            }
          }
LABEL_31:
          sub_CB6D80(this);
        }
        return Cordon.Domain.GameWorld$$PlayCampHarmonica(v6, p, v14, v18);
      }
    }
  }
  v17 = &StringLiteral_13558;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v17, nullptr);
}

