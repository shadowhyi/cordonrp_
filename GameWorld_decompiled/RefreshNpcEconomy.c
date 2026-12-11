// Function: RefreshNpcEconomy
// Signature: private void RefreshNpcEconomy(TraderStock s, long now) { }
// Resolved:  0x01070278 (via va)
// Source:    RVA 0x1070278, Offset 0x106C278, VA 0x1070278

void Cordon.Domain.GameWorld$$RefreshNpcEconomy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v8; // x1
  Cordon_Domain_TraderDef_o *v9; // x21
  const MethodInfo *v10; // x4
  int64_t nextStockUtc; // x9
  int64_t v12; // x8
  System_String_array *stock; // x25
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v15; // x26
  Cordon_Domain_Catalog_o *v16; // x8
  Il2CppObject *v17; // x23
  System_Collections_Generic_Dictionary_string__int__o *counts; // x24
  Il2CppObject *v19; // x0
  const MethodInfo *v20; // x1
  System_String_array *v21; // x25
  il2cpp_array_size_t v22; // x8
  unsigned __int64 v23; // x26
  Cordon_Domain_Catalog_o *v24; // x8
  Il2CppObject *v25; // x22
  Il2CppObject *v26; // x23
  System_Collections_Generic_Dictionary_string__int__o *v27; // x24

  v6 = this;
  if ( (byte_207713E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    byte_207713E = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_38;
  if ( s == nullptr )
    goto LABEL_38;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders;
  if ( this == nullptr )
    goto LABEL_38;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)s->fields.traderId,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
  if ( this == nullptr )
    goto LABEL_38;
  v9 = (Cordon_Domain_TraderDef_o *)this;
  if ( BYTE5(this->fields.Catalog) != 0
    && Cordon.Domain.EconomyRules$$EmergencyVendor((Cordon_Domain_TraderDef_o *)this, nullptr) )
  {
    return;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v8) )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$EmergencyVendor(v9, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      nextStockUtc = s->fields.nextStockUtc;
      v12 = now + 1800;
      if ( nextStockUtc > now + 1800 )
      {
        nextStockUtc = now + 1800;
        s->fields.nextStockUtc = v12;
      }
      if ( nextStockUtc <= now )
      {
        stock = v9->fields.stock;
        s->fields.nextStockUtc = v12;
        if ( stock == nullptr )
          goto LABEL_38;
        max_length = stock->max_length;
        if ( (int)max_length >= 1 )
        {
          v15 = 0;
          while ( v15 < (unsigned int)max_length )
          {
            v16 = v6->fields.Catalog;
            if ( v16 == nullptr )
              goto LABEL_38;
            this = (Cordon_Domain_GameWorld_o *)v16->fields.Items;
            if ( this == nullptr )
              goto LABEL_38;
            v17 = (Il2CppObject *)stock->m_Items[v15];
            counts = s->fields.counts;
            v19 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)this,
                    v17,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$StockCap(
                                                  v9,
                                                  (Cordon_Domain_ItemDef_o *)v19,
                                                  nullptr);
            if ( counts == nullptr )
              goto LABEL_38;
            System.Collections.Generic.Dictionary<object, int>$$set_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)counts,
              v17,
              (int32_t)this,
              (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
            LODWORD(max_length) = stock->max_length;
            if ( (__int64)++v15 >= (int)max_length )
              goto LABEL_22;
          }
LABEL_39:
          sub_CB6D88(this);
        }
      }
    }
  }
LABEL_22:
  if ( s->fields.nextBudgetUtc <= now )
  {
    Cordon.Domain.GameWorld$$RefreshNpcMarketBudget(v6, s, v9, now, v10);
    s->fields.nextBudgetUtc = now + 21600;
  }
  Cordon.Domain.GameWorld$$TickNpcMarketRefill(v6, s, v9, now, v10);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v6, v20);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$EmergencyVendor(v9, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return;
  }
  if ( s->fields.nextStockUtc > now )
    return;
  v21 = v9->fields.stock;
  s->fields.nextStockUtc = now + 86400;
  if ( v21 == nullptr )
LABEL_38:
    sub_CB6D80(this);
  v22 = v21->max_length;
  if ( (int)v22 >= 1 )
  {
    v23 = 0;
    while ( v23 < (unsigned int)v22 )
    {
      v24 = v6->fields.Catalog;
      if ( v24 == nullptr )
        goto LABEL_38;
      this = (Cordon_Domain_GameWorld_o *)v24->fields.Items;
      if ( this == nullptr )
        goto LABEL_38;
      v25 = (Il2CppObject *)v21->m_Items[v23];
      v26 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              v25,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$Frequent((Cordon_Domain_ItemDef_o *)v26, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
      {
        v27 = s->fields.counts;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$StockCap(
                                              v9,
                                              (Cordon_Domain_ItemDef_o *)v26,
                                              nullptr);
        if ( v27 == nullptr )
          goto LABEL_38;
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v27,
          v25,
          (int32_t)this,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      }
      LODWORD(v22) = v21->max_length;
      if ( (__int64)++v23 >= (int)v22 )
        return;
    }
    goto LABEL_39;
  }
}

