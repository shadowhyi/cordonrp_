// Function: TraderAvailable
// Signature: private bool TraderAvailable(Player p, TraderDef trader) { }
// Resolved:  0x010096A8 (via va)
// Source:    RVA 0x10096A8, Offset 0x10056A8, VA 0x10096A8

bool Cordon.Domain.GameWorld$$TraderAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *trader,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x3
  System_String_o *v12; // x0

  if ( (byte_2076FDE & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    byte_2076FDE = 1;
  }
  if ( !Cordon.Domain.GameWorld$$StaticServiceActive(this, trader, (const MethodInfo *)trader)
    || !Cordon.Domain.GameWorld$$ServiceNear(this, p, trader, v7) )
  {
    return false;
  }
  v9 = Cordon.Domain.GameWorld$$TestVendor(this, trader, v8);
  if ( v9 )
    return true;
  if ( p == nullptr || trader == nullptr )
    sub_CB6D80(v9);
  v12 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, trader->fields.faction, v10);
  return System.String$$op_Inequality(v12, (System_String_o *)StringLiteral_10412, nullptr);
}

