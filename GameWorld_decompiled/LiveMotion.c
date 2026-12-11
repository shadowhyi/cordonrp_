// Function: LiveMotion
// Signature: public Result LiveMotion(string id, MotionInput input, bool jump) { }
// Resolved:  0x010AFB50 (via va)
// Source:    RVA 0x10AFB50, Offset 0x10ABB50, VA 0x10AFB50

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LiveMotion(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        Cordon_Domain_MotionInput_o *input,
        bool jump,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  float v10; // s2
  float v11; // s3
  int64_t sequence; // x8
  unsigned __int64 jumpSequence; // x9
  Cordon_Domain_Player_o *v14; // x23
  const MethodInfo *v15; // x2
  long double v16; // q0
  float aimX; // s8
  float aimY; // s8
  float aimZ; // s8
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // d0
  bool run; // w8
  const MethodInfo *v25; // x3
  Cordon_Domain_Result_o *v26; // x21
  const MethodInfo *v27; // x2
  const MethodInfo *v28; // x3
  __int64 *v29; // x8
  __int64 *v30; // x9
  __int64 v32; // [xsp+0h] [xbp-50h] BYREF
  __int64 v33; // [xsp+8h] [xbp-48h] BYREF
  Cordon_Domain_Point_o v34; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v35; // 0:s0.4,4:s1.4

  if ( (byte_20773E5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Command_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_13927);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_8305);
    sub_CB6B1C(&StringLiteral_14129);
    sub_CB6B1C(&StringLiteral_13922);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_13016);
    sub_CB6B1C(&StringLiteral_8848);
    sub_CB6B1C(&StringLiteral_9184);
    byte_20773E5 = 1;
  }
  v33 = 0;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, (const MethodInfo *)input);
  if ( Player != nullptr )
  {
    if ( input == nullptr )
      goto LABEL_22;
    sequence = input->fields.sequence;
    if ( sequence < 1 )
      goto LABEL_22;
    jumpSequence = input->fields.jumpSequence;
    if ( (jumpSequence & 0x8000000000000000LL) != 0 )
      goto LABEL_22;
    if ( jumpSequence > sequence )
      goto LABEL_22;
    v34 = *(Cordon_Domain_Point_o *)&input->fields.x;
    v14 = Player;
    v32 = 0;
    Cordon.Domain.Point$$.ctor(v34, v10, v11, (const MethodInfo *)&v32);
    v33 = v32;
    if ( !Cordon.Domain.Point$$get_Finite(v35, (const MethodInfo *)&v33) )
      goto LABEL_22;
    aimX = input->fields.aimX;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
    if ( (unsigned __int8)(LODWORD(aimX) >> 23) == 255 )
      goto LABEL_22;
    aimY = input->fields.aimY;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
    if ( (unsigned __int8)(LODWORD(aimY) >> 23) == 255 )
      goto LABEL_22;
    aimZ = input->fields.aimZ;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v16);
    if ( (unsigned __int8)(LODWORD(aimZ) >> 23) == 255 )
    {
LABEL_22:
      v29 = &StringLiteral_8305;
      v30 = &StringLiteral_13016;
    }
    else
    {
      Cordon.Domain.GameWorld$$Touch(this, id, v15);
      if ( v14->fields.teleportSerial == input->fields.teleportSerial )
      {
        if ( v14->fields.health > 0.0 )
        {
          v20 = sub_CB6D70(Cordon.Domain.Command_TypeInfo);
          Cordon.Domain.Command$$.ctor((Cordon_Domain_Command_o *)v20, nullptr);
          if ( v20 == 0 )
            sub_CB6D80(v21);
          v22 = StringLiteral_8848;
          *(_QWORD *)(v20 + 40) = StringLiteral_8848;
          sub_CB6AC8(v20 + 40, v22);
          v23 = *(_QWORD *)&input->fields.x;
          run = input->fields.run;
          *(_BYTE *)(v20 + 93) = jump;
          *(_QWORD *)(v20 + 84) = v23;
          *(_BYTE *)(v20 + 92) = run;
          *(_WORD *)(v20 + 94) = *(_WORD *)&input->fields.crouch;
          *(_QWORD *)(v20 + 112) = *(_QWORD *)&input->fields.aimX;
          *(float *)(v20 + 120) = input->fields.aimZ;
          v26 = Cordon.Domain.GameWorld$$Dispatch(this, v14, (Cordon_Domain_Command_o *)v20, v25);
          Cordon.Domain.GameWorld$$NormalizeEquipment(this, v14, v27);
          Cordon.Domain.GameWorld$$RememberHeldArtifact(this, v14, input->fields.heldArtifact, v28);
          return v26;
        }
        v29 = &StringLiteral_7525;
        v30 = &StringLiteral_13927;
      }
      else
      {
        v29 = &StringLiteral_9184;
        v30 = &StringLiteral_14129;
      }
    }
    return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9167,
           (System_String_o *)StringLiteral_13922,
           nullptr);
}

