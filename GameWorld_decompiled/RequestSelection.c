// Function: RequestSelection
// Signature: private Result RequestSelection(Player p, Command c) { }
// Resolved:  0x00FEE084 (via va)
// Source:    RVA 0xFEE084, Offset 0xFEA084, VA 0xFEE084

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RequestSelection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1558_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  Cordon_Domain_Player_o **p_p; // x22
  long double v10; // q0
  System_Func_long__o *merchantClock; // x8
  int64_t v12; // x21
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_SelectionOrder__o *orders; // x24
  System_Func_TSource__bool__o *v18; // x25
  const MethodInfo *v19; // x3
  __int64 *v20; // x8
  __int64 *v21; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v24; // x23
  Il2CppObject *v25; // x0
  Cordon_Domain_Catalog_o *v26; // x8
  Cordon_Domain_Catalog_o *v27; // x8
  Cordon_Domain_ArtifactAbilityDef_o *v28; // x24
  Cordon_Domain_Player_o *v29; // x25
  const MethodInfo *v30; // x2
  Cordon_Domain_ItemDef_o *v31; // x26
  int32_t v32; // w27
  const MethodInfo *v33; // x7
  int32_t v34; // w25
  Cordon_Domain_SelectionOrder_o *v35; // x20
  const MethodInfo *v36; // x1
  System_String_o *id; // x1
  System_String_o *buckets; // x1
  System_String_o *entries; // x1
  const MethodInfo *v40; // x2
  System_String_o *v41; // x0
  int32_t rarity; // w8
  int32_t v43; // w9
  Cordon_Domain_WorldState_o *v44; // x8
  Cordon_Domain_SelectionState_o *v45; // x8
  int32_t v46; // [xsp+Ch] [xbp-54h] BYREF
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o cost; // 0:x5.12

  if ( (byte_2077398 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<SelectionOrder>());
    sub_CB6B1C(&System.Func<SelectionOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.get_Count());
    sub_CB6B1C(&Cordon.Domain.SelectionOrder_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1558_0.<RequestSelection>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1558_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_14825);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_9604);
    sub_CB6B1C(&StringLiteral_11458);
    sub_CB6B1C(&StringLiteral_14040);
    sub_CB6B1C(&StringLiteral_14833);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_12084);
    sub_CB6B1C(&StringLiteral_15348);
    byte_2077398 = 1;
  }
  v46 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1558_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1558_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1558_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_40;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  *(__n128 *)&v10 = sub_CB6AC8(&v7->fields, p);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_40;
  v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v10);
  if ( !Cordon.Domain.GameWorld$$SelectionCustomer(this, *p_p, v13) )
    goto LABEL_15;
  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SelectionTime(
                                                                           this,
                                                                           v12,
                                                                           v14);
  if ( ((unsigned __int8)Artifacts & 1) == 0 )
    goto LABEL_15;
  if ( c == nullptr )
    goto LABEL_40;
  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Int32$$TryParse(
                                                                           c->fields.option,
                                                                           &v46,
                                                                           nullptr);
  if ( ((unsigned __int8)Artifacts & 1) == 0 )
  {
LABEL_15:
    v20 = &StringLiteral_9604;
    v21 = &StringLiteral_14833;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_40;
  selection = State->fields.selection;
  if ( selection == nullptr )
    goto LABEL_40;
  orders = selection->fields.orders;
  if ( orders == nullptr )
    goto LABEL_40;
  if ( orders->fields._size <= 31 )
  {
    v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v18,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1558_0.<RequestSelection>b__0()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)orders,
            v18,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<SelectionOrder>()) )
    {
      Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SelectionItem(
                                                                               this,
                                                                               *p_p,
                                                                               c->fields.item,
                                                                               v19);
      if ( Artifacts != nullptr )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_40;
        v24 = Artifacts;
        Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Artifacts;
        if ( Artifacts == nullptr )
          goto LABEL_40;
        v25 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Artifacts,
                &v24->fields._entries->obj,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
        Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.ArtifactSelectionRules$$Supported(
                                                                                 (Cordon_Domain_ArtifactAbilityDef_o *)v25,
                                                                                 v46,
                                                                                 nullptr);
        if ( ((unsigned __int8)Artifacts & 1) != 0 )
        {
          v26 = this->fields.Catalog;
          if ( v26 != nullptr )
          {
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v26->fields.Artifacts;
            if ( Artifacts != nullptr )
            {
              Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                       Artifacts,
                                                                                       &v24->fields._entries->obj,
                                                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
              v27 = this->fields.Catalog;
              if ( v27 != nullptr )
              {
                v28 = (Cordon_Domain_ArtifactAbilityDef_o *)Artifacts;
                Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v27->fields.Items;
                if ( Artifacts != nullptr )
                {
                  v29 = *p_p;
                  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                           Artifacts,
                                                                                           &v24->fields._entries->obj,
                                                                                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( v28 != nullptr )
                  {
                    v31 = (Cordon_Domain_ItemDef_o *)Artifacts;
                    v32 = v46;
                    cost = Cordon.Domain.GameWorld$$SelectionCost(this, v28->fields.rarity, v30);
                    Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SelectionMaximum(
                                                                                             this,
                                                                                             v29,
                                                                                             v31,
                                                                                             v28,
                                                                                             v32,
                                                                                             cost,
                                                                                             v33);
                    if ( (int)Artifacts <= 0 )
                    {
                      v20 = &StringLiteral_9209;
                      v21 = &StringLiteral_14825;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                    }
                    v34 = (int)Artifacts;
                    if ( c->fields.count != (_DWORD)Artifacts )
                      goto LABEL_31;
                    if ( *p_p != nullptr )
                    {
                      if ( (*p_p)->fields.money < (int)Artifacts )
                      {
LABEL_31:
                        v20 = &StringLiteral_9287;
                        v21 = &StringLiteral_14040;
                        return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                      }
                      v35 = (Cordon_Domain_SelectionOrder_o *)sub_CB6D70(Cordon.Domain.SelectionOrder_TypeInfo);
                      Cordon.Domain.SelectionOrder$$.ctor(v35, nullptr);
                      Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NextId(
                                                                                               this,
                                                                                               v36);
                      if ( v35 != nullptr )
                      {
                        v35->fields.id = (System_String_o *)Artifacts;
                        sub_CB6AC8(&v35->fields, Artifacts);
                        if ( *p_p != nullptr )
                        {
                          id = (*p_p)->fields.id;
                          v35->fields.buyer = id;
                          sub_CB6AC8(&v35->fields.buyer, id);
                          buckets = (System_String_o *)v24->fields._buckets;
                          v35->fields.artifact = buckets;
                          sub_CB6AC8(&v35->fields.artifact, buckets);
                          entries = (System_String_o *)v24->fields._entries;
                          v35->fields.item = entries;
                          sub_CB6AC8(&v35->fields.item, entries);
                          v41 = Cordon.Domain.GameWorld$$SaleSignature(this, (Cordon_Domain_Stack_o *)v24, v40);
                          v35->fields.signature = v41;
                          sub_CB6AC8(&v35->fields.signature, v41);
                          rarity = v28->fields.rarity;
                          v43 = v46;
                          v35->fields.maximum = v34;
                          v35->fields.rarity = rarity;
                          v44 = this->fields.State;
                          v35->fields.mode = v43;
                          v35->fields.createdUtc = v12;
                          v35->fields.expiresUtc = v12 + 7200;
                          if ( v44 != nullptr )
                          {
                            v45 = v44->fields.selection;
                            if ( v45 != nullptr )
                            {
                              Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v45->fields.orders;
                              if ( Artifacts != nullptr )
                              {
                                sub_BBEE88(Artifacts, v35, Method$System.Collections.Generic.List<SelectionOrder>.Add());
                                return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12084, nullptr);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_40:
          sub_CB6D80(Artifacts);
        }
      }
      v20 = &StringLiteral_8396;
      v21 = &StringLiteral_11458;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
    }
  }
  v20 = &StringLiteral_8595;
  v21 = &StringLiteral_15348;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
}

