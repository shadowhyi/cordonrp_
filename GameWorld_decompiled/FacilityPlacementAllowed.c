// Function: FacilityPlacementAllowed
// Signature: private bool FacilityPlacementAllowed(Player p) { }
// Resolved:  0x010CA924 (via va)
// Source:    RVA 0x10CA924, Offset 0x10C6924, VA 0x10CA924

bool Cordon.Domain.GameWorld$$FacilityPlacementAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  long double v10; // q0
  System_String_o *faction; // x19

  if ( (byte_207747F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    byte_207747F = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  if ( !v5 )
    return false;
  if ( !Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v5, p, v6) )
    return false;
  if ( !Cordon.Domain.GameWorld$$FactionManagement(this, p, v7) )
    return false;
  v9 = Cordon.Domain.GameWorld$$QuestPeace(this, p, v8);
  if ( !v9 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v9);
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  return Cordon.Domain.FactionInfrastructureRules$$Known(faction, nullptr);
}

