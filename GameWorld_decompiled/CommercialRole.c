// Function: CommercialRole
// Signature: private bool CommercialRole(Player p) { }
// Resolved:  0x01086170 (via va)
// Source:    RVA 0x1086170, Offset 0x1082170, VA 0x1086170

bool Cordon.Domain.GameWorld$$CommercialRole(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  System_String_o *faction; // x20

  if ( (byte_20771EC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_10151);
    byte_20771EC = 1;
  }
  if ( p == nullptr )
    return false;
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.GameWorld$$CommercialFaction(faction, (const MethodInfo *)p)
      || System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_10151, nullptr)
      || System.String$$op_Equality(p->fields.factionPost, (System_String_o *)StringLiteral_10036, nullptr);
}

