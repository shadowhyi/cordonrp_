// Function: MilitaryGuardClient
// Signature: private bool MilitaryGuardClient(Player employer, Player worker) { }
// Resolved:  0x01082290 (via va)
// Source:    RVA 0x1082290, Offset 0x107E290, VA 0x1082290

bool Cordon.Domain.GameWorld$$MilitaryGuardClient(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *employer,
        Cordon_Domain_Player_o *worker,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  bool v9; // w0
  const MethodInfo *v10; // x3
  bool result; // w0

  if ( (byte_20772FF & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772FF = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, (const MethodInfo *)employer);
  result = v7
        && (v9 = Cordon.Domain.GameWorld$$MilitaryMember((Cordon_Domain_GameWorld_o *)v7, worker, v8),
            employer != nullptr)
        && v9
        && System.String$$op_Inequality(employer->fields.faction, (System_String_o *)StringLiteral_8781, nullptr)
        && Cordon.Domain.GameWorld$$TradePartner(this, employer, worker, v10);
  return result;
}

