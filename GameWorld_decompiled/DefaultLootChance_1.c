// Function: DefaultLootChance
// Signature: public float DefaultLootChance(string table, LootEntry entry) { }
// Resolved:  0x010ADD68 (via va)
// Source:    RVA 0x10ADD68, Offset 0x10A9D68, VA 0x10ADD68

float Cordon.Domain.GameWorld$$DefaultLootChance_17489256(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *table,
        Cordon_Domain_LootEntry_o *entry,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v8; // x2
  long double v9; // q0
  float chance; // s8
  float v11; // s0
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  v6 = this;
  if ( (byte_20773C4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8885);
    byte_20773C4 = 1;
  }
  Catalog = v6->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_19;
  if ( entry == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_19;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)entry->fields.item,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    return Cordon.Domain.GameWorld$$DefaultLootChance(v6, entry, v8);
  if ( value == nullptr )
    goto LABEL_19;
  if ( BYTE4(value[23].monitor) != 0 || LOBYTE(value[14].monitor) != 0 || BYTE1(value[14].monitor) != 0 )
    return Cordon.Domain.GameWorld$$DefaultLootChance(v6, entry, v8);
  this = (Cordon_Domain_GameWorld_o *)entry->fields.item;
  if ( this == nullptr )
LABEL_19:
    sub_CB6D80(this);
  if ( !System.String$$StartsWith_26007228((System_String_o *)this, (System_String_o *)StringLiteral_8885, 4, nullptr) )
    return Cordon.Domain.GameWorld$$DefaultLootChance(v6, entry, v8);
  this = (Cordon_Domain_GameWorld_o *)v6->fields.mutantLootTables;
  if ( this == nullptr )
    goto LABEL_19;
  if ( !System.Collections.Generic.HashSet<object>$$Contains(
          (System_Collections_Generic_HashSet_T__o *)this,
          (Il2CppObject *)table,
          (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains()) )
    return Cordon.Domain.GameWorld$$DefaultLootChance(v6, entry, v8);
  chance = entry->fields.chance;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v11 = System.Math$$Min_27420968(1.0, chance, nullptr);
  return System.Math$$Max_27420736(0.0, v11, nullptr);
}

