// Function: AuctionManager
// Signature: private bool AuctionManager(Player p, string f) { }
// Resolved:  0x0106E428 (via va)
// Source:    RVA 0x106E428, Offset 0x106A428, VA 0x106E428

// attributes: thunk
bool Cordon.Domain.GameWorld$$AuctionManager(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  return Cordon.Domain.GameWorld$$FinanceManager(this, p, f, method);
}

