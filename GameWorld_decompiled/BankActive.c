// Function: BankActive
// Signature: private bool BankActive(Player p) { }
// Resolved:  0x0107C2E8 (via va)
// Source:    RVA 0x107C2E8, Offset 0x10782E8, VA 0x107C2E8

bool Cordon.Domain.GameWorld$$BankActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  return p != nullptr && Cordon.Domain.GameWorld$$BankProvider(this, p->fields.bankProvider, method);
}

