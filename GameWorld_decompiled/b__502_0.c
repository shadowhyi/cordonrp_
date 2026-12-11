// Function: b__502_0
// Signature: private bool <ValidateJunkMarket>b__502_0(EmissionFind a) { }
// Resolved:  0x010D29D4 (via va)
// Source:    RVA 0x10D29D4, Offset 0x10CE9D4, VA 0x10D29D4

bool Cordon.Domain.GameWorld$$<ValidateJunkMarket>b__502_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  System_String_o *id; // x0
  long double v6; // q0
  System_String_o *itemId; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v10; // q0
  double spawnedAt; // d8
  Cordon_Domain_Point_o v13; // 0:s0.4,4:s1.4

  if ( (byte_20774D3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8453);
    byte_20774D3 = 1;
  }
  if ( a == nullptr )
    return true;
  id = a->fields.id;
  if ( id != nullptr )
  {
    if ( !System.String$$StartsWith_26007228(id, (System_String_o *)StringLiteral_8453, 4, nullptr) )
      return true;
    itemId = a->fields.itemId;
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    id = (System_String_o *)Cordon.Domain.JunkMarketRules$$Inert(itemId, nullptr);
    if ( ((unsigned __int8)id & 1) == 0 )
      return true;
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      id = (System_String_o *)Catalog->fields.Items;
      if ( id != nullptr )
      {
        if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               (System_Collections_Generic_Dictionary_object__object__o *)id,
               (Il2CppObject *)a->fields.itemId,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey())
          && Cordon.Domain.Point$$get_Finite(v13, (const MethodInfo *)&a->fields.position) )
        {
          spawnedAt = a->fields.spawnedAt;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v10);
          if ( ((*(_QWORD *)&spawnedAt >> 52) & 0x7FFLL) != 0x7FF )
            return a->fields.spawnedAt < 0.0;
        }
        return true;
      }
    }
  }
  sub_CB6D80(id);
}

