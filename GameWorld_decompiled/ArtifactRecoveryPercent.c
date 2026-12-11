// Function: ArtifactRecoveryPercent
// Signature: public int ArtifactRecoveryPercent(Player p, long now) { }
// Resolved:  0x0104045C (via va)
// Source:    RVA 0x104045C, Offset 0x103C45C, VA 0x104045C

int32_t Cordon.Domain.GameWorld$$ArtifactRecoveryPercent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t now,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  int32_t v8; // w19
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x3
  long double v11; // q0
  System_Collections_Generic_List_long__o *artifactHarvestUtc; // x23
  int32_t v13; // w0
  System_Collections_Generic_List_long__o *v14; // x8
  int32_t v15; // w22
  const MethodInfo *v16; // x3
  int32_t v17; // w21
  long double v18; // q0
  int32_t v19; // w22
  int32_t v20; // w0
  __int64 v21; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Int32_array *cooldownMax; // x8
  int32_t v25; // w20
  int32_t v26; // w8

  if ( (byte_207709E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207709E = 1;
  }
  if ( !Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, (const MethodInfo *)now) )
    return 100;
  v8 = Cordon.Domain.GameWorld$$FarmCooldownPercent(this, 5, v7);
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v9) || p == nullptr || now < 1 )
    return v8;
  artifactHarvestUtc = p->fields.artifactHarvestUtc;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v13 = Cordon.Domain.GameWorld$$RecentCount(artifactHarvestUtc, now, 3600, v10);
  v14 = p->fields.artifactHarvestUtc;
  v15 = v13;
  v17 = Cordon.Domain.GameWorld$$RecentCount(v14, now, 86400, v16);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  v19 = System.Math$$Max_27420712(0, v15 - 3, nullptr);
  v20 = System.Math$$Max_27420712(0, v17 - 10, nullptr);
  v21 = System.Math$$Max_27420712(10 * v19, 4 * v20, nullptr);
  State = this->fields.State;
  if ( State == nullptr
    || (adaptive = State->fields.adaptive) == nullptr
    || (cooldownMax = adaptive->fields.cooldownMax) == nullptr )
  {
    sub_CB6D80(v21);
  }
  if ( LODWORD(cooldownMax->max_length) == 0 )
    sub_CB6D88(v21);
  v25 = cooldownMax->m_Items[0];
  v26 = System.Math$$Min_27420944(100, v21, nullptr);
  return System.Math$$Min_27420944(v25, v26 + v8, nullptr);
}

