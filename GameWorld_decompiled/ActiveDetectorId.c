// Function: ActiveDetectorId
// Signature: private string ActiveDetectorId(Player p) { }
// Resolved:  0x01026B30 (via va)
// Source:    RVA 0x1026B30, Offset 0x1022B30, VA 0x1026B30

System_String_o *Cordon.Domain.GameWorld$$ActiveDetectorId(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_ItemDef_o *v5; // x0
  System_String_o *id; // x8

  v4 = this;
  if ( (byte_20773D7 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20773D7 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.detector, v4->fields.Catalog, nullptr);
  if ( v5 != nullptr )
    id = v5->fields.id;
  else
    id = nullptr;
  if ( id != nullptr )
    return id;
  else
    return (System_String_o *)StringLiteral_1;
}

