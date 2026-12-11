// Function: NpcTradeFaction
// Signature: private string NpcTradeFaction(TraderDef t) { }
// Resolved:  0x01086EA4 (via va)
// Source:    RVA 0x1086EA4, Offset 0x1082EA4, VA 0x1086EA4

System_String_o *Cordon.Domain.GameWorld$$NpcTradeFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  System_String_o **p_faction; // x8

  if ( (byte_207721C & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    byte_207721C = 1;
  }
  v4 = Cordon.Domain.EconomyRules$$EmergencyVendor(t, nullptr);
  if ( v4 )
  {
    p_faction = (System_String_o **)&StringLiteral_10155;
  }
  else
  {
    if ( t == nullptr )
      sub_CB6D80(v4);
    p_faction = &t->fields.faction;
  }
  return *p_faction;
}

