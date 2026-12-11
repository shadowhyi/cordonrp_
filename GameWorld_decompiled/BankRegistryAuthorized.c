// Function: BankRegistryAuthorized
// Signature: private bool BankRegistryAuthorized(Player p) { }
// Resolved:  0x0107F0FC (via va)
// Source:    RVA 0x107F0FC, Offset 0x107B0FC, VA 0x107F0FC

bool Cordon.Domain.GameWorld$$BankRegistryAuthorized(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x3

  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  return v5
      && p != nullptr
      && !this->fields._TesterMode_k__BackingField
      && Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v5, p->fields.faction, v6)
      && Cordon.Domain.GameWorld$$FinanceManager(this, p, p->fields.faction, v7);
}

