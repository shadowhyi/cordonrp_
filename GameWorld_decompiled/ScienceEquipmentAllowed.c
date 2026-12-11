// Function: ScienceEquipmentAllowed
// Signature: private bool ScienceEquipmentAllowed(Player p, ItemDef d) { }
// Resolved:  0x00FAAF78 (via va)
// Source:    RVA 0xFAAF78, Offset 0xFA6F78, VA 0xFAAF78

bool Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  long double v4; // q0
  System_String_o *faction; // x21
  System_String_o *factionPost; // x20

  if ( (byte_207734B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ScienceEquipmentRules_TypeInfo);
    byte_207734B = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  faction = p->fields.faction;
  factionPost = p->fields.factionPost;
  if ( *(&Cordon.Domain.ScienceEquipmentRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  return Cordon.Domain.ScienceEquipmentRules$$Allowed(faction, factionPost, d, nullptr);
}

