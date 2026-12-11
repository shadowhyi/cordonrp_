// Function: PremiumRepairEligible
// Signature: private bool PremiumRepairEligible(Stack s) { }
// Resolved:  0x010AD9E0 (via va)
// Source:    RVA 0x10AD9E0, Offset 0x10A99E0, VA 0x10AD9E0

bool Cordon.Domain.GameWorld$$PremiumRepairEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *IsNullOrEmpty; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20773BD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    byte_20773BD = 1;
  }
  value = nullptr;
  if ( s == nullptr )
    return false;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.String$$IsNullOrEmpty(
                                                                                s->fields.contractId,
                                                                                nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (IsNullOrEmpty = Catalog->fields.Items) == nullptr )
    sub_CB6D80(IsNullOrEmpty);
  return System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
           (Il2CppObject *)s->fields.itemId,
           &value,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue())
      && Cordon.Domain.EconomyRules$$Repairable((Cordon_Domain_ItemDef_o *)value, nullptr)
      && s->fields.condition < 0.999f;
}

