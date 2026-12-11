// Function: b__331_0
// Signature: private bool <AdminAdaptiveSeason>b__331_0(TraderStock t) { }
// Resolved:  0x010D19A8 (via va)
// Source:    RVA 0x10D19A8, Offset 0x10CD9A8, VA 0x10D19A8

bool Cordon.Domain.GameWorld$$<AdminAdaptiveSeason>b__331_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x1
  const MethodInfo *v7; // x2

  v4 = this;
  if ( (byte_20774C2 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    byte_20774C2 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || t == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)t->fields.traderId,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
  return Cordon.Domain.GameWorld$$NpcMarketEligible(v4, (Cordon_Domain_TraderDef_o *)v6, v7);
}

