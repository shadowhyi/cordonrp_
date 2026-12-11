// Function: WorkshopTier
// Signature: private int WorkshopTier(Player p) { }
// Resolved:  0x0108F734 (via va)
// Source:    RVA 0x108F734, Offset 0x108B734, VA 0x108F734

int32_t Cordon.Domain.GameWorld$$WorkshopTier(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  long double v5; // q0
  int technicianCertification; // w20
  Cordon_Domain_ProgressionState_o *progression; // x21
  int32_t v8; // w21
  long double v9; // q0

  if ( (byte_2077256 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    byte_2077256 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$FactionTechnician(this, p, method);
  if ( !v4 )
    return 0;
  if ( p == nullptr )
    sub_CB6D80(v4);
  technicianCertification = p->fields.technicianCertification;
  if ( technicianCertification >= 1 )
  {
    while ( 1 )
    {
      progression = p->fields.progression;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v5);
      v8 = Cordon.Domain.SkillRules$$Rank(progression, 10, nullptr);
      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      if ( v8 >= Cordon.Domain.WorkshopRules$$SkillRequired(technicianCertification, nullptr) )
        break;
      if ( technicianCertification-- < 2 )
        return 0;
    }
  }
  return technicianCertification;
}

