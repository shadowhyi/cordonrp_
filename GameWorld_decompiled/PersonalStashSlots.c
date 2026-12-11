// Function: PersonalStashSlots
// Signature: public static int PersonalStashSlots(Player p) { }
// Resolved:  0x010CE9F4 (via va)
// Source:    RVA 0x10CE9F4, Offset 0x10CA9F4, VA 0x10CE9F4

int32_t Cordon.Domain.GameWorld$$PersonalStashSlots(Cordon_Domain_Player_o *p, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_Player_o *v3; // x19
  Cordon_Domain_ProgressionState_o *progression; // x8
  int32_t xp; // w19

  v3 = p;
  if ( (byte_2077497 & 1) == 0 )
  {
    p = (Cordon_Domain_Player_o *)sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    byte_2077497 = 1;
  }
  if ( v3 == nullptr || (progression = v3->fields.progression) == nullptr )
    sub_CB6D80(p);
  xp = progression->fields.xp;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  if ( Cordon.Domain.SkillRules$$Level(xp, nullptr) <= 29 )
    return 1;
  else
    return 2;
}

