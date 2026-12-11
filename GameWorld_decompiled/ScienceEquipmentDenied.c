// Function: ScienceEquipmentDenied
// Signature: private Result ScienceEquipmentDenied(Player p, ItemDef d) { }
// Resolved:  0x00FAAFEC (via va)
// Source:    RVA 0xFAAFEC, Offset 0xFA6FEC, VA 0xFAAFEC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceEquipmentDenied(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  long double v4; // q0
  System_String_o *faction; // x21
  System_String_o *factionPost; // x20
  System_String_o *v9; // x0

  if ( (byte_207734C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ScienceEquipmentRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9537);
    byte_207734C = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  faction = p->fields.faction;
  factionPost = p->fields.factionPost;
  if ( *(&Cordon.Domain.ScienceEquipmentRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v9 = Cordon.Domain.ScienceEquipmentRules$$Restriction(faction, factionPost, d, nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9537, v9, nullptr);
}

