// Function: Respawn
// Signature: private Result Respawn(Player p) { }
// Resolved:  0x01008B98 (via va)
// Source:    RVA 0x1008B98, Offset 0x1004B98, VA 0x1008B98

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Respawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v3; // x3
  Cordon_Domain_GameWorld_o *v5; // x20
  __int64 *v6; // x8
  __int64 *v7; // x9
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v9; // x0
  System_String_o *v10; // x1
  __int64 v12; // x1
  __n128 v13; // q0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x21
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1609_0; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x23
  System_Func_Stack__bool__o **p__9__1609_0; // x0
  const MethodInfo *v21; // x2
  Cordon_Domain_Bag_o *v22; // x21
  Cordon_Domain_Catalog_o *Catalog; // x22
  System_Func_string__o *v24; // x23
  const MethodInfo *v25; // x2
  long double v26; // q0
  Cordon_Domain_Bag_o *v27; // x8
  System_Collections_Generic_List_object__o *v28; // x22
  __int64 *PreviewRespawn; // x8
  System_Predicate_T__o *v30; // x23
  __int64 v31; // x24
  System_Predicate_Stack__o **p__9__1609_1; // x0
  Il2CppObject *v33; // x0
  Il2CppClass *klass; // x8
  Cordon_Domain_WorldState_o *v35; // x8
  System_String_o *v36; // x1
  const MethodInfo *v37; // x2
  const MethodInfo *v38; // x2
  long double v39; // q0

  v5 = this;
  if ( (byte_20773C2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Respawn>b__1609_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Respawn>b__1609_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11282);
    sub_CB6B1C(&StringLiteral_11361);
    sub_CB6B1C(&StringLiteral_11283);
    sub_CB6B1C(&StringLiteral_9777);
    sub_CB6B1C(&StringLiteral_14084);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    sub_CB6B1C(&StringLiteral_6678);
    sub_CB6B1C(&StringLiteral_13921);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7356);
    byte_20773C2 = 1;
  }
  if ( p == nullptr )
    goto LABEL_42;
  if ( p->fields.health > 0.0 )
  {
    v6 = &StringLiteral_6678;
    v7 = &StringLiteral_13921;
LABEL_9:
    v9 = (System_String_o *)*v6;
    v10 = (System_String_o *)*v7;
    return Cordon.Domain.Result$$Fail(v9, v10, nullptr);
  }
  State = v5->fields.State;
  if ( State == nullptr )
    goto LABEL_42;
  if ( State->fields.time < p->fields.deadUntil )
  {
    v6 = &StringLiteral_7356;
    v7 = &StringLiteral_11282;
    goto LABEL_9;
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TryPlaceRespawn(v5, p, false, v3);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    v35 = v5->fields.State;
    if ( v35 != nullptr )
    {
      v9 = (System_String_o *)StringLiteral_9777;
      v10 = (System_String_o *)StringLiteral_14084;
      p->fields.deadUntil = v35->fields.time + 2.0;
      return Cordon.Domain.Result$$Fail(v9, v10, nullptr);
    }
    goto LABEL_42;
  }
  v12 = StringLiteral_1;
  p->fields.ladderId = (System_String_o *)StringLiteral_1;
  p->fields.deadUntil = 0.0;
  p->fields.move = 0;
  p->fields.aiming = false;
  p->fields.running = 0;
  p->fields.crouched = 0;
  *(_OWORD *)&p->fields.health = xmmword_5049F0;
  p->fields.sprintExhausted = false;
  v13 = sub_CB6AC8(&p->fields.ladderId, v12);
  *(_QWORD *)&p->fields.radiation = 0;
  *(_QWORD *)&p->fields.ladderProgress = 0xFFFFFFFF00000000LL;
  bag = p->fields.bag;
  p->fields.jumpRemaining = 0.0;
  if ( bag == nullptr )
    goto LABEL_42;
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v16->static_fields;
  _9__1609_0 = (System_Func_TSource__bool__o *)static_fields->__9__1609_0;
  if ( _9__1609_0 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v13);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = static_fields->__9;
    _9__1609_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__1609_0, v19, `Method$Cordon.Domain.GameWorld.<>c.<Respawn>b__1609_0()`, 0);
    p__9__1609_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1609_0;
    *p__9__1609_0 = (System_Func_Stack__bool__o *)_9__1609_0;
    sub_CB6AC8(p__9__1609_0, _9__1609_0);
  }
  if ( !System.Linq.Enumerable$$Any<object>_19928772(
          items,
          _9__1609_0,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
  {
    v22 = p->fields.bag;
    Catalog = v5->fields.Catalog;
    v24 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v24, v5, Method$Cordon.Domain.GameWorld.NextId(), 0);
    Cordon.Domain.Inventory$$Add(
      v22,
      Catalog,
      (System_String_o *)StringLiteral_8498,
      1,
      v24,
      1.0,
      0,
      (System_String_o *)StringLiteral_1,
      0,
      nullptr);
  }
  Cordon.Domain.GameWorld$$NormalizeEquipment(v5, p, v21);
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(p->fields.weapon, nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_39;
  v27 = p->fields.bag;
  if ( v27 == nullptr )
    goto LABEL_42;
  this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v28 = (System_Collections_Generic_List_object__o *)v27->fields.items;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
    this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  PreviewRespawn = (__int64 *)this->fields.PreviewRespawn;
  v30 = (System_Predicate_T__o *)PreviewRespawn[405];
  if ( v30 == nullptr )
  {
    if ( HIDWORD(this->fields.PreviewRaidSites) == 0 )
    {
      j_il2cpp_runtime_class_init(v26);
      PreviewRespawn = (__int64 *)`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v31 = *PreviewRespawn;
    v30 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
    System.Predicate<object>$$.ctor(v30, v31, `Method$Cordon.Domain.GameWorld.<>c.<Respawn>b__1609_1()`, 0);
    p__9__1609_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1609_1;
    *p__9__1609_1 = (System_Predicate_Stack__o *)v30;
    sub_CB6AC8(p__9__1609_1, v30);
  }
  if ( v28 == nullptr )
LABEL_42:
    sub_CB6D80(this);
  v33 = System.Collections.Generic.List<object>$$Find(
          v28,
          v30,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( v33 != nullptr )
    klass = v33[1].klass;
  else
    klass = nullptr;
  if ( klass != nullptr )
    v36 = (System_String_o *)klass;
  else
    v36 = (System_String_o *)StringLiteral_1;
  p->fields.weapon = v36;
  sub_CB6AC8(&p->fields.weapon, v36);
LABEL_39:
  Cordon.Domain.GameWorld$$EnsureFounderCampfire(v5, p, v25);
  *(_OWORD *)&p->fields.loginProtectionUntil = 0u;
  Cordon.Domain.GameWorld$$GrantCampProtection(v5, p, v37);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v39);
  Cordon.Domain.GameWorld$$Log(p, (System_String_o *)StringLiteral_11361, v38);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11283, nullptr);
}

