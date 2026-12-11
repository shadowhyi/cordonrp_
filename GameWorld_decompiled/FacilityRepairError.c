// Function: FacilityRepairError
// Signature: private string FacilityRepairError(Player p, FactionBase b, FactionFacilityState s) { }
// Resolved:  0x010CDCF4 (via va)
// Source:    RVA 0x10CDCF4, Offset 0x10C9CF4, VA 0x10CDCF4

System_String_o *Cordon.Domain.GameWorld$$FacilityRepairError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_FactionFacilityState_o *s,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  bool v11; // w0
  const MethodInfo *v12; // x3
  System_String_o **v13; // x8
  _BOOL8 v14; // x0
  long double v15; // q0
  int condition; // w21
  System_String_o *faction; // x22
  Cordon_Domain_ProgressionState_o *progression; // x23
  int32_t v19; // w0
  const MethodInfo *v20; // x7
  bool v21; // w0

  if ( (byte_2077483 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_13337);
    sub_CB6B1C(&StringLiteral_12955);
    sub_CB6B1C(&StringLiteral_13339);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077483 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  if ( v9 )
  {
    v11 = Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v9, p, v10);
    v13 = (System_String_o **)&StringLiteral_13337;
    if ( s == nullptr || !v11 )
      return *v13;
    v14 = Cordon.Domain.GameWorld$$FacilityNear(this, p, b, v12);
    if ( v14 )
    {
      condition = s->fields.condition;
      if ( condition > 999 )
      {
        v13 = (System_String_o **)&StringLiteral_13339;
      }
      else
      {
        if ( p == nullptr )
          sub_CB6D80(v14);
        faction = p->fields.faction;
        progression = p->fields.progression;
        if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        v19 = Cordon.Domain.FactionInfrastructureRules$$RepairParts(condition, progression, nullptr);
        v21 = Cordon.Domain.GameWorld$$FacilityMaterials(this, faction, v19, 0, 0, p, false, v20);
        v13 = (System_String_o **)&StringLiteral_12955;
        if ( v21 )
          v13 = (System_String_o **)&StringLiteral_1;
      }
      return *v13;
    }
  }
  v13 = (System_String_o **)&StringLiteral_13337;
  return *v13;
}

