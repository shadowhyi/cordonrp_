// Function: IsSaleable
// Signature: private bool IsSaleable(Player p, Stack s, int count) { }
// Resolved:  0x0106CD34 (via va)
// Source:    RVA 0x106CD34, Offset 0x1068D34, VA 0x106CD34

bool Cordon.Domain.GameWorld$$IsSaleable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        const MethodInfo *method)
{
  bool v9; // w8
  System_Collections_Generic_Dictionary_string__ItemDef__o *IsNullOrEmpty; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v12; // x0

  if ( (byte_20771C9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_20771C9 = 1;
  }
  v9 = false;
  if ( p != nullptr && s != nullptr && count >= 1 )
  {
    if ( s->fields.count < count )
      return false;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.String$$IsNullOrEmpty(
                                                                                  s->fields.contractId,
                                                                                  nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
      return false;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr || (IsNullOrEmpty = Catalog->fields.Items) == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    v12 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
            (Il2CppObject *)s->fields.itemId,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    return Cordon.Domain.EconomyRules$$Tradable((Cordon_Domain_ItemDef_o *)v12, nullptr)
        && !Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, s->fields.instanceId, nullptr);
  }
  return v9;
}

