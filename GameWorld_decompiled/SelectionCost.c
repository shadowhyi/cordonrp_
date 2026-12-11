// Function: SelectionCost
// Signature: public ArtifactSelectionRules.ServiceCost SelectionCost(int rarity) { }
// Resolved:  0x010AA898 (via va)
// Source:    RVA 0x10AA898, Offset 0x10A6898, VA 0x10AA898

Cordon_Domain_ArtifactSelectionRules_ServiceCost_o Cordon.Domain.GameWorld$$SelectionCost(
        Cordon_Domain_GameWorld_o *this,
        int32_t rarity,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t v7; // w19
  const MethodInfo *v8; // x2
  int32_t entries; // w20
  int32_t v10; // w23
  const MethodInfo *v11; // x2
  int32_t v12; // w0
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v14; // w23
  long double v15; // q0
  Il2CppObject *v16; // x24
  int32_t v17; // w0
  int32_t v18; // w0
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x5
  long double v21; // q0
  System_String_o *v22; // x25
  int32_t v23; // w22
  System_String_array *v24; // x21
  _QWORD *v25; // x21
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  int32_t v29; // w0
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_2077394 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_6747);
    sub_CB6B1C(&StringLiteral_9559);
    sub_CB6B1C(&StringLiteral_9570);
    byte_2077394 = 1;
  }
  value = nullptr;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SelectionReplacementPrice(
                                                                       this,
                                                                       (System_String_o *)StringLiteral_9570,
                                                                       method);
  Catalog = this->fields.Catalog;
  if ( Catalog != nullptr )
  {
    v7 = (int)Items;
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
    if ( Items != nullptr )
    {
      Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                           Items,
                                                                           (Il2CppObject *)StringLiteral_9534,
                                                                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( Items != nullptr )
      {
        entries = (int32_t)Items[3].fields._entries;
        v10 = Cordon.Domain.GameWorld$$SelectionReplacementPrice(this, (System_String_o *)StringLiteral_6747, v8);
        v12 = Cordon.Domain.GameWorld$$SelectionReplacementPrice(this, (System_String_o *)StringLiteral_9559, v11);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.ArtifactSelectionRules$$StabilizerReplacement(
                                                                             v10,
                                                                             v7,
                                                                             v12,
                                                                             entries,
                                                                             nullptr);
        State = this->fields.State;
        if ( State != nullptr )
        {
          v14 = (int)Items;
          Items = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses;
          if ( Items != nullptr )
          {
            System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Items,
              (Il2CppObject *)StringLiteral_9566,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
            v16 = value;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v15);
            v17 = System.Math$$Min_27420944(4, rarity, nullptr);
            v18 = System.Math$$Max_27420712(1, v17, nullptr);
            v22 = (System_String_o *)StringLiteral_9559;
            v23 = v18;
            if ( value != nullptr )
            {
              v24 = Cordon.Domain.GameWorld$$FacilityReserved(this, (Cordon_Domain_Bag_o *)value, v19);
            }
            else
            {
              v25 = Method$System.Array.Empty<string>();
              v26 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
              if ( v26 == 0 )
              {
                sub_CEE064(Method$System.Array.Empty<string>());
                v26 = v25[7];
              }
              v27 = *(_QWORD *)(v26 + 16);
              if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
                v27 = sub_CEE008(v21);
              if ( *(_DWORD *)(v27 + 228) == 0 )
                *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
              v28 = *(_QWORD *)(v25[7] + 16LL);
              if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
                v28 = sub_CEE008(v21);
              v24 = **(System_String_array ***)(v28 + 184);
            }
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v21);
            v29 = Cordon.Domain.GameWorld$$SelectionInputValue((Cordon_Domain_Bag_o *)v16, v22, v23, v14, v24, v20);
            return Cordon.Domain.ArtifactSelectionRules$$Costs(v29, v7, entries, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(Items);
}

