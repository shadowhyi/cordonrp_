// Function: CanPlaceFixture
// Signature: private bool CanPlaceFixture(Player p, string kind) { }
// Resolved:  0x010CA7E0 (via va)
// Source:    RVA 0x10CA7E0, Offset 0x10C67E0, VA 0x10CA7E0

bool Cordon.Domain.GameWorld$$CanPlaceFixture(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v10; // x2
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2

  v6 = this;
  if ( (byte_207744E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9303);
    sub_CB6B1C(&StringLiteral_10148);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9236);
    byte_207744E = 1;
  }
  v7 = Cordon.Domain.GameWorld$$Structured(this, p, (const MethodInfo *)kind);
  if ( !v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( p->fields.health <= 0.0 || !Cordon.Domain.BaseFurnitureRules$$Known(kind, nullptr) )
    return false;
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9236, nullptr) )
    return Cordon.Domain.GameWorld$$FacilityPlacementAllowed(v6, p, v8);
  if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9303, nullptr) )
    return Cordon.Domain.GameWorld$$FactionManagement(v6, p, v10);
  v11 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10148, nullptr);
  if ( v11 )
    return Cordon.Domain.GameWorld$$CanFactionSupply(v6, p, v12);
  else
    return Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v11, p, v12);
}

