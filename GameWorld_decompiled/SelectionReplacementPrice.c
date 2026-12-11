// Function: SelectionReplacementPrice
// Signature: private int SelectionReplacementPrice(string item) { }
// Resolved:  0x010A7E18 (via va)
// Source:    RVA 0x10A7E18, Offset 0x10A3E18, VA 0x10A7E18

int32_t Cordon.Domain.GameWorld$$SelectionReplacementPrice(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x21
  const MethodInfo *v7; // x2
  int32_t v8; // w0
  int32_t v9; // w20
  long double v10; // q0
  const MethodInfo *v11; // x3
  int32_t v12; // w0
  const MethodInfo *v13; // x3
  long double v14; // q0
  unsigned int v15; // w22
  int32_t v16; // w19

  v4 = this;
  if ( (byte_2077392 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_2077392 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)item,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v8 = Cordon.Domain.GameWorld$$AdaptivePurchasePercent(v4, (Cordon_Domain_ItemDef_o *)v6, v7);
  v9 = Cordon.Domain.ArtifactSelectionRules$$ReplacementInput((Cordon_Domain_ItemDef_o *)v6, v8, nullptr);
  if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  if ( Cordon.Domain.FactionSupplyRules$$Limit(
         (System_String_o *)StringLiteral_9566,
         (Cordon_Domain_ItemDef_o *)v6,
         nullptr) < 1 )
    return v9;
  v12 = Cordon.Domain.GameWorld$$SpecialSupplyUnit(
          v4,
          (System_String_o *)StringLiteral_9566,
          (Cordon_Domain_ItemDef_o *)v6,
          v11);
  if ( v12 <= 0 )
  {
    v16 = Cordon.Domain.GameWorld$$CommercialProcurementPrice(
            v4,
            (System_String_o *)StringLiteral_9566,
            (Cordon_Domain_ItemDef_o *)v6,
            v13);
  }
  else
  {
    v15 = v12;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    v16 = v15 + (((10 * (unsigned __int64)v15 + 99) * (unsigned __int128)0x28F5C28F5C28F5DuLL) >> 64);
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  return System.Math$$Max_27420712(v9, v16, nullptr);
}

