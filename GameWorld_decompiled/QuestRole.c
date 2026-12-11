// Function: QuestRole
// Signature: private bool QuestRole(Player p, Player q, string branch, bool completing) { }
// Resolved:  0x0109772C (via va)
// Source:    RVA 0x109772C, Offset 0x109372C, VA 0x109772C

bool Cordon.Domain.GameWorld$$QuestRole(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *q,
        System_String_o *branch,
        bool completing,
        const MethodInfo *method)
{
  bool result; // w0
  const MethodInfo *v12; // x5
  System_Func_Player__bool__o *ContactPresence; // x8
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x2
  _BOOL8 CanFactionTrade; // x0

  if ( (byte_20772A0 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_10036);
    byte_20772A0 = 1;
  }
  result = false;
  if ( q != nullptr && q != p )
  {
    if ( !Cordon.Domain.GameWorld$$Present(this, q, (const MethodInfo *)q) )
      return false;
    ContactPresence = this->fields.ContactPresence;
    if ( ContactPresence != nullptr
      && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
            ContactPresence->fields.method_code,
            q,
            ContactPresence->fields.method)
        & 1) == 0 )
    {
      return false;
    }
    if ( !Cordon.Domain.GameWorld$$QuestAudience(this, p, q->fields.faction, branch, completing, v12) )
      return false;
    v14 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_9897, nullptr);
    if ( !v14 )
    {
      v17 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_10036, nullptr);
      if ( v17 )
        return Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v17, q, v18);
      else
        return Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v17, q, v18);
    }
    if ( Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v14, q, v15) )
      return true;
    CanFactionTrade = Cordon.Domain.GameWorld$$CanFactionTrade(this, q, v16);
    if ( !CanFactionTrade )
      return false;
    if ( p == nullptr )
      sub_CB6D80(CanFactionTrade);
    return System.String$$op_Equality(q->fields.faction, p->fields.faction, nullptr);
  }
  return result;
}

