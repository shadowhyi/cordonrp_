// Function: RollLoot
// Signature: private void RollLoot(Bag bag, string table, bool rareCache = False, Nullable<AdaptiveChannel> farm, int mutantSeverity = -1) { }
// Resolved:  0x010099A4 (via va)
// Source:    RVA 0x10099A4, Offset 0x10059A4, VA 0x10099A4

void Cordon.Domain.GameWorld$$RollLoot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *table,
        bool rareCache,
        System_Nullable_AdaptiveChannel__o farm,
        int32_t mutantSeverity,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v10; // x1
  _QWORD *monitor; // x23
  bool v12; // zf
  __int64 v13; // x8
  char v15; // w19
  unsigned __int64 v16; // x20
  const MethodInfo_137D478 **v17; // x28
  Cordon_Domain_LootEntry_o *v18; // x25
  const MethodInfo *v19; // x3
  long double v20; // q0
  System_String_o *item; // x26
  System_Func_long__o *merchantClock; // x8
  System_Func_long__o *v23; // x8
  Cordon_Domain_WorldState_o *State; // x8
  float v25; // s9
  const MethodInfo *v26; // x1
  float v27; // s8
  Cordon_Domain_Catalog_o *v28; // x8
  Il2CppObject *v29; // x0
  const MethodInfo *v30; // x3
  float v31; // s0
  Il2CppObject *v32; // x0
  const MethodInfo *v33; // x3
  Cordon_Domain_Catalog_o *v34; // x8
  Cordon_Domain_ItemDef_o *v35; // x26
  const MethodInfo *v36; // x1
  float v37; // s8
  const MethodInfo *v38; // x1
  int32_t min; // w8
  float v40; // s0
  int v41; // w9
  int32_t v42; // w27
  const MethodInfo_137D478 **v43; // x22
  const MethodInfo *v44; // x1
  float v45; // s8
  float v46; // s0
  Cordon_Domain_Catalog_o *v47; // x26
  System_String_o *v48; // x28
  System_Func_string__o *v49; // x29
  const MethodInfo *v50; // x6
  System_Func_long__o *v51; // x8
  Cordon_Domain_WorldState_o *v52; // x25
  System_String_o *v53; // [xsp+8h] [xbp-98h]
  Il2CppObject *value; // [xsp+28h] [xbp-78h] BYREF

  v8 = this;
  if ( (byte_2076FDF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>.get_HasValue());
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7997);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_8722);
    sub_CB6B1C(&StringLiteral_7794);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8464);
    byte_2076FDF = 1;
  }
  Catalog = v8->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_67;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Loot;
  if ( this == nullptr )
    goto LABEL_67;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)table,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  if ( value == nullptr || (monitor = value[1].monitor) == nullptr )
LABEL_67:
    sub_CB6D80(this);
  v12 = farm.fields.hasValue && HIDWORD(*(unsigned __int64 *)&farm) == 4;
  v13 = monitor[3];
  v15 = v12 && mutantSeverity >= 0;
  if ( (int)v13 >= 1 )
  {
    v16 = 0;
    v17 = (const MethodInfo_137D478 **)&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item();
    v53 = table;
    do
    {
      if ( v16 >= (unsigned int)v13 )
        sub_CB6D88(this);
      v18 = (Cordon_Domain_LootEntry_o *)monitor[v16 + 4];
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_ProductionEnabled(v8, v10);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_34;
      if ( v18 == nullptr )
        goto LABEL_67;
      item = v18->fields.item;
      if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v20);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ProductionRules$$Exclusive(item, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_34;
      if ( rareCache )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              v8->fields.Layout,
                                              (System_String_o *)StringLiteral_8464,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                v18->fields.item,
                                                (System_String_o *)StringLiteral_7997,
                                                nullptr);
          if ( ((unsigned __int8)this & 1) != 0 )
          {
            this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  table,
                                                  (System_String_o *)StringLiteral_7794,
                                                  nullptr);
            if ( ((unsigned __int8)this & 1) != 0 )
            {
              merchantClock = v8->fields.merchantClock;
              if ( merchantClock == nullptr )
                goto LABEL_67;
              this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                                    merchantClock->fields.method_code,
                                                    merchantClock->fields.method);
              if ( (__int64)this >= 1 )
              {
                v23 = v8->fields.merchantClock;
                if ( v23 == nullptr )
                  goto LABEL_67;
                this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))v23->fields.invoke_impl)(
                                                      v23->fields.method_code,
                                                      v23->fields.method);
                State = v8->fields.State;
                if ( State == nullptr )
                  goto LABEL_67;
                if ( (__int64)this >= State->fields.rareGaussNextUtc )
                {
LABEL_34:
                  v25 = Cordon.Domain.GameWorld$$LootChance(v8, table, v18, v19);
                  v27 = Cordon.Domain.GameWorld$$Random(v8, v26);
                  v28 = v8->fields.Catalog;
                  if ( (v15 & 1) != 0 )
                  {
                    if ( v28 == nullptr )
                      goto LABEL_67;
                    if ( v18 == nullptr )
                      goto LABEL_67;
                    this = (Cordon_Domain_GameWorld_o *)v28->fields.Items;
                    if ( this == nullptr )
                      goto LABEL_67;
                    v29 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                            (Il2CppObject *)v18->fields.item,
                            *v17);
                    v31 = Cordon.Domain.GameWorld$$PersonalMutantLootChance(
                            v8,
                            v25,
                            (Cordon_Domain_ItemDef_o *)v29,
                            mutantSeverity,
                            v30);
                  }
                  else
                  {
                    if ( v28 == nullptr )
                      goto LABEL_67;
                    if ( v18 == nullptr )
                      goto LABEL_67;
                    this = (Cordon_Domain_GameWorld_o *)v28->fields.Items;
                    if ( this == nullptr )
                      goto LABEL_67;
                    v32 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                            (Il2CppObject *)v18->fields.item,
                            *v17);
                    v31 = Cordon.Domain.GameWorld$$FarmLootChance(v8, v25, farm, (Cordon_Domain_ItemDef_o *)v32, v33);
                  }
                  if ( v27 < v31 )
                  {
                    v34 = v8->fields.Catalog;
                    if ( v34 == nullptr )
                      goto LABEL_67;
                    this = (Cordon_Domain_GameWorld_o *)v34->fields.Items;
                    if ( this == nullptr )
                      goto LABEL_67;
                    v35 = (Cordon_Domain_ItemDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                       (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                       (Il2CppObject *)v18->fields.item,
                                                       *v17);
                    v37 = Cordon.Domain.GameWorld$$Random(v8, v36);
                    if ( rareCache )
                    {
                      if ( v35 == nullptr )
                        goto LABEL_67;
                      if ( v35->fields.price <= 65
                        && (System.String$$op_Equality(v35->fields.kind, (System_String_o *)StringLiteral_7958, nullptr)
                         || System.String$$op_Equality(v35->fields.kind, (System_String_o *)StringLiteral_8722, nullptr)) )
                      {
                        v37 = Cordon.Domain.GameWorld$$AdaptiveCacheRoll(v8, v37, v38);
                      }
                    }
                    min = v18->fields.min;
                    v40 = v37 * (float)(v18->fields.max - min + 1);
                    v41 = (int)v40;
                    if ( v40 == INFINITY )
                      v41 = 0x80000000;
                    v42 = v41 + min;
                    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                          v8->fields.Layout,
                                                          (System_String_o *)StringLiteral_8464,
                                                          nullptr);
                    if ( ((unsigned __int8)this & 1) != 0 )
                    {
                      if ( v35 == nullptr )
                        goto LABEL_67;
                      if ( System.String$$op_Equality(v35->fields.kind, (System_String_o *)StringLiteral_6685, nullptr) )
                        v42 = Cordon.Domain.AmmoPackRules$$GeneratedRounds(v35, v42, nullptr);
                    }
                    v43 = v17;
                    v45 = 1.0;
                    if ( Cordon.Domain.DurabilityRules$$Durable(v35, nullptr) )
                    {
                      v46 = Cordon.Domain.GameWorld$$Random(v8, v44);
                      v45 = Cordon.Domain.DurabilityRules$$LootCondition(v35, v46, nullptr);
                    }
                    v47 = v8->fields.Catalog;
                    v48 = v18->fields.item;
                    v49 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                    System.Func<object>$$.ctor(v49, v8, Method$Cordon.Domain.GameWorld.NextId(), 0);
                    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$Add(
                                                          bag,
                                                          v47,
                                                          v48,
                                                          v42,
                                                          v49,
                                                          v45,
                                                          0,
                                                          (System_String_o *)StringLiteral_1,
                                                          0,
                                                          nullptr);
                    v17 = v43;
                    table = v53;
                    if ( ((unsigned __int8)this & 1) != 0 )
                    {
                      Cordon.Domain.GameWorld$$ResourceEvent(v8, v18->fields.item, 9, v42, 0, nullptr, v50);
                      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                            v18->fields.item,
                                                            (System_String_o *)StringLiteral_7997,
                                                            nullptr);
                      if ( ((unsigned __int8)this & 1) != 0 )
                      {
                        v51 = v8->fields.merchantClock;
                        if ( v51 == nullptr )
                          goto LABEL_67;
                        v52 = v8->fields.State;
                        this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))v51->fields.invoke_impl)(
                                                              v51->fields.method_code,
                                                              v51->fields.method);
                        if ( v52 == nullptr )
                          goto LABEL_67;
                        v52->fields.rareGaussNextUtc = (int64_t)this + 604800;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      LODWORD(v13) = *((_DWORD *)monitor + 6);
      ++v16;
    }
    while ( (__int64)v16 < (int)v13 );
  }
}

