// Function: Scientist
// Signature: private bool Scientist(Player p) { }
// Resolved:  0x0106917C (via va)
// Source:    RVA 0x106917C, Offset 0x106517C, VA 0x106917C

bool Cordon.Domain.GameWorld$$Scientist(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  if ( (byte_207734E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    byte_207734E = 1;
  }
  return p != nullptr && System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_9566, nullptr);
}

