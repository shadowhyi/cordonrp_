// Function: CreditSanction
// Signature: private void CreditSanction(string faction, int extra) { }
// Resolved:  0x0107C2D8 (via va)
// Source:    RVA 0x107C2D8, Offset 0x10782D8, VA 0x107C2D8

void Cordon.Domain.GameWorld$$CreditSanction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        int32_t extra,
        const MethodInfo *method)
{
  if ( extra >= 1 )
    Cordon.Domain.GameWorld$$CreditFinanceTreasury(this, faction, extra, method);
}

