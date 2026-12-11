// Function: ArtifactDetectorActive
// Signature: private bool ArtifactDetectorActive(Player p) { }
// Resolved:  0x00FB5E64 (via va)
// Source:    RVA 0xFB5E64, Offset 0xFB1E64, VA 0xFB5E64

bool Cordon.Domain.GameWorld$$ArtifactDetectorActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_ItemDef_o *slot; // x0

  v4 = this;
  if ( (byte_2077383 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7582);
    byte_2077383 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  if ( p->fields.health <= 0.0 || !p->fields.detectorOn || !p->fields.weaponHolstered )
    return false;
  slot = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.detector, v4->fields.Catalog, nullptr);
  if ( slot != nullptr )
    slot = (Cordon_Domain_ItemDef_o *)slot->fields.slot;
  return System.String$$op_Equality((System_String_o *)slot, (System_String_o *)StringLiteral_7582, nullptr);
}

