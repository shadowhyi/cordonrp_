// Function: AddCacheJunk
// Signature: private void AddCacheJunk(Container box) { }
// Resolved:  0x0105A340 (via va)
// Source:    RVA 0x105A340, Offset 0x1056340, VA 0x105A340

void Cordon.Domain.GameWorld$$AddCacheJunk(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *box,
        const MethodInfo *method)
{
  long double v5; // q0
  long double v6; // q0
  System_String_o *v7; // x21
  _BOOL8 v8; // x0
  long double v9; // q0
  Cordon_Domain_Bag_o *bag; // x22
  Cordon_Domain_Catalog_o *Catalog; // x23
  int32_t v12; // w20
  System_Func_string__o *v13; // x24

  if ( (byte_207708C & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207708C = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)box)
    && !this->fields._TesterMode_k__BackingField
    && this->fields.PreviewEcologyRefresh != nullptr )
  {
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    if ( Cordon.Domain.JunkMarketRules$$UsefulCache(box, nullptr) )
    {
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v6);
      v7 = Cordon.Domain.JunkMarketRules$$CacheItem(box, nullptr);
      v8 = System.String$$op_Inequality(v7, (System_String_o *)StringLiteral_1, nullptr);
      if ( v8 )
      {
        if ( box == nullptr )
          sub_CB6D80(v8);
        bag = box->fields.bag;
        Catalog = this->fields.Catalog;
        if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v9);
        v12 = Cordon.Domain.JunkMarketRules$$CacheQuantity(box, nullptr);
        v13 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v13, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        Cordon.Domain.Inventory$$Add(bag, Catalog, v7, v12, v13, 1.0, 0, (System_String_o *)StringLiteral_1, 0, nullptr);
      }
    }
  }
}

