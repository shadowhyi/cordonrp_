// Function: CompletePendingStarter
// Signature: public Result CompletePendingStarter(Player p, string choice) { }
// Resolved:  0x010AEDAC (via va)
// Source:    RVA 0x10AEDAC, Offset 0x10AADAC, VA 0x10AEDAC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CompletePendingStarter(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *choice,
        const MethodInfo *method)
{
  const MethodInfo *v8; // x1
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  Cordon_Domain_Bag_o *v11; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_Bag_o *stash; // x8
  System_Collections_Generic_List_Stack__o *v15; // x8
  __int64 *v16; // x8
  __int64 *v17; // x9
  System_String_o *v18; // x0
  System_String_o *v19; // x1
  int32_t money; // w8
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x22
  long double v23; // q0
  Cordon_Domain_GameWorld___c_c *v24; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1645_0; // x23
  Cordon_Domain_GameWorld___c_o *v27; // x24
  System_Func_string__bool__o **p__9__1645_0; // x0
  Cordon_Domain_Player_o *v29; // x22
  const MethodInfo *v30; // x2
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x3
  Cordon_Domain_Bag_o *v33; // x1
  System_String_o *weapon; // x1
  System_String_o *armor; // x1
  const MethodInfo *v36; // x2
  Cordon_Domain_Bag_o *v37; // x21
  const MethodInfo *v38; // x2
  const MethodInfo *v39; // x2
  long double v40; // q0
  Cordon_Domain_StarterKit_o v41; // [xsp+0h] [xbp-80h] BYREF
  int v42; // [xsp+20h] [xbp-60h]
  Cordon_Domain_StarterKit_o kit; // [xsp+28h] [xbp-58h] BYREF

  if ( (byte_20773E0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Cordon.Domain.Player_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CompletePendingStarter>b__1645_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9834);
    sub_CB6B1C(&StringLiteral_9832);
    sub_CB6B1C(&StringLiteral_15139);
    sub_CB6B1C(&StringLiteral_11465);
    sub_CB6B1C(&StringLiteral_13924);
    sub_CB6B1C(&StringLiteral_15131);
    sub_CB6B1C(&StringLiteral_9777);
    sub_CB6B1C(&StringLiteral_15138);
    sub_CB6B1C(&StringLiteral_15136);
    byte_20773E0 = 1;
  }
  memset(&kit, 0, sizeof(kit));
  v42 = 0;
  if ( p == nullptr
    || Cordon.Domain.GameWorld$$FindPlayer(this, p->fields.id, (const MethodInfo *)choice) != p
    || !p->fields.starterSelectionPending )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9832,
             (System_String_o *)StringLiteral_15139,
             nullptr);
  }
  if ( !Cordon.Domain.StarterLoadoutRules$$TryGet(choice, &kit, nullptr) )
  {
    v18 = (System_String_o *)StringLiteral_9832;
    v19 = (System_String_o *)StringLiteral_11465;
    return Cordon.Domain.Result$$Fail(v18, v19, nullptr);
  }
  v9 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v8);
  if ( !v9 )
    goto LABEL_17;
  v11 = (Cordon_Domain_Bag_o *)Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v9, p, v10);
  if ( ((unsigned __int8)v11 & 1) == 0 || p->fields.health <= 0.0 )
    goto LABEL_17;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_40;
  items = bag->fields.items;
  if ( items == nullptr )
    goto LABEL_40;
  if ( items->fields._size != 0 )
  {
LABEL_17:
    v16 = &StringLiteral_9834;
    v17 = &StringLiteral_13924;
LABEL_18:
    v18 = (System_String_o *)*v16;
    v19 = (System_String_o *)*v17;
    return Cordon.Domain.Result$$Fail(v18, v19, nullptr);
  }
  stash = p->fields.stash;
  if ( stash == nullptr || (v15 = stash->fields.items) == nullptr )
LABEL_40:
    sub_CB6D80(v11);
  if ( v15->fields._size != 0 )
    goto LABEL_17;
  money = p->fields.money;
  if ( money != 650 && money != 0 )
    goto LABEL_17;
  v11 = (Cordon_Domain_Bag_o *)sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( v11 == nullptr )
    goto LABEL_40;
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)v11;
  sub_BBE6BC(v11, 0, p->fields.weapon);
  sub_BBE6BC(v21, 1, p->fields.primaryWeapon);
  sub_BBE6BC(v21, 2, p->fields.pistolWeapon);
  sub_BBE6BC(v21, 3, p->fields.armor);
  sub_BBE6BC(v21, 4, p->fields.helmet);
  sub_BBE6BC(v21, 5, p->fields.detector);
  v22 = System.Linq.Enumerable$$Concat<object>(
          v21,
          (System_Collections_Generic_IEnumerable_TSource__o *)p->fields.artifactBelt,
          (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
    v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v24->static_fields;
  _9__1645_0 = (System_Func_TSource__bool__o *)static_fields->__9__1645_0;
  if ( _9__1645_0 == nullptr )
  {
    if ( *(&v24->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v23);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v27 = static_fields->__9;
    _9__1645_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1645_0,
      v27,
      `Method$Cordon.Domain.GameWorld.<>c.<CompletePendingStarter>b__1645_0()`,
      0);
    p__9__1645_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1645_0;
    *p__9__1645_0 = (System_Func_string__bool__o *)_9__1645_0;
    sub_CB6AC8(p__9__1645_0, _9__1645_0);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v22,
         _9__1645_0,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
  {
    goto LABEL_17;
  }
  v29 = (Cordon_Domain_Player_o *)sub_CB6D70(Cordon.Domain.Player_TypeInfo);
  Cordon.Domain.Player$$.ctor(v29, nullptr);
  v11 = p->fields.bag;
  if ( v11 == nullptr )
    goto LABEL_40;
  v11 = Cordon.Domain.Bag$$Copy(v11, nullptr);
  if ( v29 == nullptr )
    goto LABEL_40;
  v29->fields.bag = v11;
  sub_CB6AC8(&v29->fields.bag, v11);
  Cordon.Domain.GameWorld$$GiveSurvivalBasket(this, v29, v30);
  v41 = kit;
  Cordon.Domain.GameWorld$$GiveStarterKit(this, v29, &v41, v31);
  if ( !Cordon.Domain.GameWorld$$TryPlaceRespawn(this, p, true, v32) )
  {
    v16 = &StringLiteral_9777;
    v17 = &StringLiteral_15131;
    goto LABEL_18;
  }
  v33 = v29->fields.bag;
  p->fields.bag = v33;
  sub_CB6AC8(&p->fields.bag, v33);
  weapon = v29->fields.weapon;
  p->fields.weapon = weapon;
  sub_CB6AC8(&p->fields.weapon, weapon);
  armor = v29->fields.armor;
  p->fields.armor = armor;
  sub_CB6AC8(&p->fields.armor, armor);
  p->fields.money = 650;
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, p, v36);
  v37 = p->fields.bag;
  *(float *)&v40 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v38);
  if ( v37 == nullptr )
    goto LABEL_40;
  v37->fields.maxWeight = *(float *)&v40;
  p->fields.starterSelectionPending = false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v40);
  Cordon.Domain.GameWorld$$Log(p, (System_String_o *)StringLiteral_15136, v39);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15138, nullptr);
}

