// Function: ProfileTuningValid
// Signature: private static bool ProfileTuningValid(MutantProfileTuning m) { }
// Resolved:  0x010C07CC (via va)
// Source:    RVA 0x10C07CC, Offset 0x10BC7CC, VA 0x10C07CC

bool Cordon.Domain.GameWorld$$ProfileTuningValid(Cordon_Domain_MutantProfileTuning_o *m, const MethodInfo *method)
{
  long double v2; // q0
  float health; // s8
  Cordon_Domain_GameWorld_c *v5; // x0
  long double v6; // q0
  Cordon_Domain_GameWorld_c *v7; // x0
  float damage; // s8
  long double v9; // q0
  Cordon_Domain_GameWorld_c *v10; // x0
  float specialDamage; // s8
  long double v12; // q0
  Cordon_Domain_GameWorld_c *v13; // x0
  float speed; // s9
  long double v15; // q0
  Cordon_Domain_GameWorld_c *v16; // x0
  float walkSpeed; // s9
  long double v18; // q0
  Cordon_Domain_GameWorld_c *v19; // x0
  float sight; // s9
  long double v21; // q0
  Cordon_Domain_GameWorld_c *v22; // x0
  float range; // s9
  long double v24; // q0
  Cordon_Domain_GameWorld_c *v25; // x0
  float specialRange; // s8
  long double v27; // q0
  Cordon_Domain_GameWorld_c *v28; // x0
  float cooldown; // s8
  long double v30; // q0
  Cordon_Domain_GameWorld_c *v31; // x0
  float windup; // s8
  long double v33; // q0
  Cordon_Domain_GameWorld_c *v34; // x0
  float bleed; // s8
  long double v36; // q0
  Cordon_Domain_GameWorld_c *v37; // x0
  float corpseSeconds; // s8
  long double v39; // q0
  Cordon_Domain_GameWorld_c *v40; // x0
  float respawnSeconds; // s8

  if ( (byte_20773FF & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773FF = 1;
  }
  if ( m == nullptr )
    return false;
  health = m->fields.health;
  v5 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  if ( !Cordon.Domain.GameWorld$$InheritOr(health, 1.0, 5000.0, (const MethodInfo *)v5) )
    return false;
  v7 = Cordon.Domain.GameWorld_TypeInfo;
  damage = m->fields.damage;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  if ( !Cordon.Domain.GameWorld$$InheritOr(damage, 0.0, 100.0, (const MethodInfo *)v7) )
    return false;
  v10 = Cordon.Domain.GameWorld_TypeInfo;
  specialDamage = m->fields.specialDamage;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  if ( !Cordon.Domain.GameWorld$$InheritOr(specialDamage, 0.0, 100.0, (const MethodInfo *)v10) )
    return false;
  v13 = Cordon.Domain.GameWorld_TypeInfo;
  speed = m->fields.speed;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  if ( !Cordon.Domain.GameWorld$$InheritOr(speed, 0.1f, 15.0, (const MethodInfo *)v13) )
    return false;
  v16 = Cordon.Domain.GameWorld_TypeInfo;
  walkSpeed = m->fields.walkSpeed;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  if ( !Cordon.Domain.GameWorld$$InheritOr(walkSpeed, 0.1f, 8.0, (const MethodInfo *)v16) )
    return false;
  v19 = Cordon.Domain.GameWorld_TypeInfo;
  sight = m->fields.sight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  if ( !Cordon.Domain.GameWorld$$InheritOr(sight, 1.0, 150.0, (const MethodInfo *)v19) )
    return false;
  v22 = Cordon.Domain.GameWorld_TypeInfo;
  range = m->fields.range;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v21);
  if ( !Cordon.Domain.GameWorld$$InheritOr(range, 0.1f, 3.0, (const MethodInfo *)v22) )
    return false;
  v25 = Cordon.Domain.GameWorld_TypeInfo;
  specialRange = m->fields.specialRange;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v24);
  if ( !Cordon.Domain.GameWorld$$InheritOr(specialRange, 0.0, 50.0, (const MethodInfo *)v25) )
    return false;
  v28 = Cordon.Domain.GameWorld_TypeInfo;
  cooldown = m->fields.cooldown;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v27);
  if ( !Cordon.Domain.GameWorld$$InheritOr(cooldown, 0.25, 60.0, (const MethodInfo *)v28) )
    return false;
  v31 = Cordon.Domain.GameWorld_TypeInfo;
  windup = m->fields.windup;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v30);
  if ( !Cordon.Domain.GameWorld$$InheritOr(windup, 0.35f, 10.0, (const MethodInfo *)v31) )
    return false;
  v34 = Cordon.Domain.GameWorld_TypeInfo;
  bleed = m->fields.bleed;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v33);
  if ( !Cordon.Domain.GameWorld$$InheritOr(bleed, 0.0, 5.0, (const MethodInfo *)v34) )
    return false;
  v37 = Cordon.Domain.GameWorld_TypeInfo;
  corpseSeconds = m->fields.corpseSeconds;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  if ( !Cordon.Domain.GameWorld$$InheritOr(corpseSeconds, 5.0, 600.0, (const MethodInfo *)v37) )
    return false;
  v40 = Cordon.Domain.GameWorld_TypeInfo;
  respawnSeconds = m->fields.respawnSeconds;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v39);
  return Cordon.Domain.GameWorld$$InheritOr(respawnSeconds, 10.0, 86400.0, (const MethodInfo *)v40);
}

