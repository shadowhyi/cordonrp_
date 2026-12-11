// Function: ValidSupply
// Signature: private bool ValidSupply(string id) { }
// Resolved:  0x01081AF4 (via va)
// Source:    RVA 0x1081AF4, Offset 0x107DAF4, VA 0x1081AF4

bool Cordon.Domain.GameWorld$$ValidSupply(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v5; // q0
  long double v6; // q0
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  System_Collections_Generic_IReadOnlyDictionary_string__int__o *klass; // x21
  System_Collections_Generic_IReadOnlyDictionary_string__int__c *v9; // x8
  __int64 v10; // x9
  int *p_offset; // x10
  __int64 v12; // x0
  long double v13; // q0
  Cordon_Domain_Catalog_o *Catalog; // x21
  Cordon_Domain_Catalog_o *v15; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20771C1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SgmArmamentCatalog_TypeInfo);
    byte_20771C1 = 1;
  }
  value = nullptr;
  if ( Cordon.Domain.GameWorld$$get_ProductionEnabled(this, (const MethodInfo *)id) )
  {
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    if ( Cordon.Domain.ProductionRules$$Exclusive(id, nullptr) )
      return false;
  }
  else
  {
    if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    if ( !Cordon.Domain.MerchantSupplyCatalog$$Original(id, nullptr) )
      return false;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
  if ( byte_2077511 == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
    byte_2077511 = 1;
  }
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v6);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  }
  klass = (System_Collections_Generic_IReadOnlyDictionary_string__int__o *)Items[2].fields._entries->obj.klass;
  if ( klass != nullptr )
  {
    v9 = klass->klass;
    v10 = *(unsigned __int16 *)&klass->klass->_2.rank;
    if ( klass->klass->_2.rank != 0u || klass->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &v9->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IReadOnlyDictionary_string__int__c **)p_offset - 1) != System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo )
      {
        --v10;
        p_offset += 4;
        if ( v10 == 0 )
          goto LABEL_22;
      }
      v12 = (__int64)&v9->vtable[*p_offset];
    }
    else
    {
LABEL_22:
      v12 = sub_CEE33C(klass, System.Collections.Generic.IReadOnlyDictionary<string, int>_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(System_Collections_Generic_IReadOnlyDictionary_string__int__o *, System_String_o *, _QWORD))v12)(
            klass,
            id,
            *(_QWORD *)(v12 + 8))
        & 1) == 0 )
      return false;
    Catalog = this->fields.Catalog;
    if ( *(&Cordon.Domain.SgmArmamentCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v13);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.SgmArmamentCatalog$$AllowsSupply(
                                                                         Catalog,
                                                                         id,
                                                                         nullptr);
    if ( ((unsigned __int8)Items & 1) == 0 )
      return false;
    v15 = this->fields.Catalog;
    if ( v15 != nullptr )
    {
      Items = (System_Collections_Generic_Dictionary_object__object__o *)v15->fields.Items;
      if ( Items != nullptr )
      {
        Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                             Items,
                                                                             (Il2CppObject *)id,
                                                                             &value,
                                                                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( ((unsigned __int8)Items & 1) == 0 )
          return false;
        if ( value != nullptr )
        {
          if ( BYTE4(value[23].monitor) != 0 || LOBYTE(value[14].monitor) != 0 || BYTE1(value[14].monitor) != 0 )
            return false;
          return SLODWORD(value[16].monitor) > 0;
        }
      }
    }
  }
  sub_CB6D80(Items);
}

