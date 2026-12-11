// Function: TransferAmmo
// Signature: private Result TransferAmmo(Player sender, Command c) { }
// Resolved:  0x01004B74 (via va)
// Source:    RVA 0x1004B74, Offset 0x1000B74, VA 0x1004B74

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TransferAmmo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *sender,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1716_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Point_o **p_fields; // x22
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v12; // x21
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x2
  float v16; // s8
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x4
  long double v19; // q0
  float v20; // s9
  System_Func_Player__bool__o *ContactPresence; // x8
  int32_t *p_count; // x19
  int32_t count; // t1
  Cordon_Domain_Stack_o *v24; // x0
  Cordon_Domain_Stack_o **p_stack; // x24
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x25
  System_Func_TSource__bool__o *v30; // x26
  __int64 *v31; // x8
  __int64 *v32; // x9
  Cordon_Domain_Stack_o *v34; // x9
  Cordon_Domain_Catalog_o *v35; // x23
  Cordon_Domain_Bag_o *bag; // x24
  Cordon_Domain_Bag_o *v37; // x25
  System_String_o *instanceId; // x26
  int32_t v39; // w27
  System_Func_string__o *v40; // x28
  System_String_o *v41; // x20
  System_String_o *v42; // x0
  const MethodInfo *v43; // x2
  System_String_o *v44; // x20
  long double v45; // q0
  System_String_o *v46; // x0
  System_String_o *v47; // x0

  if ( (byte_2077415 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1716_0.<TransferAmmo>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1716_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_531);
    sub_CB6B1C(&StringLiteral_11453);
    sub_CB6B1C(&StringLiteral_13838);
    sub_CB6B1C(&StringLiteral_535);
    sub_CB6B1C(&StringLiteral_12937);
    sub_CB6B1C(&StringLiteral_9331);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_13165);
    byte_2077415 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1716_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1716_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1716_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_35;
  v7->fields.sender = sender;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, sender);
  if ( c == nullptr )
    goto LABEL_35;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.target, v10);
  if ( Player == nullptr )
    goto LABEL_25;
  v12 = Player;
  if ( Player == (Cordon_Domain_Player_o *)*p_fields
    || System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr)
    || !Cordon.Domain.GameWorld$$TradePartner(this, (Cordon_Domain_Player_o *)*p_fields, v12, v13)
    || !Cordon.Domain.GameWorld$$MerchantNear(this, (Cordon_Domain_Player_o *)*p_fields, v12, 3.0, v14)
    || *p_fields == nullptr )
  {
    goto LABEL_25;
  }
  v16 = Cordon.Domain.GameWorld$$PreviewElevation(this, (*p_fields)[19], *(System_String_o **)&(*p_fields)[2], v15);
  *(float *)&v19 = Cordon.Domain.GameWorld$$PreviewElevation(this, v12->fields.position, v12->fields.id, v17);
  v20 = *(float *)&v19;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v19);
  if ( vabds_f32(v16, v20) > 0.6f
    || (ContactPresence = this->fields.ContactPresence) != nullptr
    && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
          ContactPresence->fields.method_code,
          v12,
          ContactPresence->fields.method)
      & 1) == 0 )
  {
LABEL_25:
    v31 = &StringLiteral_9331;
    v32 = &StringLiteral_13165;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  count = c->fields.count;
  p_count = &c->fields.count;
  v24 = Cordon.Domain.GameWorld$$Saleable(this, v7->fields.sender, *((System_String_o **)p_count - 3), count, v18);
  v7->fields.stack = v24;
  p_stack = &v7->fields.stack;
  sub_CB6AC8(&v7->fields.stack, v24);
  if ( v7->fields.stack == nullptr )
    goto LABEL_24;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_35;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_35;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                       Items,
                                                                       (Il2CppObject *)v7->fields.stack->fields.itemId,
                                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( Items == nullptr )
    goto LABEL_35;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                       *(System_String_o **)&Items->fields._count,
                                                                       (System_String_o *)StringLiteral_6685,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) != 0 )
  {
LABEL_24:
    v31 = &StringLiteral_6685;
    v32 = &StringLiteral_11453;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_35;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_35;
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1716_0.<TransferAmmo>b__0()`,
    0);
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                       sales,
                                                                       v30,
                                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
  if ( ((unsigned __int8)Items & 1) != 0 )
    goto LABEL_24;
  if ( *p_fields == nullptr )
    goto LABEL_35;
  v34 = *p_stack;
  if ( *p_stack == nullptr )
    goto LABEL_35;
  v35 = this->fields.Catalog;
  bag = v12->fields.bag;
  v37 = (Cordon_Domain_Bag_o *)(*p_fields)[96];
  instanceId = v34->fields.instanceId;
  v39 = *p_count;
  v40 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v40, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Inventory$$Transfer(
                                                                       v37,
                                                                       bag,
                                                                       v35,
                                                                       instanceId,
                                                                       v39,
                                                                       v40,
                                                                       0,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
  {
    v31 = &StringLiteral_7133;
    v32 = &StringLiteral_12937;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v31, (System_String_o *)*v32, nullptr);
  }
  if ( *p_fields == nullptr )
LABEL_35:
    sub_CB6D80(Items);
  v41 = (System_String_o *)(*p_fields)[3];
  v42 = System.Int32$$ToString((int32_t)p_count, nullptr);
  v44 = System.String$$Concat_26013800(
          v41,
          (System_String_o *)StringLiteral_535,
          v42,
          (System_String_o *)StringLiteral_531,
          nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v45);
  Cordon.Domain.GameWorld$$Log(v12, v44, v43);
  v46 = System.Int32$$ToString((int32_t)p_count, nullptr);
  v47 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_13838,
          v46,
          (System_String_o *)StringLiteral_531,
          nullptr);
  return Cordon.Domain.Result$$Good(v47, nullptr);
}

