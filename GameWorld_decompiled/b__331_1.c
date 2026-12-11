// Function: b__331_1
// Signature: private AdminSeasonNpcView <AdminAdaptiveSeason>b__331_1(TraderStock t) { }
// Resolved:  0x010D1A18 (via va)
// Source:    RVA 0x10D1A18, Offset 0x10CDA18, VA 0x10D1A18

Cordon_Domain_AdminSeasonNpcView_o *Cordon.Domain.GameWorld$$<AdminAdaptiveSeason>b__331_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_AdminSeasonNpcView_o *v5; // x20
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  System_String_o *traderId; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *entries; // x1
  const MethodInfo *v10; // x2
  Cordon_Domain_NpcMarketState_o *market; // x1
  int32_t maximum; // w9
  Cordon_Domain_Catalog_o *v13; // x8
  Il2CppObject *v14; // x0
  const MethodInfo *v15; // x2
  Cordon_Domain_NpcMarketState_o *v16; // x8
  bool enabled; // w8

  if ( (byte_20774C3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminSeasonNpcView_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    byte_20774C3 = 1;
  }
  v5 = (Cordon_Domain_AdminSeasonNpcView_o *)sub_CB6D70(Cordon.Domain.AdminSeasonNpcView_TypeInfo);
  Cordon.Domain.AdminSeasonNpcView$$.ctor(v5, nullptr);
  if ( t != nullptr && v5 != nullptr )
  {
    traderId = t->fields.traderId;
    v5->fields.id = traderId;
    sub_CB6AC8(&v5->fields, traderId);
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
      if ( Traders != nullptr )
      {
        Traders = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                               Traders,
                                                                               (Il2CppObject *)t->fields.traderId,
                                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
        if ( Traders != nullptr )
        {
          entries = (System_String_o *)Traders->fields._entries;
          v5->fields.name = entries;
          sub_CB6AC8(&v5->fields.name, entries);
          market = t->fields.market;
          if ( market != nullptr )
          {
            maximum = market->fields.maximum;
            v5->fields.openingBudget = market->fields.minimum;
            v5->fields.maximum = maximum;
            Traders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SeasonNpcRefill(
                                                                                   (Cordon_Domain_GameWorld_o *)Traders,
                                                                                   market,
                                                                                   v10);
            v13 = this->fields.Catalog;
            v5->fields.refillMinutes = (int)Traders;
            if ( v13 != nullptr )
            {
              Traders = (System_Collections_Generic_Dictionary_object__object__o *)v13->fields.Traders;
              if ( Traders != nullptr )
              {
                v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        Traders,
                        (Il2CppObject *)t->fields.traderId,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
                Traders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NpcMarketEligible(
                                                                                       this,
                                                                                       (Cordon_Domain_TraderDef_o *)v14,
                                                                                       v15);
                if ( ((unsigned __int8)Traders & 1) == 0 )
                {
                  enabled = false;
                  goto LABEL_15;
                }
                v16 = t->fields.market;
                if ( v16 != nullptr )
                {
                  enabled = v16->fields.enabled;
LABEL_15:
                  v5->fields.automatic = enabled;
                  return v5;
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Traders);
}

