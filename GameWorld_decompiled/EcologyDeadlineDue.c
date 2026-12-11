// Function: EcologyDeadlineDue
// Signature: private bool EcologyDeadlineDue() { }
// Resolved:  0x01020170 (via va)
// Source:    RVA 0x1020170, Offset 0x101C170, VA 0x1020170

bool Cordon.Domain.GameWorld$$EcologyDeadlineDue(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  const MethodInfo *v4; // x2
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  Cordon_Domain_WorldState_o *v8; // x8

  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( !v3 || this->fields.PreviewEcologyRefresh == nullptr )
    return false;
  State = this->fields.State;
  if ( State != nullptr )
  {
    time = State->fields.time;
    if ( time >= this->fields.nextCacheRepairAt
      || State->fields.nextEcologyAt <= time
      || State->fields.nextMutantRotationAt <= time
      || State->fields.nextArtifactRotationAt <= time )
    {
      return true;
    }
    if ( this->fields.PreviewNaturalFieldRelocation == nullptr )
      return false;
    v3 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 3, v4);
    if ( v3 )
      return false;
    v8 = this->fields.State;
    if ( v8 != nullptr )
      return v8->fields.nextFieldMigrationAt <= v8->fields.time;
  }
  sub_CB6D80(v3);
}

