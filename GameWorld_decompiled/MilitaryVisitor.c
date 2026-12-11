// Function: MilitaryVisitor
// Signature: private bool MilitaryVisitor(Player officer, Player visitor) { }
// Resolved:  0x010A167C (via va)
// Source:    RVA 0x10A167C, Offset 0x109D67C, VA 0x10A167C

bool Cordon.Domain.GameWorld$$MilitaryVisitor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *officer,
        Cordon_Domain_Player_o *visitor,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x2
  float v16; // s8
  const MethodInfo *v17; // x2
  long double v18; // q0
  float v19; // s9

  if ( (byte_20772FB & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772FB = 1;
  }
  if ( visitor != nullptr )
  {
    v7 = System.String$$op_Inequality(visitor->fields.faction, (System_String_o *)StringLiteral_8781, nullptr);
    if ( v7 && Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v7, visitor, v8) )
    {
      v10 = Cordon.Domain.GameWorld$$MilitaryCheckpointDuty(this, officer, v9);
      if ( v10 )
      {
        State = this->fields.State;
        if ( State == nullptr || (militaryService = State->fields.militaryService) == nullptr )
LABEL_16:
          sub_CB6D80(v10);
        if ( Cordon.Domain.GameWorld$$MilitaryNearSite(this, visitor, militaryService->fields.checkpoint, 7.0, v11) )
        {
          v10 = Cordon.Domain.GameWorld$$MerchantNear(this, officer, visitor, 5.0, v14);
          if ( v10 )
          {
            if ( officer == nullptr )
              goto LABEL_16;
            v16 = Cordon.Domain.GameWorld$$PreviewElevation(this, officer->fields.position, officer->fields.id, v15);
            *(float *)&v18 = Cordon.Domain.GameWorld$$PreviewElevation(
                               this,
                               visitor->fields.position,
                               visitor->fields.id,
                               v17);
            v19 = *(float *)&v18;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v18);
            return vabds_f32(v16, v19) < 0.8f;
          }
        }
      }
    }
  }
  return false;
}

