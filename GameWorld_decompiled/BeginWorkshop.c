// Function: BeginWorkshop
// Signature: private Result BeginWorkshop(Player customer, WorkshopOrder o) { }
// Resolved:  0x010907CC (via va)
// Source:    RVA 0x10907CC, Offset 0x108C7CC, VA 0x10907CC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BeginWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *customer,
        Cordon_Domain_WorkshopOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1153_0_o *v7; // x25
  __int64 Player; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x3
  Cordon_Domain_Player_o *v11; // x22
  Cordon_Domain_Bag_o *bench; // x8
  void *v13; // x0
  void *v14; // x24
  const MethodInfo *v15; // x3
  Cordon_Domain_WorldState_o *State; // x8
  long double v17; // q0
  float v18; // s8
  float condition; // s9
  int32_t price; // w8
  __int64 *v21; // x8
  __int64 *v22; // x9
  __int64 *v23; // x8
  System_String_o *v24; // x0
  System_String_o *v25; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v28; // x0
  Cordon_Domain_ArmorUpgradeNodeDef_o *v29; // x27
  System_String_o **p_component; // x26
  int32_t v31; // w27
  System_String_array *v32; // x0
  System_String_array **p_protectedIds; // x28
  Cordon_Domain_Catalog_o *v34; // x8
  Il2CppObject *v35; // x0
  const MethodInfo *v36; // x4
  Cordon_Domain_Bag_o *bag; // x8
  System_Func_TSource__bool__o *v38; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x25
  long double v40; // q0
  Cordon_Domain_GameWorld___c_c *v41; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1153_1; // x27
  System_Func_Stack__int__o **p__9__1153_1; // x0
  Cordon_Domain_Bag_o *v45; // x25
  int32_t v46; // w27
  System_String_array *v47; // x0
  const MethodInfo *v48; // x6
  const MethodInfo *v49; // x6
  Cordon_Domain_Bag_o *v50; // x8
  Cordon_Domain_Bag_o *v51; // x8
  int32_t v52; // w9
  int32_t v53; // w8
  System_String_o *v54; // x1
  System_String_o *faction; // x21
  System_String_array *v56; // x23
  Cordon_Domain_Catalog_o *v57; // x8
  const MethodInfo *v58; // x3
  System_String_o *v59; // x0
  System_String_o *v60; // x0
  const MethodInfo *v61; // x3
  __int64 v62; // x0
  System_InvalidOperationException_o *v63; // x19
  System_String_o *v64; // x0
  __int64 v65; // x0
  const MethodInfo *v66; // [xsp+0h] [xbp-A0h]
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+10h] [xbp-90h]
  System_Collections_Generic_IEnumerable_TSource__o *sourcea; // [xsp+10h] [xbp-90h]
  int32_t count; // [xsp+18h] [xbp-88h]
  int32_t seconds; // [xsp+24h] [xbp-7Ch] BYREF
  int32_t parts[2]; // [xsp+28h] [xbp-78h] BYREF

  if ( (byte_2077263 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<BeginWorkshop>b__1153_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1153_0.<BeginWorkshop>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1153_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9118);
    sub_CB6B1C(&StringLiteral_509);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_12931);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_14494);
    sub_CB6B1C(&StringLiteral_15239);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12438);
    sub_CB6B1C(&StringLiteral_14216);
    sub_CB6B1C(&StringLiteral_12962);
    byte_2077263 = 1;
  }
  *(_QWORD *)parts = 0;
  seconds = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1153_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1153_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1153_0$$.ctor`(v7, nullptr);
  if ( o == nullptr )
    goto LABEL_66;
  Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.technician, v9);
  v11 = (Cordon_Domain_Player_o *)Player;
  if ( o->fields.directHandoff )
  {
    bench = o->fields.bench;
    if ( bench == nullptr )
      goto LABEL_66;
    v13 = System.Linq.Enumerable$$SingleOrDefault<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)bench->fields.items,
            (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
  }
  else
  {
    v13 = Cordon.Domain.GameWorld$$WorkshopItem(this, (Cordon_Domain_Player_o *)Player, o->fields.instance, v10);
  }
  v14 = v13;
  Player = System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_9032, nullptr);
  if ( (Player & 1) == 0 )
  {
    if ( customer == nullptr )
      goto LABEL_66;
    Player = System.String$$op_Inequality(o->fields.customer, customer->fields.id, nullptr);
    if ( (Player & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_66;
      if ( o->fields.expiresAt > State->fields.time
        && Cordon.Domain.GameWorld$$WorkshopNear(this, v11, customer, v15)
        && v14 != nullptr
        && !System.String$$op_Inequality(*((System_String_o **)v14 + 3), o->fields.itemId, nullptr) )
      {
        v18 = *((float *)v14 + 22);
        condition = o->fields.condition;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v17);
        if ( vabds_f32(v18, condition) <= 0.0001f )
        {
          Player = Cordon.Domain.GameWorld$$WorkshopQuote(
                     this,
                     v11,
                     (Cordon_Domain_Stack_o *)v14,
                     o->fields.branch,
                     &parts[1],
                     parts,
                     &seconds,
                     true,
                     v66);
          if ( (Player & 1) != 0
            && parts[1] == o->fields.level
            && parts[0] == o->fields.parts
            && o->fields.duration == (float)seconds )
          {
            price = o->fields.price;
            if ( customer->fields.money < price )
            {
              v21 = &StringLiteral_8832;
              v22 = &StringLiteral_12962;
LABEL_31:
              v24 = (System_String_o *)*v21;
              v25 = (System_String_o *)*v22;
              return Cordon.Domain.Result$$Fail(v24, v25, nullptr);
            }
            if ( v11 == nullptr )
              goto LABEL_66;
            if ( v11->fields.money > 10000000 - price )
            {
              v21 = &StringLiteral_8832;
              v22 = &StringLiteral_12438;
              goto LABEL_31;
            }
            Catalog = this->fields.Catalog;
            if ( Catalog == nullptr )
              goto LABEL_66;
            Player = (__int64)Catalog->fields.Items;
            if ( Player == 0 )
              goto LABEL_66;
            v28 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)Player,
                    *((Il2CppObject **)v14 + 3),
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            v29 = Cordon.Domain.ArmorUpgradeRules$$Node((Cordon_Domain_ItemDef_o *)v28, o->fields.branch, nullptr);
            Player = (__int64)Cordon.Domain.ArmorUpgradeRules$$Component(v29, nullptr);
            if ( v7 == nullptr )
              goto LABEL_66;
            v7->fields.component = (System_String_o *)Player;
            p_component = &v7->fields.component;
            sub_CB6AC8(&v7->fields, Player);
            v31 = Cordon.Domain.ArmorUpgradeRules$$ComponentCount(v29, nullptr);
            v32 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(v11, nullptr);
            v7->fields.protectedIds = v32;
            p_protectedIds = &v7->fields.protectedIds;
            sub_CB6AC8(&v7->fields.protectedIds, v32);
            Player = Cordon.Domain.Inventory$$Count(v11->fields.bag, (System_String_o *)StringLiteral_9570, nullptr);
            if ( (int)Player >= o->fields.parts )
            {
              v34 = this->fields.Catalog;
              if ( v34 == nullptr )
                goto LABEL_66;
              Player = (__int64)v34->fields.Items;
              if ( Player == 0 )
                goto LABEL_66;
              v35 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)Player,
                      *((Il2CppObject **)v14 + 3),
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              if ( Cordon.Domain.GameWorld$$HasWorkshopComponent(
                     (Cordon_Domain_GameWorld_o *)v35,
                     v11,
                     (Cordon_Domain_ItemDef_o *)v35,
                     o->fields.branch,
                     v36) )
              {
                count = v31;
                Player = System.String$$op_Inequality(*p_component, (System_String_o *)StringLiteral_1, nullptr);
                if ( (Player & 1) != 0 )
                {
                  bag = v11->fields.bag;
                  if ( bag == nullptr )
                    goto LABEL_66;
                  source = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
                  v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v38,
                    v7,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1153_0.<BeginWorkshop>b__0()`,
                    0);
                  v39 = System.Linq.Enumerable$$Where<object>(
                          source,
                          v38,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                  v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
                    v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  static_fields = v41->static_fields;
                  _9__1153_1 = (System_Func_TSource__int__o *)static_fields->__9__1153_1;
                  if ( _9__1153_1 == nullptr )
                  {
                    if ( *(&v41->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v40);
                      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    sourcea = (System_Collections_Generic_IEnumerable_TSource__o *)static_fields->__9;
                    _9__1153_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
                    System.Func<object, int>$$.ctor(
                      _9__1153_1,
                      sourcea,
                      `Method$Cordon.Domain.GameWorld.<>c.<BeginWorkshop>b__1153_1()`,
                      0);
                    p__9__1153_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1153_1;
                    *p__9__1153_1 = (System_Func_Stack__int__o *)_9__1153_1;
                    sub_CB6AC8(p__9__1153_1, _9__1153_1);
                  }
                  if ( System.Linq.Enumerable$$Sum<object>(
                         v39,
                         _9__1153_1,
                         (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>()) < count )
                  {
                    v21 = &StringLiteral_9118;
                    v22 = &StringLiteral_12931;
                    goto LABEL_31;
                  }
                }
                v45 = v11->fields.bag;
                v46 = o->fields.parts;
                v47 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(v11, nullptr);
                if ( Cordon.Domain.Inventory$$Remove(v45, (System_String_o *)StringLiteral_9570, v46, v47, nullptr) )
                {
                  if ( System.String$$op_Inequality(*p_component, (System_String_o *)StringLiteral_1, nullptr)
                    && !Cordon.Domain.Inventory$$Remove(v11->fields.bag, *p_component, count, *p_protectedIds, nullptr) )
                  {
                    v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
                    v63 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
                    v64 = (System_String_o *)sub_CB6B30(&StringLiteral_6097);
                    System.InvalidOperationException$$.ctor_27416484(v63, v64, nullptr);
                    v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.BeginWorkshop());
                    sub_CB6C44(v63, v65);
                  }
                  Cordon.Domain.GameWorld$$ResourceEvent(
                    this,
                    (System_String_o *)StringLiteral_9570,
                    2,
                    o->fields.parts,
                    0,
                    v11,
                    v48);
                  Player = System.String$$op_Inequality(*p_component, (System_String_o *)StringLiteral_1, nullptr);
                  if ( (Player & 1) != 0 )
                    Cordon.Domain.GameWorld$$ResourceEvent(this, *p_component, 2, count, 0, v11, v49);
                  if ( !o->fields.directHandoff )
                  {
                    v50 = v11->fields.bag;
                    if ( v50 != nullptr )
                    {
                      Player = (__int64)v50->fields.items;
                      if ( Player != 0 )
                      {
                        Player = System.Collections.Generic.List<object>$$Remove(
                                   (System_Collections_Generic_List_object__o *)Player,
                                   (Il2CppObject *)v14,
                                   (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
                        v51 = o->fields.bench;
                        if ( v51 != nullptr )
                        {
                          Player = (__int64)v51->fields.items;
                          if ( Player != 0 )
                          {
                            sub_BBEE88(Player, v14, Method$System.Collections.Generic.List<Stack>.Add());
                            goto LABEL_60;
                          }
                        }
                      }
                    }
LABEL_66:
                    sub_CB6D80(Player);
                  }
LABEL_60:
                  v52 = o->fields.price;
                  v53 = customer->fields.money - v52;
                  o->fields.escrow = v52;
                  v54 = (System_String_o *)StringLiteral_10470;
                  customer->fields.money = v53;
                  o->fields.status = v54;
                  sub_CB6AC8(&o->fields.status, v54);
                  faction = o->fields.faction;
                  Player = sub_CB6BC4(`string[]_TypeInfo`, 5);
                  if ( Player == 0 )
                    goto LABEL_66;
                  v56 = (System_String_array *)Player;
                  sub_BBE6BC(Player, 0, v11->fields.name);
                  Player = sub_BBE6BC(v56, 1, StringLiteral_509);
                  v57 = this->fields.Catalog;
                  if ( v57 == nullptr )
                    goto LABEL_66;
                  Player = (__int64)v57->fields.Items;
                  if ( Player == 0 )
                    goto LABEL_66;
                  Player = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      (System_Collections_Generic_Dictionary_object__object__o *)Player,
                                      (Il2CppObject *)o->fields.itemId,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( Player == 0 )
                    goto LABEL_66;
                  sub_BBE6BC(v56, 2, *(_QWORD *)(Player + 24));
                  sub_BBE6BC(v56, 3, StringLiteral_618);
                  v59 = Cordon.Domain.GameWorld$$WorkshopLabel(this, o->fields.itemId, o->fields.branch, v58);
                  sub_BBE6BC(v56, 4, v59);
                  v60 = System.String$$Concat_26014064(v56, nullptr);
                  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v60, v61);
                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14494, nullptr);
                }
              }
            }
            v23 = &StringLiteral_15239;
            goto LABEL_26;
          }
        }
      }
    }
  }
  v23 = &StringLiteral_14216;
LABEL_26:
  v24 = (System_String_o *)StringLiteral_10472;
  v25 = (System_String_o *)*v23;
  return Cordon.Domain.Result$$Fail(v24, v25, nullptr);
}

