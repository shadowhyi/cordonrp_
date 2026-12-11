// Function: AdminProperty
// Signature: public AdminPropertyView AdminProperty(string id) { }
// Resolved:  0x010C1D14 (via va)
// Source:    RVA 0x10C1D14, Offset 0x10BDD14, VA 0x10C1D14

Cordon_Domain_AdminPropertyView_o *Cordon.Domain.GameWorld$$AdminProperty(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1710_0_o *v5; // x21
  __int64 bag; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x22
  __int64 v10; // x20
  System_String_o *v11; // x1
  System_String_o *name; // x1
  System_String_o *faction; // x1
  Cordon_Domain_Player_o *v14; // x8
  System_String_o *bankProvider; // x1
  int32_t money; // w8
  System_String_o *bankRequest; // x1
  Cordon_Domain_Player_o *v18; // x8
  System_Func_long__o *merchantClock; // x9
  int64_t professionalXpDay; // x23
  int32_t professionalXpToday; // w8
  __int64 v22; // x23
  System_String_o *weapon; // x1
  System_String_o *pistolWeapon; // x1
  System_String_o *primaryWeapon; // x1
  System_String_o *armor; // x1
  System_String_o *helmet; // x1
  System_String_o *detector; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x0
  long double v30; // q0
  Cordon_Domain_GameWorld___c_c *v31; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1710_0; // x24
  Cordon_Domain_GameWorld___c_o *v35; // x25
  System_Func_string__bool__o **p__9__1710_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0
  System_Object_array *v39; // x0
  Cordon_Domain_Bag_o *v40; // x0
  Cordon_Domain_Bag_o *v41; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x22
  System_Func_TSource__bool__o *v44; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x0
  long double v46; // q0
  Cordon_Domain_GameWorld___c_c *v47; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x9
  System_Func_TSource__TResult__o *_9__1710_2; // x23
  Cordon_Domain_GameWorld___c_o *v51; // x24
  System_Func_Container__Container__o **p__9__1710_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v53; // x0
  System_Object_array *v54; // x0
  Cordon_Domain_WorldState_o *v55; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_IEnumerable_TSource__o *lots; // x22
  System_Func_TSource__bool__o *v58; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v59; // x0
  long double v60; // q0
  Cordon_Domain_GameWorld___c_c *v61; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v63; // x9
  System_Func_TSource__TResult__o *_9__1710_4; // x23
  Cordon_Domain_GameWorld___c_o *v65; // x24
  System_Func_AuctionLot__AdminPropertyLot__o **p__9__1710_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v67; // x0
  System_Object_array *v68; // x0
  Cordon_Domain_WorldState_o *v69; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x19
  System_Func_TSource__bool__o *v72; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v73; // x0
  long double v74; // q0
  Cordon_Domain_GameWorld___c_c *v75; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v77; // x9
  System_Func_TSource__TResult__o *_9__1710_6; // x21
  Cordon_Domain_GameWorld___c_o *v79; // x22
  System_Func_TradeStockOrder__AdminPropertyOrder__o **p__9__1710_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v81; // x0
  System_Object_array *v82; // x0

  if ( (byte_2077411 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminPropertyView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AuctionLot, AdminPropertyLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Container, Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TradeStockOrder, AdminPropertyOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminPropertyLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminPropertyOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AuctionLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeStockOrder>());
    sub_CB6B1C(&System.Func<Container, Container>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AuctionLot, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AuctionLot, AdminPropertyLot>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, AdminPropertyOrder>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1710_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077411 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1710_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1710_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1710_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_67;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, v7);
  v5->fields.p = Player;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, Player);
  if ( v5->fields.p == nullptr )
    return nullptr;
  v10 = sub_CB6D70(Cordon.Domain.AdminPropertyView_TypeInfo);
  Cordon.Domain.AdminPropertyView$$.ctor((Cordon_Domain_AdminPropertyView_o *)v10, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( v10 == 0 )
    goto LABEL_67;
  v11 = (*p_p)->fields.id;
  *(_QWORD *)(v10 + 16) = v11;
  sub_CB6AC8(v10 + 16, v11);
  if ( *p_p == nullptr )
    goto LABEL_67;
  name = (*p_p)->fields.name;
  *(_QWORD *)(v10 + 24) = name;
  sub_CB6AC8(v10 + 24, name);
  if ( *p_p == nullptr )
    goto LABEL_67;
  faction = (*p_p)->fields.faction;
  *(_QWORD *)(v10 + 32) = faction;
  sub_CB6AC8(v10 + 32, faction);
  v14 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_67;
  bankProvider = v14->fields.bankProvider;
  money = v14->fields.money;
  *(_QWORD *)(v10 + 40) = bankProvider;
  *(_DWORD *)(v10 + 56) = money;
  sub_CB6AC8(v10 + 40, bankProvider);
  if ( *p_p == nullptr )
    goto LABEL_67;
  bankRequest = (*p_p)->fields.bankRequest;
  *(_QWORD *)(v10 + 48) = bankRequest;
  sub_CB6AC8(v10 + 48, bankRequest);
  v18 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_67;
  merchantClock = this->fields.merchantClock;
  *(_OWORD *)(v10 + 64) = *(_OWORD *)&v18->fields.bankBalance;
  *(_OWORD *)(v10 + 80) = *(_OWORD *)&v18->fields.merchantEmbargoUntil;
  if ( merchantClock == nullptr )
    goto LABEL_67;
  professionalXpDay = v18->fields.professionalXpDay;
  bag = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( professionalXpDay == bag / 86400 )
  {
    if ( *p_p == nullptr )
      goto LABEL_67;
    professionalXpToday = (*p_p)->fields.professionalXpToday;
  }
  else
  {
    professionalXpToday = 0;
  }
  *(_DWORD *)(v10 + 60) = professionalXpToday;
  bag = sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( *p_p == nullptr )
    goto LABEL_67;
  v22 = bag;
  if ( bag == 0 )
    goto LABEL_67;
  if ( *(_DWORD *)(bag + 24) == 0 )
    goto LABEL_68;
  weapon = (*p_p)->fields.weapon;
  *(_QWORD *)(bag + 32) = weapon;
  sub_CB6AC8(bag + 32, weapon);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_68;
  pistolWeapon = (*p_p)->fields.pistolWeapon;
  *(_QWORD *)(v22 + 40) = pistolWeapon;
  sub_CB6AC8(v22 + 40, pistolWeapon);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( *(_DWORD *)(v22 + 24) <= 2u )
    goto LABEL_68;
  primaryWeapon = (*p_p)->fields.primaryWeapon;
  *(_QWORD *)(v22 + 48) = primaryWeapon;
  sub_CB6AC8(v22 + 48, primaryWeapon);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_68;
  armor = (*p_p)->fields.armor;
  *(_QWORD *)(v22 + 56) = armor;
  sub_CB6AC8(v22 + 56, armor);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( *(_DWORD *)(v22 + 24) <= 4u )
    goto LABEL_68;
  helmet = (*p_p)->fields.helmet;
  *(_QWORD *)(v22 + 64) = helmet;
  sub_CB6AC8(v22 + 64, helmet);
  if ( *p_p == nullptr )
    goto LABEL_67;
  if ( *(_DWORD *)(v22 + 24) <= 5u )
LABEL_68:
    sub_CB6D88(bag);
  detector = (*p_p)->fields.detector;
  *(_QWORD *)(v22 + 72) = detector;
  sub_CB6AC8(v22 + 72, detector);
  if ( *p_p == nullptr )
    goto LABEL_67;
  v29 = System.Linq.Enumerable$$Concat<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v22,
          (System_Collections_Generic_IEnumerable_TSource__o *)(*p_p)->fields.artifactBelt,
          (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v32 = v29;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
    v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v31->static_fields;
  _9__1710_0 = (System_Func_TSource__bool__o *)static_fields->__9__1710_0;
  if ( _9__1710_0 == nullptr )
  {
    if ( *(&v31->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v30);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v35 = static_fields->__9;
    _9__1710_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1710_0,
      v35,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_0()`,
      0);
    p__9__1710_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1710_0;
    *p__9__1710_0 = (System_Func_string__bool__o *)_9__1710_0;
    sub_CB6AC8(p__9__1710_0, _9__1710_0);
  }
  v37 = System.Linq.Enumerable$$Where<object>(
          v32,
          _9__1710_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  v38 = System.Linq.Enumerable$$Distinct<object>(
          v37,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  v39 = System.Linq.Enumerable$$ToArray<object>(
          v38,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  *(_QWORD *)(v10 + 96) = v39;
  sub_CB6AC8(v10 + 96, v39);
  if ( *p_p == nullptr )
    goto LABEL_67;
  bag = (__int64)(*p_p)->fields.bag;
  if ( bag == 0 )
    goto LABEL_67;
  v40 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
  *(_QWORD *)(v10 + 104) = v40;
  sub_CB6AC8(v10 + 104, v40);
  if ( *p_p == nullptr )
    goto LABEL_67;
  bag = (__int64)(*p_p)->fields.stash;
  if ( bag == 0 )
    goto LABEL_67;
  v41 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
  *(_QWORD *)(v10 + 112) = v41;
  sub_CB6AC8(v10 + 112, v41);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_67;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
  v44 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v44,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__1()`,
    0);
  v45 = System.Linq.Enumerable$$Where<object>(
          containers,
          v44,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v48 = v45;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
    v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v49 = v47->static_fields;
  _9__1710_2 = (System_Func_TSource__TResult__o *)v49->__9__1710_2;
  if ( _9__1710_2 == nullptr )
  {
    if ( *(&v47->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v46);
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v51 = v49->__9;
    _9__1710_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Container, Container>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1710_2,
      v51,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_2()`,
      0);
    p__9__1710_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1710_2;
    *p__9__1710_2 = (System_Func_Container__Container__o *)_9__1710_2;
    sub_CB6AC8(p__9__1710_2, _9__1710_2);
  }
  v53 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v48,
                                                               _9__1710_2,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Container, Container>());
  v54 = System.Linq.Enumerable$$ToArray<object>(
          v53,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
  *(_QWORD *)(v10 + 120) = v54;
  sub_CB6AC8(v10 + 120, v54);
  v55 = this->fields.State;
  if ( v55 == nullptr )
    goto LABEL_67;
  finance = v55->fields.finance;
  if ( finance == nullptr )
    goto LABEL_67;
  lots = (System_Collections_Generic_IEnumerable_TSource__o *)finance->fields.lots;
  v58 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AuctionLot, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v58,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__3()`,
    0);
  v59 = System.Linq.Enumerable$$Where<object>(
          lots,
          v58,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AuctionLot>());
  v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v62 = v59;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
    v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v63 = v61->static_fields;
  _9__1710_4 = (System_Func_TSource__TResult__o *)v63->__9__1710_4;
  if ( _9__1710_4 == nullptr )
  {
    if ( *(&v61->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v60);
      v63 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v65 = v63->__9;
    _9__1710_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AuctionLot, AdminPropertyLot>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1710_4,
      v65,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_4()`,
      0);
    p__9__1710_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1710_4;
    *p__9__1710_4 = (System_Func_AuctionLot__AdminPropertyLot__o *)_9__1710_4;
    sub_CB6AC8(p__9__1710_4, _9__1710_4);
  }
  v67 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v62,
                                                               _9__1710_4,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AuctionLot, AdminPropertyLot>());
  v68 = System.Linq.Enumerable$$ToArray<object>(
          v67,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminPropertyLot>());
  *(_QWORD *)(v10 + 128) = v68;
  sub_CB6AC8(v10 + 128, v68);
  v69 = this->fields.State;
  if ( v69 == nullptr || (tradeCommerce = v69->fields.tradeCommerce) == nullptr )
LABEL_67:
    sub_CB6D80(bag);
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.orders;
  v72 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v72,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1710_0.<AdminProperty>b__5()`,
    0);
  v73 = System.Linq.Enumerable$$Where<object>(
          orders,
          v72,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeStockOrder>());
  v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v76 = v73;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v74 = j_il2cpp_runtime_class_init(v74);
    v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v77 = v75->static_fields;
  _9__1710_6 = (System_Func_TSource__TResult__o *)v77->__9__1710_6;
  if ( _9__1710_6 == nullptr )
  {
    if ( *(&v75->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v74);
      v77 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v79 = v77->__9;
    _9__1710_6 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TradeStockOrder, AdminPropertyOrder>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1710_6,
      v79,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminProperty>b__1710_6()`,
      0);
    p__9__1710_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1710_6;
    *p__9__1710_6 = (System_Func_TradeStockOrder__AdminPropertyOrder__o *)_9__1710_6;
    sub_CB6AC8(p__9__1710_6, _9__1710_6);
  }
  v81 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v76,
                                                               _9__1710_6,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TradeStockOrder, AdminPropertyOrder>());
  v82 = System.Linq.Enumerable$$ToArray<object>(
          v81,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminPropertyOrder>());
  *(_QWORD *)(v10 + 136) = v82;
  sub_CB6AC8(v10 + 136, v82);
  return (Cordon_Domain_AdminPropertyView_o *)v10;
}

