// Function: FinanceManager
// Signature: private bool FinanceManager(Player p, string f) { }
// Resolved:  0x0106E42C (via va)
// Source:    RVA 0x106E42C, Offset 0x106A42C, VA 0x106E42C

bool Cordon.Domain.GameWorld$$FinanceManager(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x2

  return p != nullptr
      && System.String$$op_Equality(p->fields.faction, f, nullptr)
      && Cordon.Domain.GameWorld$$TradeCanManage(this, p, v6);
}

