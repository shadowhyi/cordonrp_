// Function: NpcPurchaseQuote
// Signature: private int NpcPurchaseQuote(Player p, TraderDef t, ItemDef d, TraderStock stock) { }
// Resolved:  0x010871B4 (via va)
// Source:    RVA 0x10871B4, Offset 0x10831B4, VA 0x10871B4

int32_t Cordon.Domain.GameWorld$$NpcPurchaseQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_TraderStock_o *stock,
        const MethodInfo *method)
{
  System_String_o *v11; // x24
  const MethodInfo *v12; // x5
  int32_t v13; // w3
  const MethodInfo *v14; // x4

  v11 = Cordon.Domain.GameWorld$$NpcTradeFaction(this, t, (const MethodInfo *)t);
  v13 = Cordon.Domain.GameWorld$$NpcBasePurchaseQuote(this, p, t, d, stock, v12);
  return Cordon.Domain.GameWorld$$SanctionPrice(this, p, v11, v13, v14);
}

