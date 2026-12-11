// Function: OperateBaseDoor
// Signature: private Result OperateBaseDoor(Player p, Command c) { }
// Resolved:  0x00FFDB68 (via va)
// Source:    RVA 0xFFDB68, Offset 0xFF9B68, VA 0xFFDB68

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OperateBaseDoor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x4
  Cordon_Domain_GameWorld_o *v7; // x20
  Cordon_Domain_BaseDoorView_o *v8; // x0
  Cordon_Domain_BaseDoorView_o *v9; // x21
  __int64 *v10; // x8
  __int64 *v11; // x9
  const MethodInfo *v12; // x2
  long double v13; // q0
  float v14; // s8
  float targetAngle; // s9
  float angle; // s10
  System_String_o **v17; // x8
  System_String_o *option; // x0
  System_String_o *v20; // x1
  bool v21; // w0
  Cordon_Domain_FactionBase_o *owner; // [xsp+8h] [xbp-48h] BYREF

  v7 = this;
  if ( (byte_2077446 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7262);
    sub_CB6B1C(&StringLiteral_11638);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_7625);
    sub_CB6B1C(&StringLiteral_12996);
    sub_CB6B1C(&StringLiteral_9054);
    sub_CB6B1C(&StringLiteral_11636);
    sub_CB6B1C(&StringLiteral_13982);
    sub_CB6B1C(&StringLiteral_12449);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11632);
    byte_2077446 = 1;
  }
  owner = nullptr;
  if ( c == nullptr )
    sub_CB6D80(this);
  v8 = Cordon.Domain.GameWorld$$ReachDoor(v7, p, c->fields.target, &owner, v4);
  if ( v8 == nullptr )
  {
    v10 = &StringLiteral_7625;
    v11 = &StringLiteral_13982;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  v9 = v8;
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9054, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7262, nullptr) )
  {
    v10 = &StringLiteral_7625;
    v11 = &StringLiteral_12996;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  v14 = 0.0;
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9054, nullptr) )
    v14 = (float)(90 * v9->fields.swing);
  targetAngle = v9->fields.targetAngle;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
  *(float *)&v13 = vabds_f32(targetAngle, v14);
  if ( *(float *)&v13 >= 0.01f )
    goto LABEL_18;
  angle = v9->fields.angle;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  if ( vabds_f32(angle, v14) >= 0.01f )
  {
LABEL_18:
    if ( Cordon.Domain.GameWorld$$DoorSweepOccupied(v7, v9, v9->fields.angle, v14, v12) )
    {
      v10 = &StringLiteral_9029;
      v11 = &StringLiteral_12449;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
    }
    option = c->fields.option;
    v20 = (System_String_o *)StringLiteral_9054;
    v9->fields.targetAngle = v14;
    v21 = System.String$$op_Equality(option, v20, nullptr);
    v17 = (System_String_o **)&StringLiteral_11636;
    if ( !v21 )
      v17 = (System_String_o **)&StringLiteral_11632;
  }
  else
  {
    v17 = (System_String_o **)&StringLiteral_11638;
  }
  return Cordon.Domain.Result$$Good(*v17, nullptr);
}

