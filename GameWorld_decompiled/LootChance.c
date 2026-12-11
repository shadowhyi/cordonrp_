// Function: LootChance
// Signature: public float LootChance(string table, LootEntry entry) { }
// Resolved:  0x01009F90 (via va)
// Source:    RVA 0x1009F90, Offset 0x1005F90, VA 0x1009F90

float Cordon.Domain.GameWorld$$LootChance(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *table,
        Cordon_Domain_LootEntry_o *entry,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1614_0_o *v7; // x23
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *lootChances; // x20
  System_Predicate_T__o *v11; // x24
  Il2CppObject *v12; // x0
  const MethodInfo *v13; // x3

  if ( (byte_20773C6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>.Find());
    sub_CB6B1C(&System.Predicate<LootChanceOverride>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1614_0.<LootChance>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1614_0_TypeInfo`);
    byte_20773C6 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1614_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1614_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1614_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.table = table;
    sub_CB6AC8(&v7->fields, table);
    v7->fields.entry = entry;
    sub_CB6AC8(&v7->fields.entry, entry);
    State = this->fields.State;
    if ( State != nullptr )
    {
      lootChances = (System_Collections_Generic_List_object__o *)State->fields.lootChances;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<LootChanceOverride>_TypeInfo);
      v8 = System.Predicate<object>$$.ctor(
             v11,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1614_0.<LootChance>b__0()`,
             0);
      if ( lootChances != nullptr )
      {
        v12 = System.Collections.Generic.List<object>$$Find(
                lootChances,
                v11,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<LootChanceOverride>.Find());
        if ( v12 != nullptr )
          return (float)SLODWORD(v12[2].klass) / 100.0;
        else
          return Cordon.Domain.GameWorld$$DefaultLootChance_17489256(this, v7->fields.table, v7->fields.entry, v13);
      }
    }
  }
  sub_CB6D80(v8);
}

