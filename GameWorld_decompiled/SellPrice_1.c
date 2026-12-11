// Function: SellPrice
// Signature: public int SellPrice(Player p, ItemDef item, float condition = 1) { }
// Resolved:  0x010AD79C (via va)
// Source:    RVA 0x10AD79C, Offset 0x10A979C, VA 0x10AD79C

int32_t Cordon.Domain.GameWorld$$SellPrice_17487772(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *item,
        float condition,
        const MethodInfo *method)
{
  if ( p == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.EconomyRules$$Sell(p->fields.progression, item, condition, -1, 0, nullptr);
}

