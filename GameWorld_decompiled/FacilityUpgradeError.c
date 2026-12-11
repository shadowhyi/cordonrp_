// Function: FacilityUpgradeError
// Signature: private string FacilityUpgradeError(Player p, FactionBase b, FactionFacilityState s) { }
// Resolved:  0x010CDAB0 (via va)
// Source:    RVA 0x10CDAB0, Offset 0x10C9AB0, VA 0x10CDAB0

System_String_o *Cordon.Domain.GameWorld$$FacilityUpgradeError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_FactionFacilityState_o *s,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  bool v10; // w0
  const MethodInfo *v11; // x3
  System_String_o **v12; // x8
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2
  int32_t level; // w24
  int32_t v16; // w22
  long double v17; // q0
  long double v18; // q0
  int64_t operations; // x21
  long double v21; // q0
  System_String_o *faction; // x21
  int32_t v23; // w22
  int32_t v24; // w23
  int32_t v25; // w0
  const MethodInfo *v26; // x7
  bool v27; // w0

  if ( (byte_2077481 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_14986);
    sub_CB6B1C(&StringLiteral_12945);
    sub_CB6B1C(&StringLiteral_14005);
    sub_CB6B1C(&StringLiteral_15417);
    sub_CB6B1C(&StringLiteral_12959);
    sub_CB6B1C(&StringLiteral_12977);
    sub_CB6B1C(&StringLiteral_11795);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077481 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p) )
  {
    v10 = Cordon.Domain.GameWorld$$FactionManagement(this, p, v9);
    v12 = (System_String_o **)&StringLiteral_15417;
    if ( b != nullptr && s != nullptr && v10 )
    {
      if ( s->fields.level > 4 )
      {
        v12 = (System_String_o **)&StringLiteral_11795;
      }
      else
      {
        v13 = Cordon.Domain.GameWorld$$FacilityNear(this, p, b, v11);
        if ( v13 )
        {
          if ( s->fields.condition < 500 )
          {
            v12 = (System_String_o **)&StringLiteral_14986;
          }
          else
          {
            if ( p == nullptr )
              sub_CB6D80(v13);
            level = s->fields.level;
            v16 = Cordon.Domain.GameWorld$$FacilitySkills(this, p->fields.faction, v14);
            if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v17);
            if ( v16 >= Cordon.Domain.FactionInfrastructureRules$$RequiredSkills(level + 1, nullptr) )
            {
              operations = s->fields.operations;
              if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v18);
              if ( operations >= Cordon.Domain.FactionInfrastructureRules$$RequiredOperations(level + 1, nullptr) )
              {
                faction = p->fields.faction;
                if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v21);
                v23 = Cordon.Domain.FactionInfrastructureRules$$Parts(level + 1, nullptr);
                v24 = Cordon.Domain.FactionInfrastructureRules$$Wiring(level + 1, nullptr);
                v25 = Cordon.Domain.FactionInfrastructureRules$$Cash(level + 1, nullptr);
                v27 = Cordon.Domain.GameWorld$$FacilityMaterials(this, faction, v23, v24, v25, p, false, v26);
                v12 = (System_String_o **)&StringLiteral_12959;
                if ( v27 )
                  v12 = (System_String_o **)&StringLiteral_1;
              }
              else
              {
                v12 = (System_String_o **)&StringLiteral_12945;
              }
            }
            else
            {
              v12 = (System_String_o **)&StringLiteral_12977;
            }
          }
        }
        else
        {
          v12 = (System_String_o **)&StringLiteral_14005;
        }
      }
    }
  }
  else
  {
    v12 = (System_String_o **)&StringLiteral_15417;
  }
  return *v12;
}

