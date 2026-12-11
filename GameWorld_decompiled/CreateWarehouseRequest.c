// Function: CreateWarehouseRequest
// Signature: private Result CreateWarehouseRequest(Player p, Command c) { }
// Resolved:  0x01001E40 (via va)
// Source:    RVA 0x1001E40, Offset 0xFFDE40, VA 0x1001E40

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CreateWarehouseRequest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  __int64 v7; // x20
  __int64 Items; // x0
  Cordon_Domain_Player_o **v9; // x21
  Cordon_Domain_Player_o *v10; // x23
  const MethodInfo *v11; // x1
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t v15; // x0
  const MethodInfo *v16; // x2
  int64_t v17; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_ItemDef_o *v19; // x25
  Cordon_Domain_Player_o *v20; // x24
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x3
  int32_t *p_count; // x19
  int v24; // w24
  int32_t count; // t1
  __int64 *v26; // x8
  __int64 *v27; // x9
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_WarehouseRequisition__o *factionRequisitions; // x24
  System_Func_TSource__bool__o *v31; // x25
  System_Func_TSource__bool__o *v32; // x25
  System_Func_TSource__bool__o *v33; // x25
  Cordon_Domain_WarehouseRequisition_o *v34; // x25
  const MethodInfo *v35; // x1
  System_String_o *faction; // x1
  System_String_o *id; // x1
  __int64 v38; // x8
  System_String_o *v39; // x1
  int32_t v40; // w8
  __int64 v41; // x2
  System_String_o *v42; // x23
  System_String_array *v43; // x24
  __int64 v44; // x8
  System_String_o *v45; // x0
  System_String_o *v46; // x0
  const MethodInfo *v47; // x3
  Cordon_Domain_WorldState_o *v48; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v50; // x24
  __int64 v51; // x0
  __int64 v52; // x0
  Cordon_Domain_Player_o *v53; // x22
  __int64 v54; // x0
  System_String_array *v55; // x23
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x8
  System_String_o *v59; // x0
  const MethodInfo *v60; // x2
  System_String_o *v61; // x23
  long double v62; // q0
  _QWORD v63[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v64; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_2077221 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WarehouseRequisition>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<WarehouseRequisition>()_33213952);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<WarehouseRequisition, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1072_0_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WarehouseRequisition_TypeInfo);
    sub_CB6B1C(&StringLiteral_12083);
    sub_CB6B1C(&StringLiteral_12915);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_11790);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_462);
    sub_CB6B1C(&StringLiteral_12074);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15202);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_14944);
    sub_CB6B1C(&StringLiteral_9140);
    byte_2077221 = 1;
  }
  v64 = 0;
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1072_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1072_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1072_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_52;
  *(_QWORD *)(v7 + 16) = p;
  v9 = (Cordon_Domain_Player_o **)(v7 + 16);
  sub_CB6AC8(v7 + 16, p);
  *(_QWORD *)(v7 + 32) = this;
  sub_CB6AC8(v7 + 32, this);
  v10 = *(Cordon_Domain_Player_o **)(v7 + 16);
  v12 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( !v12 )
    goto LABEL_19;
  Items = Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v12, v10, v13);
  if ( (Items & 1) == 0 )
    goto LABEL_19;
  if ( *v9 == nullptr )
    goto LABEL_52;
  if ( (*v9)->fields.health <= 0.0 )
  {
LABEL_19:
    v26 = &StringLiteral_6868;
    v27 = &StringLiteral_14944;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_52;
  v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( (unsigned __int64)(v15 - 1) >= 0x3AFFF19E7FLL )
  {
    v26 = &StringLiteral_10086;
    v27 = &StringLiteral_14846;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  v17 = v15;
  Cordon.Domain.GameWorld$$PruneWarehouseRequests(this, v15, v16);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_52;
  if ( c == nullptr )
    goto LABEL_52;
  Items = (__int64)Catalog->fields.Items;
  if ( Items == 0 )
    goto LABEL_52;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)Items,
          (Il2CppObject *)c->fields.item,
          (Il2CppObject **)(v7 + 24),
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue())
    || (v19 = *(Cordon_Domain_ItemDef_o **)(v7 + 24),
        v20 = *v9,
        !(v21 = Cordon.Domain.WarehouseLogisticsRules$$Eligible(v19, nullptr)))
    || !Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v21, v20, v19, v22)
    || (count = c->fields.count, p_count = &c->fields.count, v24 = count, count < 1)
    || (Items = Cordon.Domain.WarehouseLogisticsRules$$QuantityLimit(*(Cordon_Domain_ItemDef_o **)(v7 + 24), nullptr),
        v24 > (int)Items) )
  {
    v26 = &StringLiteral_8396;
    v27 = &StringLiteral_12915;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_52;
  factionRequisitions = State->fields.factionRequisitions;
  v31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WarehouseRequisition, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v31,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__0()`,
    0);
  Items = System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)factionRequisitions,
            v31,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WarehouseRequisition>());
  if ( (Items & 1) != 0 )
  {
    v26 = &StringLiteral_9140;
    v27 = &StringLiteral_15202;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  if ( factionRequisitions == nullptr )
    goto LABEL_52;
  if ( factionRequisitions->fields._size > 255
    || (v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WarehouseRequisition, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v32,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__1()`,
          0),
        System.Linq.Enumerable$$Count<object>_19972364(
          (System_Collections_Generic_IEnumerable_TSource__o *)factionRequisitions,
          v32,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<WarehouseRequisition>()_33213952) > 31)
    || (v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WarehouseRequisition, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v33,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__2()`,
          0),
        System.Linq.Enumerable$$Count<object>_19972364(
          (System_Collections_Generic_IEnumerable_TSource__o *)factionRequisitions,
          v33,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<WarehouseRequisition>()_33213952) >= 3) )
  {
    v26 = &StringLiteral_8595;
    v27 = &StringLiteral_11790;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  v34 = (Cordon_Domain_WarehouseRequisition_o *)sub_CB6D70(Cordon.Domain.WarehouseRequisition_TypeInfo);
  Cordon.Domain.WarehouseRequisition$$.ctor(v34, nullptr);
  Items = (__int64)Cordon.Domain.GameWorld$$NextId(this, v35);
  if ( v34 == nullptr )
    goto LABEL_52;
  v34->fields.id = (System_String_o *)Items;
  sub_CB6AC8(&v34->fields, Items);
  if ( *v9 == nullptr )
    goto LABEL_52;
  faction = (*v9)->fields.faction;
  v34->fields.faction = faction;
  sub_CB6AC8(&v34->fields.faction, faction);
  if ( *v9 == nullptr )
    goto LABEL_52;
  id = (*v9)->fields.id;
  v34->fields.player = id;
  sub_CB6AC8(&v34->fields.player, id);
  v38 = *(_QWORD *)(v7 + 24);
  if ( v38 == 0 )
    goto LABEL_52;
  v39 = *(System_String_o **)(v38 + 16);
  v34->fields.itemId = v39;
  sub_CB6AC8(&v34->fields.itemId, v39);
  v40 = *p_count;
  v34->fields.requested = *p_count;
  v34->fields.remaining = v40;
  v41 = Method$System.Collections.Generic.List<WarehouseRequisition>.Add();
  v34->fields.expiresUtc = v17 + 172800;
  Items = sub_BBEE88(factionRequisitions, v34, v41);
  if ( *v9 == nullptr )
    goto LABEL_52;
  v42 = (*v9)->fields.faction;
  Items = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( *v9 == nullptr )
    goto LABEL_52;
  v43 = (System_String_array *)Items;
  if ( Items == 0 )
    goto LABEL_52;
  sub_BBE6BC(Items, 0, (*v9)->fields.name);
  Items = sub_BBE6BC(v43, 1, StringLiteral_462);
  v44 = *(_QWORD *)(v7 + 24);
  if ( v44 == 0 )
    goto LABEL_52;
  sub_BBE6BC(v43, 2, *(_QWORD *)(v44 + 24));
  sub_BBE6BC(v43, 3, StringLiteral_392);
  v45 = System.Int32$$ToString((int32_t)p_count, nullptr);
  sub_BBE6BC(v43, 4, v45);
  v46 = System.String$$Concat_26014064(v43, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, v42, v46, v47);
  v48 = this->fields.State;
  if ( v48 == nullptr )
    goto LABEL_52;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v48->fields.players;
  v50 = *(System_Func_TSource__bool__o **)(v7 + 40);
  if ( v50 == nullptr )
  {
    v50 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v50,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1072_0.<CreateWarehouseRequest>b__3()`,
      0);
    *(_QWORD *)(v7 + 40) = v50;
    sub_CB6AC8(v7 + 40, v50);
  }
  Items = (__int64)System.Linq.Enumerable$$Where<object>(
                     players,
                     v50,
                     (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( Items == 0 )
LABEL_52:
    sub_CB6D80(Items);
  v51 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, Items);
  v64 = v51;
  v63[0] = 0;
  v63[1] = &v64;
  while ( 1 )
  {
    if ( v64 == 0 )
      sub_CB6D80(v51);
    v52 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v64);
    if ( (v52 & 1) == 0 )
      break;
    if ( v64 == 0 )
      sub_CB6D80(v52);
    v53 = (Cordon_Domain_Player_o *)sub_BBEA2C(0, System.Collections.Generic.IEnumerator<Player>_TypeInfo, v64);
    v54 = sub_CB6BC4(`string[]_TypeInfo`, 6);
    v55 = (System_String_array *)v54;
    if ( v54 == 0 )
      sub_CB6D80(0);
    v56 = sub_BBE6BC(v54, 0, StringLiteral_12074);
    if ( *v9 == nullptr )
      sub_CB6D80(v56);
    sub_BBE6BC(v55, 1, (*v9)->fields.name);
    v57 = sub_BBE6BC(v55, 2, StringLiteral_618);
    v58 = *(_QWORD *)(v7 + 24);
    if ( v58 == 0 )
      sub_CB6D80(v57);
    sub_BBE6BC(v55, 3, *(_QWORD *)(v58 + 24));
    sub_BBE6BC(v55, 4, StringLiteral_392);
    v59 = System.Int32$$ToString((int32_t)p_count, nullptr);
    sub_BBE6BC(v55, 5, v59);
    v61 = System.String$$Concat_26014064(v55, nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v62);
    Cordon.Domain.GameWorld$$Log(v53, v61, v60);
  }
  sub_BBE624(v63);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12083, nullptr);
}

