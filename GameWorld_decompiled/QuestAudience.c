// Function: QuestAudience
// Signature: private bool QuestAudience(Player p, string faction, string branch, bool completing = False) { }
// Resolved:  0x0108A57C (via va)
// Source:    RVA 0x108A57C, Offset 0x108657C, VA 0x108A57C

bool Cordon.Domain.GameWorld$$QuestAudience(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        System_String_o *branch,
        bool completing,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x21
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v12; // x3
  System_String_o *v13; // x0
  const MethodInfo *v16; // x3

  v10 = this;
  if ( (byte_207729F & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10036);
    byte_207729F = 1;
  }
  if ( !completing )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeBlacklistBlocked(
                                          v10,
                                          p,
                                          faction,
                                          (const MethodInfo *)branch);
    if ( ((unsigned __int8)this & 1) != 0 )
      return false;
  }
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman(this, p, (const MethodInfo *)faction);
  if ( !IsMerchantHuman )
    return false;
  if ( p == nullptr )
    sub_CB6D80(IsMerchantHuman);
  v13 = Cordon.Domain.GameWorld$$Relation(v10, p->fields.faction, faction, v12);
  if ( !System.String$$op_Equality(v13, (System_String_o *)StringLiteral_10412, nullptr) )
    return System.String$$op_Equality(branch, (System_String_o *)StringLiteral_10036, nullptr)
        || !Cordon.Domain.GameWorld$$TradeEmbargo(v10, p, faction, v16);
  else
    return false;
}

