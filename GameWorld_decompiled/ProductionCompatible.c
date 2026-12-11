// Function: ProductionCompatible
// Signature: private bool ProductionCompatible(Stack s, string output) { }
// Resolved:  0x01094438 (via va)
// Source:    RVA 0x1094438, Offset 0x1090438, VA 0x1094438

bool Cordon.Domain.GameWorld$$ProductionCompatible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *output,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v8; // q0
  Il2CppObject *v9; // x20
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_207727B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    byte_207727B = 1;
  }
  value = nullptr;
  if ( s == nullptr )
    return false;
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)output,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    return false;
  v9 = value;
  if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return Cordon.Domain.WorkshopRules$$Valid((Cordon_Domain_ItemDef_o *)v9, s, nullptr)
      && Cordon.Domain.ArmorUpgradeRules$$Valid((Cordon_Domain_ItemDef_o *)value, s, nullptr);
}

