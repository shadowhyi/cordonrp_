// Function: InitializeZoneEventExpansion
// Signature: private void InitializeZoneEventExpansion() { }
// Resolved:  0x00FC5228 (via va)
// Source:    RVA 0xFC5228, Offset 0xFC1228, VA 0xFC5228

void Cordon.Domain.GameWorld$$InitializeZoneEventExpansion(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 active; // x0
  const MethodInfo *v4; // x1
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x1
  long double v7; // q0
  Cordon_Domain_WorldState_o *v8; // x20
  double nextRaidAt; // d8
  double time; // d9
  Cordon_Domain_WorldState_o *v11; // x8

  if ( (byte_20770D6 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770D6 = 1;
  }
  active = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( active )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_17;
    if ( State->fields.zoneEventExpansionVersion != 0 )
      return;
    if ( State->fields.zoneEventMinMinutes == 20 && State->fields.zoneEventMaxMinutes == 45 )
    {
      State->fields.zoneEventMinMinutes = 10;
      State->fields.zoneEventMaxMinutes = 25;
      active = Cordon.Domain.GameWorld$$ActiveZoneEvent(this, v4);
      if ( !active )
      {
        active = Cordon.Domain.GameWorld$$ActiveEmission(this, v6);
        if ( !active )
        {
          v8 = this->fields.State;
          if ( v8 == nullptr )
            goto LABEL_17;
          time = v8->fields.time;
          nextRaidAt = v8->fields.nextRaidAt;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v7);
          v8->fields.nextRaidAt = System.Math$$Min_27420916(nextRaidAt, time + 1500.0, nullptr);
        }
      }
    }
    v11 = this->fields.State;
    if ( v11 != nullptr )
    {
      v11->fields.zoneEventExpansionVersion = 1;
      return;
    }
LABEL_17:
    sub_CB6D80(active);
  }
}

