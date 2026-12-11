// Function: PersonalStashCapacity
// Signature: public static float PersonalStashCapacity(Player p) { }
// Resolved:  0x010CEA70 (via va)
// Source:    RVA 0x10CEA70, Offset 0x10CAA70, VA 0x10CEA70

float Cordon.Domain.GameWorld$$PersonalStashCapacity(Cordon_Domain_Player_o *p, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_Player_o *v3; // x19
  Cordon_Domain_ProgressionState_o *progression; // x8
  int32_t xp; // w20
  long double v6; // q0
  float result; // s0
  Cordon_Domain_ProgressionState_o *v8; // x8
  int32_t v9; // w19
  int32_t v10; // w0

  v3 = p;
  if ( (byte_2077498 & 1) == 0 )
  {
    p = (Cordon_Domain_Player_o *)sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    byte_2077498 = 1;
  }
  if ( v3 != nullptr )
  {
    progression = v3->fields.progression;
    if ( progression != nullptr )
    {
      xp = progression->fields.xp;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v2);
      p = (Cordon_Domain_Player_o *)Cordon.Domain.SkillRules$$Level(xp, nullptr);
      if ( (int)p > 19 )
        return 60.0;
      v8 = v3->fields.progression;
      if ( v8 != nullptr )
      {
        v9 = v8->fields.xp;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v6);
        v10 = Cordon.Domain.SkillRules$$Level(v9, nullptr);
        result = 30.0;
        if ( v10 > 9 )
          return 45.0;
        return result;
      }
    }
  }
  sub_CB6D80(p);
}

