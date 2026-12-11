// Function: PlayerDeathDropPercent
// Signature: public int PlayerDeathDropPercent(Player p, Stack stack) { }
// Resolved:  0x010AE3C8 (via va)
// Source:    RVA 0x10AE3C8, Offset 0x10AA3C8, VA 0x10AE3C8

int32_t Cordon.Domain.GameWorld$$PlayerDeathDropPercent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *stack,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *State; // x9
  const MethodInfo *v10; // x2
  Il2CppObject *v11; // x20
  int32_t v12; // w0
  Il2CppObject *v14; // [xsp+8h] [xbp-38h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-28h] BYREF

  if ( (byte_20773CF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    byte_20773CF = 1;
  }
  Items = nullptr;
  value = nullptr;
  v14 = nullptr;
  if ( p != nullptr && stack != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_22;
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
    if ( Items == nullptr )
      goto LABEL_22;
    if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            Items,
            (Il2CppObject *)stack->fields.itemId,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue())
      || Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, stack->fields.instanceId, nullptr)
      || ((unsigned __int8)(Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                                                 stack->fields.contractId,
                                                                                                 nullptr))
        & 1) == 0
      || value == nullptr
      || BYTE4(value[23].monitor) != 0
      || LOBYTE(value[14].monitor) != 0
      || BYTE1(value[14].monitor) != 0 )
    {
      LODWORD(Items) = 0;
      return (int)Items;
    }
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_22;
    Items = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.deathDropSettings;
    if ( Items == nullptr )
      goto LABEL_22;
    Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                         Items,
                                                                         (Il2CppObject *)value[1].klass,
                                                                         &v14,
                                                                         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
    if ( ((unsigned __int8)Items & 1) == 0 )
    {
      v11 = value;
      v12 = Cordon.Domain.GameWorld$$ArtifactRarity(this, (Cordon_Domain_ItemDef_o *)value, v10);
      LODWORD(Items) = Cordon.Domain.LootTierRules$$DeathPercent((Cordon_Domain_ItemDef_o *)v11, v12, nullptr);
      return (int)Items;
    }
    if ( v14 == nullptr )
LABEL_22:
      sub_CB6D80(Items);
    LODWORD(Items) = v14[1].klass;
  }
  return (int)Items;
}

