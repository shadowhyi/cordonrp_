// Function: CollectWorkshop
// Signature: private Result CollectWorkshop(Player p, string id) { }
// Resolved:  0x0100581C (via va)
// Source:    RVA 0x100581C, Offset 0x100181C, VA 0x100581C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CollectWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1158_0_o *v7; // x23
  __int64 bag; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x20
  System_Func_TSource__bool__o *v11; // x21
  Il2CppObject *v12; // x0
  Cordon_Domain_WorkshopOrder_o *v13; // x20
  const MethodInfo *v14; // x2
  Cordon_Domain_Bag_o *bench; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x2
  __int64 *v21; // x8
  __int64 *v22; // x9
  Cordon_Domain_Bag_o *v24; // x8
  __int64 v25; // x22
  Il2CppClass *v26; // x8
  float v27; // s8
  float v28; // s0
  Cordon_Domain_Bag_o *v29; // x8
  Cordon_Domain_Bag_o *v30; // x8
  Cordon_Domain_Bag_o *v31; // x8
  Cordon_Domain_WorldState_o *v32; // x8
  System_String_o *faction; // x23
  System_String_o **v34; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_String_o *v36; // x24
  System_String_o *name; // x21
  System_String_o *v38; // x0
  const MethodInfo *v39; // x3
  bool v40; // w0
  System_String_o **v41; // x8

  if ( (byte_2077267 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1158_0.<CollectWorkshop>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1158_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_11505);
    sub_CB6B1C(&StringLiteral_11275);
    sub_CB6B1C(&StringLiteral_15353);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_14493);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13505);
    sub_CB6B1C(&StringLiteral_11957);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_11212);
    sub_CB6B1C(&StringLiteral_11213);
    byte_2077267 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1158_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1158_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1158_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_41;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_41;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1158_0.<CollectWorkshop>b__0()`,
    0);
  v12 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          workshopOrders,
          v11,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
  if ( v12 == nullptr )
    goto LABEL_14;
  v13 = (Cordon_Domain_WorkshopOrder_o *)v12;
  bag = System.String$$op_Inequality((System_String_o *)v12[4].klass, (System_String_o *)StringLiteral_9324, nullptr);
  if ( (bag & 1) != 0 )
  {
    bag = System.String$$op_Inequality(v13->fields.status, (System_String_o *)StringLiteral_7129, nullptr);
    if ( (bag & 1) != 0 )
      goto LABEL_14;
  }
  bench = v13->fields.bench;
  if ( bench == nullptr )
    goto LABEL_41;
  items = bench->fields.items;
  if ( items == nullptr )
    goto LABEL_41;
  if ( items->fields._size != 1 )
  {
LABEL_14:
    v21 = &StringLiteral_9062;
    v22 = &StringLiteral_14493;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, v13->fields.customer, v14);
  Cordon.Domain.GameWorld$$FindPlayer(this, v13->fields.technician, v18);
  if ( !Cordon.Domain.GameWorld$$CanCollectWorkshop(this, v7->fields.p, v13, v19) )
  {
    v21 = &StringLiteral_9310;
    v22 = &StringLiteral_11957;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  Cordon.Domain.GameWorld$$SettleWorkshop(this, v13, v20);
  if ( v13->fields.escrow != 0 )
  {
    v21 = &StringLiteral_8832;
    v22 = &StringLiteral_13505;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v24 = v13->fields.bench;
  if ( v24 == nullptr )
    goto LABEL_41;
  bag = (__int64)v24->fields.items;
  if ( bag == 0 )
    goto LABEL_41;
  bag = (__int64)System.Collections.Generic.List<object>$$get_Item(
                   (System_Collections_Generic_List_object__o *)bag,
                   0,
                   (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  if ( Player == nullptr )
    goto LABEL_41;
  v25 = bag;
  bag = (__int64)Player->fields.bag;
  if ( bag == 0 )
    goto LABEL_41;
  v26 = *(Il2CppClass **)(bag + 16);
  if ( v26 == nullptr )
    goto LABEL_41;
  if ( SLODWORD(v26->_1.namespaze) >= *(_DWORD *)(bag + 28) )
  {
LABEL_25:
    v21 = &StringLiteral_7133;
    v22 = &StringLiteral_15353;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v27 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)bag, this->fields.Catalog, nullptr);
  v28 = Cordon.Domain.Inventory$$StackWeight(
          Player->fields.bag,
          this->fields.Catalog,
          (Cordon_Domain_Stack_o *)v25,
          1,
          0,
          nullptr);
  v29 = Player->fields.bag;
  if ( v29 == nullptr )
    goto LABEL_41;
  if ( (float)(v27 + v28) > (float)(v29->fields.maxWeight + 0.0001f) )
    goto LABEL_25;
  v30 = v13->fields.bench;
  if ( v30 == nullptr )
    goto LABEL_41;
  bag = (__int64)v30->fields.items;
  if ( bag == 0 )
    goto LABEL_41;
  bag = sub_BBF394(bag, Method$System.Collections.Generic.List<Stack>.Clear());
  v31 = Player->fields.bag;
  if ( v31 == nullptr )
    goto LABEL_41;
  bag = (__int64)v31->fields.items;
  if ( bag == 0 )
    goto LABEL_41;
  bag = sub_BBEE88(bag, v25, Method$System.Collections.Generic.List<Stack>.Add());
  v32 = this->fields.State;
  if ( v32 == nullptr )
    goto LABEL_41;
  bag = (__int64)v32->fields.workshopOrders;
  if ( bag == 0 )
    goto LABEL_41;
  System.Collections.Generic.List<object>$$Remove(
    (System_Collections_Generic_List_object__o *)bag,
    (Il2CppObject *)v13,
    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
  faction = v13->fields.faction;
  bag = System.String$$op_Equality(v13->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
  v34 = (System_String_o **)&StringLiteral_11505;
  Catalog = this->fields.Catalog;
  if ( (bag & 1) == 0 )
    v34 = (System_String_o **)&StringLiteral_11275;
  if ( Catalog == nullptr
    || v25 == 0
    || (bag = (__int64)Catalog->fields.Items) == 0
    || (v36 = *v34,
        name = Player->fields.name,
        (bag = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                          (System_Collections_Generic_Dictionary_object__object__o *)bag,
                          *(Il2CppObject **)(v25 + 24),
                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == 0) )
  {
LABEL_41:
    sub_CB6D80(bag);
  }
  v38 = System.String$$Concat_26013800(
          v36,
          name,
          (System_String_o *)StringLiteral_618,
          *(System_String_o **)(bag + 24),
          nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v38, v39);
  v40 = System.String$$op_Equality(v13->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
  v41 = (System_String_o **)&StringLiteral_11212;
  if ( !v40 )
    v41 = (System_String_o **)&StringLiteral_11213;
  return Cordon.Domain.Result$$Good(*v41, nullptr);
}

