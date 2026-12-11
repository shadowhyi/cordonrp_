// Function: FactionChangeCooldown
// Signature: private Result FactionChangeCooldown(Player p) { }
// Resolved:  0x0109D64C (via va)
// Source:    RVA 0x109D64C, Offset 0x109964C, VA 0x109D64C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$FactionChangeCooldown(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_WorldState_o *State; // x8
  double v7; // d8
  System_String_o *v8; // x0
  System_String_o *v9; // x0
  double v11; // [xsp+8h] [xbp-28h] BYREF

  v5 = this;
  if ( (byte_20772C0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_11722);
    sub_CB6B1C(&StringLiteral_583);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7356);
    byte_20772C0 = 1;
  }
  State = v5->fields.State;
  v11 = 0.0;
  if ( State == nullptr || p == nullptr )
    sub_CB6D80(this);
  *(double *)&v3 = p->fields.factionChangedAt - State->fields.time;
  v7 = *(double *)&v3 + 300.0;
  if ( *(double *)&v3 + 300.0 <= 0.0 )
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v11 = ceil(v7);
  v8 = System.Double$$ToString(v11, (const MethodInfo *)&v11);
  v9 = System.String$$Concat_26013608(
         (System_String_o *)StringLiteral_11722,
         v8,
         (System_String_o *)StringLiteral_583,
         nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7356, v9, nullptr);
}

