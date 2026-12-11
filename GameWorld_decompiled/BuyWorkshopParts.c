// Function: BuyWorkshopParts
// Signature: private Result BuyWorkshopParts(Player p, Command c) { }
// Resolved:  0x01003560 (via va)
// Source:    RVA 0x1003560, Offset 0xFFF560, VA 0x1003560

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BuyWorkshopParts(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v9; // x3
  int32_t *p_count; // x22
  System_Func_long__o *merchantClock; // x8
  int64_t v12; // x0
  const MethodInfo *v13; // x4
  Cordon_Domain_WorkshopPartsQuota_o *v14; // x24
  const MethodInfo *v15; // x4
  int32_t v16; // w0
  const MethodInfo *v17; // x3
  __int64 *v18; // x8
  __int64 *v19; // x9
  int32_t v21; // w23
  int32_t v22; // w0
  long double v23; // q0
  int64_t v24; // x25
  int32_t v25; // w26
  System_String_o *text; // x27
  System_IFormatProvider_o *v27; // x0
  Cordon_Domain_Catalog_o *v28; // x28
  System_String_o *item; // x29
  System_Func_string__o *v30; // x27
  const MethodInfo *v31; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *workshopParts; // x26
  const MethodInfo *v34; // x3
  const MethodInfo *v35; // x6
  System_String_o *faction; // x21
  System_String_array *v37; // x24
  System_String_o *v38; // x0
  System_String_o *v39; // x0
  System_String_o *v40; // x0
  const MethodInfo *v41; // x3
  System_String_o *monitor; // x19
  System_String_o *v43; // x0
  System_String_o *v44; // x0
  int32_t count; // [xsp+Ch] [xbp-84h]
  Cordon_Domain_Bag_o *bag; // [xsp+10h] [xbp-80h]
  int32_t v47[2]; // [xsp+18h] [xbp-78h] BYREF
  __int64 v48; // [xsp+20h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077379 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.set_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_1214);
    sub_CB6B1C(&StringLiteral_461);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_10443);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12510);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_577);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_278);
    sub_CB6B1C(&StringLiteral_14380);
    sub_CB6B1C(&StringLiteral_14146);
    sub_CB6B1C(&StringLiteral_11413);
    sub_CB6B1C(&StringLiteral_11988);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13513);
    byte_2077379 = 1;
  }
  v48 = 0;
  value = nullptr;
  *(_QWORD *)v47 = 0;
  Items = Cordon.Domain.GameWorld$$WorkshopPartsAvailable(this, p, (const MethodInfo *)c);
  if ( (Items & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_11988,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_36;
  if ( c == nullptr )
    goto LABEL_36;
  Items = (__int64)Catalog->fields.Items;
  if ( Items == 0 )
    goto LABEL_36;
  Items = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            (System_Collections_Generic_Dictionary_object__object__o *)Items,
            (Il2CppObject *)c->fields.item,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( (Items & 1) == 0 )
    goto LABEL_16;
  if ( p == nullptr )
    goto LABEL_36;
  Items = Cordon.Domain.GameWorld$$ValidWorkshopPart(
            (Cordon_Domain_GameWorld_o *)Items,
            p->fields.faction,
            (Cordon_Domain_ItemDef_o *)value,
            v9);
  if ( (Items & 1) == 0 || (p_count = &c->fields.count, (unsigned int)(c->fields.count - 1) >= 5) )
  {
LABEL_16:
    v18 = &StringLiteral_8396;
    v19 = &StringLiteral_11413;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
LABEL_36:
    sub_CB6D80(Items);
  v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( v12 <= 0 )
  {
    v18 = &StringLiteral_10086;
    v19 = &StringLiteral_14846;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v14 = Cordon.Domain.GameWorld$$CurrentWorkshopParts(this, p->fields.faction, c->fields.item, v12, v13);
  v16 = Cordon.Domain.GameWorld$$WorkshopPartsRemaining(this, p->fields.faction, c->fields.item, v14, v15);
  if ( v16 >= c->fields.count )
  {
    v21 = v16;
    v22 = Cordon.Domain.GameWorld$$WorkshopPartsPrice(this, p, (Cordon_Domain_ItemDef_o *)value, v17);
    v48 = *p_count * (__int64)v22;
    v24 = v48;
    if ( v48 >= 1 && v48 <= p->fields.money )
    {
      v25 = v22;
      text = c->fields.text;
      if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      v27 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
      if ( System.Int32$$TryParse_27408628(text, 0, v27, &v47[1], nullptr) && v24 == v47[1] )
      {
        v28 = this->fields.Catalog;
        item = c->fields.item;
        bag = p->fields.bag;
        count = c->fields.count;
        v30 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v30, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        Items = Cordon.Domain.Inventory$$Add(
                  bag,
                  v28,
                  item,
                  count,
                  v30,
                  1.0,
                  0,
                  (System_String_o *)StringLiteral_1,
                  v25,
                  nullptr);
        if ( (Items & 1) == 0 )
        {
          v18 = &StringLiteral_7133;
          v19 = &StringLiteral_13513;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
        }
        p->fields.money -= v24;
        if ( v14 != nullptr )
        {
          State = this->fields.State;
          v14->fields.used += *p_count;
          if ( State != nullptr )
          {
            workshopParts = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.workshopParts;
            Items = (__int64)Cordon.Domain.GameWorld$$WorkshopPartsKey(
                               (Cordon_Domain_GameWorld_o *)Items,
                               p->fields.faction,
                               c->fields.item,
                               v31);
            if ( workshopParts != nullptr )
            {
              System.Collections.Generic.Dictionary<object, object>$$set_Item(
                workshopParts,
                (Il2CppObject *)Items,
                (Il2CppObject *)v14,
                (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.set_Item());
              Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_10443, v24, v34);
              Cordon.Domain.GameWorld$$ResourceEvent(this, c->fields.item, 4, c->fields.count, v24, nullptr, v35);
              faction = p->fields.faction;
              Items = sub_CB6BC4(`string[]_TypeInfo`, 8);
              if ( Items != 0 )
              {
                v37 = (System_String_array *)Items;
                sub_BBE6BC(Items, 0, p->fields.name);
                Items = sub_BBE6BC(v37, 1, StringLiteral_461);
                if ( value != nullptr )
                {
                  sub_BBE6BC(v37, 2, value[1].monitor);
                  sub_BBE6BC(v37, 3, StringLiteral_278);
                  v38 = System.Int32$$ToString((int32_t)p_count, nullptr);
                  sub_BBE6BC(v37, 4, v38);
                  sub_BBE6BC(v37, 5, StringLiteral_451);
                  v39 = System.Int64$$ToString((int64_t)&v48, nullptr);
                  sub_BBE6BC(v37, 6, v39);
                  sub_BBE6BC(v37, 7, StringLiteral_577);
                  v40 = System.String$$Concat_26014064(v37, nullptr);
                  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v40, v41);
                  if ( value != nullptr )
                  {
                    monitor = (System_String_o *)value[1].monitor;
                    v47[0] = v21 - *p_count;
                    v43 = System.Int32$$ToString((int32_t)v47, nullptr);
                    v44 = System.String$$Concat_26013800(
                            (System_String_o *)StringLiteral_14146,
                            monitor,
                            (System_String_o *)StringLiteral_1214,
                            v43,
                            nullptr);
                    return Cordon.Domain.Result$$Good(v44, nullptr);
                  }
                }
              }
            }
          }
        }
        goto LABEL_36;
      }
    }
    v18 = &StringLiteral_8832;
    v19 = &StringLiteral_14380;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
  }
  v18 = &StringLiteral_9854;
  v19 = &StringLiteral_12510;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
}

