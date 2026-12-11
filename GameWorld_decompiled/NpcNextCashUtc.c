// Function: NpcNextCashUtc
// Signature: public long NpcNextCashUtc(TraderStock s) { }
// Resolved:  0x01066DA8 (via va)
// Source:    RVA 0x1066DA8, Offset 0x1062DA8, VA 0x1066DA8

int64_t Cordon.Domain.GameWorld$$NpcNextCashUtc(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x0
  const MethodInfo *v7; // x3
  Cordon_Domain_NpcMarketState_o *market; // x8
  int64_t result; // x0

  v4 = this;
  if ( (byte_2077106 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    byte_2077106 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_11;
  if ( s == nullptr )
    goto LABEL_11;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders;
  if ( this == nullptr )
    goto LABEL_11;
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)s->fields.traderId,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcMarketAuto(v4, s, (Cordon_Domain_TraderDef_o *)v6, v7);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    market = s->fields.market;
    if ( market != nullptr )
    {
      result = market->fields.nextRefillUtc;
      if ( result > 0 )
        return result;
      return s->fields.nextBudgetUtc;
    }
LABEL_11:
    sub_CB6D80(this);
  }
  return s->fields.nextBudgetUtc;
}

