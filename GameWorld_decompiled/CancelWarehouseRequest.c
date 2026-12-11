// Function: CancelWarehouseRequest
// Signature: private Result CancelWarehouseRequest(Player p, string id) { }
// Resolved:  0x01002E48 (via va)
// Source:    RVA 0x1002E48, Offset 0xFFEE48, VA 0x1002E48

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelWarehouseRequest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1076_0_o *v7; // x22
  __int64 Items; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_Player_o *v10; // x21
  const MethodInfo *v11; // x1
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t v15; // x0
  const MethodInfo *v16; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionRequisitions; // x21
  System_Predicate_T__o *v19; // x23
  __int64 v20; // x21
  const MethodInfo *v21; // x2
  Cordon_Domain_WorldState_o *v22; // x8
  System_String_o *v23; // x22
  __int64 v24; // x23
  System_String_o *name; // x1
  __int64 v26; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v28; // x1
  __int64 v29; // x1
  __int64 v30; // x1
  System_String_o *v31; // x0
  const MethodInfo *v32; // x3
  const MethodInfo *v33; // x2
  Cordon_Domain_Catalog_o *v34; // x8
  Cordon_Domain_Player_o *v35; // x19
  const MethodInfo *v36; // x2
  System_String_o *v37; // x20
  long double v38; // q0
  __int64 *v40; // x8

  if ( (byte_2077224 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.Remove());
    sub_CB6B1C(&System.Predicate<WarehouseRequisition>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1076_0.<CancelWarehouseRequest>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1076_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12066);
    sub_CB6B1C(&StringLiteral_14947);
    sub_CB6B1C(&StringLiteral_12073);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15623);
    sub_CB6B1C(&StringLiteral_130);
    sub_CB6B1C(&StringLiteral_457);
    sub_CB6B1C(&StringLiteral_1002);
    byte_2077224 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1076_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1076_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1076_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_38;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v10 = v7->fields.p;
  v12 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( v12 && ((Items = Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v12, v10, v13)) & 1) != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_38;
    v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    Cordon.Domain.GameWorld$$PruneWarehouseRequests(this, v15, v16);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_38;
    factionRequisitions = (System_Collections_Generic_List_object__o *)State->fields.factionRequisitions;
    v19 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WarehouseRequisition>_TypeInfo);
    Items = System.Predicate<object>$$.ctor(
              v19,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1076_0.<CancelWarehouseRequest>b__0()`,
              0);
    if ( factionRequisitions == nullptr )
      goto LABEL_38;
    Items = (__int64)System.Collections.Generic.List<object>$$Find(
                       factionRequisitions,
                       v19,
                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<WarehouseRequisition>.Find());
    if ( Items != 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_38;
      v20 = Items;
      Items = System.String$$op_Inequality(*(System_String_o **)(Items + 32), (*p_p)->fields.id, nullptr);
      if ( (Items & 1) == 0 || ((Items = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, *p_p, v21)) & 1) != 0 )
      {
        v22 = this->fields.State;
        if ( v22 != nullptr )
        {
          Items = (__int64)v22->fields.factionRequisitions;
          if ( Items != 0 )
          {
            System.Collections.Generic.List<object>$$Remove(
              (System_Collections_Generic_List_object__o *)Items,
              (Il2CppObject *)v20,
              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WarehouseRequisition>.Remove());
            v23 = *(System_String_o **)(v20 + 24);
            Items = sub_CB6BC4(`string[]_TypeInfo`, 6);
            if ( *p_p != nullptr )
            {
              v24 = Items;
              if ( Items != 0 )
              {
                if ( *(_DWORD *)(Items + 24) == 0 )
                  goto LABEL_39;
                name = (*p_p)->fields.name;
                *(_QWORD *)(Items + 32) = name;
                sub_CB6AC8(Items + 32, name);
                if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_39;
                v26 = StringLiteral_457;
                *(_QWORD *)(v24 + 40) = StringLiteral_457;
                sub_CB6AC8(v24 + 40, v26);
                Catalog = this->fields.Catalog;
                if ( Catalog == nullptr )
                  goto LABEL_38;
                Items = (__int64)Catalog->fields.Items;
                if ( Items == 0 )
                  goto LABEL_38;
                Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                   (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                   *(Il2CppObject **)(v20 + 40),
                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( Items == 0 )
                  goto LABEL_38;
                if ( *(_DWORD *)(v24 + 24) <= 2u )
                  goto LABEL_39;
                v28 = *(_QWORD *)(Items + 24);
                *(_QWORD *)(v24 + 48) = v28;
                sub_CB6AC8(v24 + 48, v28);
                if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0
                  || (v29 = StringLiteral_130,
                      *(_QWORD *)(v24 + 56) = StringLiteral_130,
                      sub_CB6AC8(v24 + 56, v29),
                      Items = (__int64)System.Int32$$ToString((int)v20 + 52, nullptr),
                      *(_DWORD *)(v24 + 24) <= 4u)
                  || (*(_QWORD *)(v24 + 64) = Items, sub_CB6AC8(v24 + 64, Items), *(_DWORD *)(v24 + 24) <= 5u) )
                {
LABEL_39:
                  sub_CB6D88(Items);
                }
                v30 = StringLiteral_1002;
                *(_QWORD *)(v24 + 72) = StringLiteral_1002;
                sub_CB6AC8(v24 + 72, v30);
                v31 = System.String$$Concat_26014064((System_String_array *)v24, nullptr);
                Cordon.Domain.GameWorld$$FactionHistory(this, v23, v31, v32);
                if ( *p_p != nullptr )
                {
                  if ( !System.String$$op_Inequality(*(System_String_o **)(v20 + 32), (*p_p)->fields.id, nullptr) )
                    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12066, nullptr);
                  Items = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v20 + 32), v33);
                  v34 = this->fields.Catalog;
                  if ( v34 != nullptr )
                  {
                    v35 = (Cordon_Domain_Player_o *)Items;
                    Items = (__int64)v34->fields.Items;
                    if ( Items != 0 )
                    {
                      Items = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                         *(Il2CppObject **)(v20 + 40),
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                      if ( Items != 0 )
                      {
                        v37 = System.String$$Concat(
                                (System_String_o *)StringLiteral_12073,
                                *(System_String_o **)(Items + 24),
                                nullptr);
                        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v38);
                        Cordon.Domain.GameWorld$$Log(v35, v37, v36);
                        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12066, nullptr);
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_38:
        sub_CB6D80(Items);
      }
    }
    v40 = &StringLiteral_15623;
  }
  else
  {
    v40 = &StringLiteral_14947;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_6868, (System_String_o *)*v40, nullptr);
}

