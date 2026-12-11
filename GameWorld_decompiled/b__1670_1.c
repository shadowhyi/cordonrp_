// Function: b__1670_1
// Signature: private AdminMutantBalance <AdminMutantBalanceRows>b__1670_1(NpcDef d) { }
// Resolved:  0x010D4EFC (via va)
// Source:    RVA 0x10D4EFC, Offset 0x10D0EFC, VA 0x10D4EFC

Cordon_Domain_AdminMutantBalance_o *Cordon.Domain.GameWorld$$<AdminMutantBalanceRows>b__1670_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_MutantProfile_o *v8; // x20
  __int64 v9; // x21
  System_String_o *id; // x1
  System_String_o *v11; // x1
  System_String_o *name; // x1
  const MethodInfo *v13; // x1
  int32_t v14; // w0
  const MethodInfo *v15; // x3
  float v16; // s0
  System_String_o *lootTable; // x1
  const MethodInfo *v18; // x4
  const MethodInfo *v19; // x4
  float v20; // s0
  float cooldown; // s1

  v4 = this;
  if ( (byte_2077508 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminMutantBalance_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Item());
    byte_2077508 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog != nullptr && d != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Mutants;
    if ( this != nullptr )
    {
      v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             (System_Collections_Generic_Dictionary_object__object__o *)this,
             (Il2CppObject *)d->fields.mutantModel,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Item());
      v8 = Cordon.Domain.GameWorld$$EffectiveMutant(v4, (Cordon_Domain_MutantProfile_o *)v6, v7);
      v9 = sub_CB6D70(Cordon.Domain.AdminMutantBalance_TypeInfo);
      Cordon.Domain.AdminMutantBalance$$.ctor((Cordon_Domain_AdminMutantBalance_o *)v9, nullptr);
      if ( v9 != 0 )
      {
        id = d->fields.id;
        *(_QWORD *)(v9 + 16) = id;
        sub_CB6AC8(v9 + 16, id);
        if ( v8 != nullptr )
        {
          v11 = v8->fields.id;
          *(_QWORD *)(v9 + 24) = v11;
          sub_CB6AC8(v9 + 24, v11);
          name = d->fields.name;
          *(_QWORD *)(v9 + 32) = name;
          sub_CB6AC8(v9 + 32, name);
          v14 = Cordon.Domain.GameWorld$$get_MutantThreatSeverity(v4, v13);
          v16 = Cordon.Domain.GameWorld$$ScaledMutantHealth(v4, d, v14, v15);
          lootTable = d->fields.lootTable;
          *(float *)(v9 + 48) = v16;
          *(_QWORD *)(v9 + 40) = lootTable;
          sub_CB6AC8(v9 + 40, lootTable);
          *(_DWORD *)(v9 + 72) = Cordon.Domain.MutantSpawnRules$$Tier(v8->fields.id, nullptr);
          *(float *)(v9 + 52) = Cordon.Domain.GameWorld$$MutantAttackDamage(v4, v8, false, -1, v18);
          *(float *)(v9 + 56) = Cordon.Domain.GameWorld$$MutantAttackDamage(v4, v8, true, -1, v19);
          *(float *)(v9 + 60) = Cordon.Domain.MutantBrain$$MeleeRange(v8, nullptr);
          v20 = Cordon.Domain.MutantBrain$$HitRange(v8, true, nullptr);
          cooldown = v8->fields.cooldown;
          *(float *)(v9 + 64) = v20;
          *(float *)(v9 + 68) = cooldown;
          return (Cordon_Domain_AdminMutantBalance_o *)v9;
        }
      }
    }
  }
  sub_CB6D80(this);
}

