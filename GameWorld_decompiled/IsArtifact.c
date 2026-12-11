// Function: IsArtifact
// Signature: private bool IsArtifact(Player p, string id) { }
// Resolved:  0x010ABC74 (via va)
// Source:    RVA 0x10ABC74, Offset 0x10A7C74, VA 0x10ABC74

bool Cordon.Domain.GameWorld$$IsArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  System_String_o *monitor; // x0

  if ( (byte_20773A7 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6798);
    byte_20773A7 = 1;
  }
  monitor = (System_String_o *)Cordon.Domain.Combat.EquipmentSelection$$Definition(p, id, this->fields.Catalog, nullptr);
  if ( monitor != nullptr )
    monitor = (System_String_o *)monitor[1].monitor;
  return System.String$$op_Equality(monitor, (System_String_o *)StringLiteral_6798, nullptr);
}

