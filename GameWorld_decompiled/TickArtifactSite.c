// Function: TickArtifactSite
// Signature: private void TickArtifactSite(Anomaly a, AnomalyDef d) { }
// Resolved:  0x01038964 (via va)
// Source:    RVA 0x1038964, Offset 0x1034964, VA 0x1038964

void Cordon.Domain.GameWorld$$TickArtifactSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        Cordon_Domain_AnomalyDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x4
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v11; // x8
  Cordon_Domain_WorldState_o *v12; // x8
  double v13; // d0
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x1
  long double v17; // q0
  float v18; // s8
  float artifactChance; // s9
  long double v20; // q0
  const MethodInfo *v21; // x2
  int32_t v22; // w0
  const MethodInfo *v23; // x4
  System_String_o *v24; // x22
  long double v25; // q0
  Cordon_Domain_WorldState_o *v26; // x8
  double v27; // d9
  float v28; // s8
  float v29; // s0
  const MethodInfo *v30; // x1
  const MethodInfo *v31; // x2
  long double v32; // q0
  Cordon_Domain_WorldState_o *v33; // x8
  double time; // d9
  double nextResourceRecoveryAt; // d8
  Cordon_Domain_WorldState_o *v36; // x8
  Cordon_Domain_WorldState_o *v37; // x8
  double v38; // d9
  float artifactRespawn; // s8
  float v40; // s0
  const MethodInfo *v41; // x1

  if ( (byte_207738C & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207738C = 1;
  }
  v7 = Cordon.Domain.GameWorld$$FieldArtifactSource(this, d, (const MethodInfo *)d);
  if ( !v7 )
    return;
  if ( a == nullptr )
    goto LABEL_48;
  if ( !a->fields.artifactAvailable )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_48;
    if ( State->fields.time < a->fields.artifactAt )
    {
LABEL_8:
      if ( !a->fields.artifactAvailable )
        return;
      goto LABEL_9;
    }
    a->fields.artifactPlaced = false;
    v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v8);
    if ( v7
      && (Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v15)
       || !(v7 = Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v16))) )
    {
      v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v15);
      if ( v7 )
      {
        v7 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v31);
        if ( !v7 && this->fields.PreviewEcologyRefresh != nullptr )
        {
          v33 = this->fields.State;
          if ( v33 != nullptr )
          {
            time = v33->fields.time;
            nextResourceRecoveryAt = v33->fields.nextResourceRecoveryAt;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v32);
            v13 = System.Math$$Max_27420684(time + 0.05000000074505806, nextResourceRecoveryAt, nullptr);
            goto LABEL_40;
          }
          goto LABEL_48;
        }
      }
    }
    else
    {
      if ( d == nullptr )
        goto LABEL_48;
      if ( d->fields.artifactChance < 1.0 )
      {
        *(float *)&v17 = Cordon.Domain.GameWorld$$Random(this, v14);
        v18 = *(float *)&v17;
        artifactChance = d->fields.artifactChance;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v17);
        *(float *)&v20 = System.Math$$Max_27420736(0.0, artifactChance, nullptr);
        if ( v18 >= *(float *)&v20 )
        {
          v37 = this->fields.State;
          if ( v37 == nullptr )
            goto LABEL_48;
          v38 = v37->fields.time;
          artifactRespawn = d->fields.artifactRespawn;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v20);
          v40 = System.Math$$Max_27420736(60.0, artifactRespawn, nullptr);
          a->fields.artifactAt = v38 + Cordon.Domain.GameWorld$$ArtifactFieldDelay(this, v40, v41);
          goto LABEL_8;
        }
      }
      if ( this->fields.PreviewNaturalFieldRelocation == nullptr
        || (v7 = Cordon.Domain.GameWorld$$TryRelocateNaturalField(this, a, v15)) )
      {
        if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v14) )
        {
          v22 = Cordon.Domain.GameWorld$$ArtifactFamily(this, d->fields.kind, v21);
          v24 = Cordon.Domain.GameWorld$$RollEmissionItem(this, v22, false, d->fields.artifact, v23);
          v7 = System.String$$op_Equality(v24, (System_String_o *)StringLiteral_1, nullptr);
          if ( v7 )
          {
            v26 = this->fields.State;
            if ( v26 != nullptr )
            {
              v27 = v26->fields.time;
              v28 = d->fields.artifactRespawn;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v25);
              v29 = System.Math$$Max_27420736(60.0, v28, nullptr);
              v13 = v27 + Cordon.Domain.GameWorld$$ArtifactFieldDelay(this, v29, v30);
              goto LABEL_40;
            }
            goto LABEL_48;
          }
          a->fields.artifactItemId = v24;
          sub_CB6AC8(&a->fields.artifactItemId, v24);
        }
        a->fields.artifactAvailable = true;
        Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v21);
        goto LABEL_8;
      }
    }
    v36 = this->fields.State;
    if ( v36 != nullptr )
    {
      v13 = v36->fields.time + 120.0;
      goto LABEL_40;
    }
LABEL_48:
    sub_CB6D80(v7);
  }
LABEL_9:
  if ( a->fields.artifactPlaced )
    return;
  v11 = this->fields.State;
  if ( v11 == nullptr )
    goto LABEL_48;
  if ( v11->fields.time >= a->fields.artifactAt )
  {
    v7 = Cordon.Domain.GameWorld$$TryPlaceArtifact(this, a, d, (System_String_o *)StringLiteral_1, v9);
    if ( !v7 )
    {
      v12 = this->fields.State;
      if ( v12 != nullptr )
      {
        v13 = v12->fields.time + 15.0;
LABEL_40:
        a->fields.artifactAt = v13;
        return;
      }
      goto LABEL_48;
    }
  }
}

