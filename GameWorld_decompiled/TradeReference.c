// Function: TradeReference
// Signature: private int TradeReference(Stack s) { }
// Resolved:  0x01079EBC (via va)
// Source:    RVA 0x1079EBC, Offset 0x1075EBC, VA 0x1079EBC

int32_t Cordon.Domain.GameWorld$$TradeReference(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t v7; // w21
  Il2CppObject *v8; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_o *v10; // x0
  const MethodInfo *v11; // x4
  long double v12; // q0
  int v13; // w20
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  il2cpp_array_size_t max_length; // x9
  int v16; // w10
  int v17; // w19

  if ( (byte_2077179 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077179 = 1;
  }
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$ReferencePrice(
                                                                        this,
                                                                        s,
                                                                        method);
  Catalog = this->fields.Catalog;
  if ( Catalog != nullptr && s != nullptr )
  {
    v7 = (int)Items;
    Items = Catalog->fields.Items;
    if ( Items != nullptr )
    {
      v8 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             (System_Collections_Generic_Dictionary_object__object__o *)Items,
             (Il2CppObject *)s->fields.itemId,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      v10 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactMarketPercent(
                                           this,
                                           (Cordon_Domain_ItemDef_o *)v8,
                                           v9);
      Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(
                                                                            v10,
                                                                            v7,
                                                                            (int32_t)v10,
                                                                            false,
                                                                            v11);
      v13 = (int)Items;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
      scienceEntries = s->fields.scienceEntries;
      if ( scienceEntries != nullptr )
      {
        max_length = scienceEntries->max_length;
        if ( max_length != 0 || s->fields.sciencePassport != nullptr )
        {
          if ( s->fields.sciencePassport != nullptr )
            v16 = 250;
          else
            v16 = 0;
          v17 = v16 + 40 * max_length;
        }
        else
        {
          v17 = 0;
        }
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v12);
        return System.Math$$Max_27420712(1, v17 + v13, nullptr);
      }
    }
  }
  sub_CB6D80(Items);
}

