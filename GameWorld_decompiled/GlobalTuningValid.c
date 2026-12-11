// Function: GlobalTuningValid
// Signature: private static bool GlobalTuningValid(MutantGlobalTuning g) { }
// Resolved:  0x010C0514 (via va)
// Source:    RVA 0x10C0514, Offset 0x10BC514, VA 0x10C0514

bool Cordon.Domain.GameWorld$$GlobalTuningValid(Cordon_Domain_MutantGlobalTuning_o *g, const MethodInfo *method)
{
  long double v2; // q0
  float corpseSeconds; // s8
  bool v5; // w8
  Cordon_Domain_GameWorld_c *v7; // x0
  float commonRespawn; // s8
  long double v9; // q0
  Cordon_Domain_GameWorld_c *v10; // x0
  float mediumRespawn; // s8
  long double v12; // q0
  Cordon_Domain_GameWorld_c *v13; // x0
  float rareRespawn; // s8
  long double v15; // q0
  float rotationMin; // s9
  float rotationMax; // s9
  float v18; // s10
  float commonBaseClearance; // s8
  float mediumBaseClearance; // s8
  float rareBaseClearance; // s8

  if ( (byte_20773FE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773FE = 1;
  }
  if ( g == nullptr )
    return false;
  corpseSeconds = g->fields.corpseSeconds;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
  if ( fabs(corpseSeconds) > INFINITY )
    return false;
  v5 = false;
  if ( corpseSeconds <= 600.0 )
  {
    LODWORD(v2) = 5.0;
    if ( corpseSeconds >= 5.0 && fabs(corpseSeconds) != INFINITY )
    {
      v7 = Cordon.Domain.GameWorld_TypeInfo;
      commonRespawn = g->fields.commonRespawn;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v2);
      if ( !Cordon.Domain.GameWorld$$RespawnValue(commonRespawn, (const MethodInfo *)v7) )
        return false;
      v10 = Cordon.Domain.GameWorld_TypeInfo;
      mediumRespawn = g->fields.mediumRespawn;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      if ( !Cordon.Domain.GameWorld$$RespawnValue(mediumRespawn, (const MethodInfo *)v10) )
        return false;
      v13 = Cordon.Domain.GameWorld_TypeInfo;
      rareRespawn = g->fields.rareRespawn;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      if ( !Cordon.Domain.GameWorld$$RespawnValue(rareRespawn, (const MethodInfo *)v13)
        || g->fields.commonCap > 0x100u
        || g->fields.mediumCap > 0x40u
        || g->fields.rareCap > 0x20u )
      {
        return false;
      }
      rotationMin = g->fields.rotationMin;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
      if ( fabs(rotationMin) > INFINITY )
        return false;
      v5 = false;
      if ( rotationMin > 86400.0 )
        return v5;
      LODWORD(v15) = 1114636288;
      if ( rotationMin < 60.0 || fabs(rotationMin) == INFINITY )
        return v5;
      v18 = g->fields.rotationMin;
      rotationMax = g->fields.rotationMax;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
      if ( fabs(rotationMax) > INFINITY )
        return false;
      v5 = false;
      if ( rotationMax > 86400.0 || rotationMax < v18 || fabs(rotationMax) == INFINITY )
        return v5;
      commonBaseClearance = g->fields.commonBaseClearance;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
      if ( fabs(commonBaseClearance) > INFINITY )
        return false;
      LODWORD(v15) = 1140457472;
      v5 = false;
      if ( commonBaseClearance > 500.0 || commonBaseClearance < 0.0 || fabs(commonBaseClearance) == INFINITY )
        return v5;
      mediumBaseClearance = g->fields.mediumBaseClearance;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
      if ( fabs(mediumBaseClearance) > INFINITY )
        return false;
      LODWORD(v15) = 1140457472;
      v5 = false;
      if ( mediumBaseClearance > 500.0 || mediumBaseClearance < 0.0 || fabs(mediumBaseClearance) == INFINITY )
        return v5;
      rareBaseClearance = g->fields.rareBaseClearance;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      if ( fabs(rareBaseClearance) > INFINITY )
        return false;
      return fabs(rareBaseClearance) != INFINITY && rareBaseClearance >= 0.0 && rareBaseClearance <= 500.0;
    }
  }
  return v5;
}

