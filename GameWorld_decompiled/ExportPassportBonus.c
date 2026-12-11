// Function: ExportPassportBonus
// Signature: private int ExportPassportBonus(Player p, Stack s, int price) { }
// Resolved:  0x0106AAAC (via va)
// Source:    RVA 0x106AAAC, Offset 0x1066AAC, VA 0x106AAAC

int32_t Cordon.Domain.GameWorld$$ExportPassportBonus(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        int32_t price,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  int32_t v9; // w20
  const MethodInfo *v10; // x1
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  const MethodInfo *v12; // x3
  int32_t v13; // w23
  const MethodInfo *v14; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  int v16; // w24
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x2
  int32_t v19; // w21
  long double v20; // q0
  int64_t v21; // x0
  int64_t v22; // x0

  v8 = this;
  if ( (byte_2077125 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077125 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$CertifiedExportBonus(this, price, (const MethodInfo *)s);
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                        v8,
                                                                        v10);
  if ( ((unsigned __int8)Items & 1) != 0 )
  {
    if ( p == nullptr
      || (v13 = Cordon.Domain.GameWorld$$CommercialSaleCeiling(v8, s, p->fields.faction, v12),
          Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$ReferencePrice(
                                                                                v8,
                                                                                s,
                                                                                v14),
          (Catalog = v8->fields.Catalog) == nullptr)
      || s == nullptr
      || (v16 = (int)Items, (Items = Catalog->fields.Items) == nullptr) )
    {
      sub_CB6D80(Items);
    }
    v17 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)Items,
            (Il2CppObject *)s->fields.itemId,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    v19 = Cordon.Domain.GameWorld$$ArtifactMarketPercent(v8, (Cordon_Domain_ItemDef_o *)v17, v18);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v20);
    v21 = System.Math$$Min_27420956(v13, 130 * v16 * (__int64)v19 / 10000, nullptr);
    v22 = System.Math$$Min_27420956(v9, v21 - price, nullptr);
    return System.Math$$Max_27420724(0, v22, nullptr);
  }
  return v9;
}

