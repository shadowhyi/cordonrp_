// Function: CanFinishResearch
// Signature: private bool CanFinishResearch(Player p, TradeResearchOrder o) { }
// Resolved:  0x0108871C (via va)
// Source:    RVA 0x108871C, Offset 0x108471C, VA 0x108871C

bool Cordon.Domain.GameWorld$$CanFinishResearch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TradeResearchOrder_o *o,
        const MethodInfo *method)
{
  System_String_o *v7; // x0

  if ( (byte_207720B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_207720B = 1;
  }
  v7 = Cordon.Domain.GameWorld$$ResearchFinishReason(this, p, o, method);
  return System.String$$op_Equality(v7, (System_String_o *)StringLiteral_1, nullptr);
}

