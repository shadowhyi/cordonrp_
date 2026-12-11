// Function: b__333_0
// Signature: private bool <CommitAdaptiveSeasonAfterWipe>b__333_0(Player p) { }
// Resolved:  0x010D1B44 (via va)
// Source:    RVA 0x10D1B44, Offset 0x10CDB44, VA 0x10D1B44

bool Cordon.Domain.GameWorld$$<CommitAdaptiveSeasonAfterWipe>b__333_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_Bag_o *stash; // x8
  System_Collections_Generic_List_Stack__o *v7; // x8
  int32_t money; // w8
  Cordon_Domain_GameWorld_o *v10; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x19
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__333_2; // x20
  Cordon_Domain_GameWorld___c_o *v16; // x21
  System_Func_string__bool__o **p__9__333_2; // x0

  if ( (byte_20774C4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20774C4 = 1;
  }
  if ( p == nullptr )
    goto LABEL_26;
  if ( !p->fields.starterSelectionPending )
    return true;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Novice(this, p, method);
  if ( ((unsigned __int8)this & 1) == 0 || p->fields.health <= 0.0 )
    return true;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_26;
  items = bag->fields.items;
  if ( items == nullptr )
    goto LABEL_26;
  if ( items->fields._size != 0 )
    return true;
  stash = p->fields.stash;
  if ( stash == nullptr || (v7 = stash->fields.items) == nullptr )
LABEL_26:
    sub_CB6D80(this);
  if ( v7->fields._size != 0 )
    return true;
  if ( p->fields.bankBalance != 0 )
    return true;
  if ( p->fields.financeCashCredit != 0 )
    return true;
  money = p->fields.money;
  if ( money != 650 && money != 0 )
    return true;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 6);
  if ( this == nullptr )
    goto LABEL_26;
  v10 = this;
  sub_BBE6BC(this, 0, p->fields.weapon);
  sub_BBE6BC(v10, 1, p->fields.primaryWeapon);
  sub_BBE6BC(v10, 2, p->fields.pistolWeapon);
  sub_BBE6BC(v10, 3, p->fields.armor);
  sub_BBE6BC(v10, 4, p->fields.helmet);
  sub_BBE6BC(v10, 5, p->fields.detector);
  v11 = System.Linq.Enumerable$$Concat<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v10,
          (System_Collections_Generic_IEnumerable_TSource__o *)p->fields.artifactBelt,
          (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v13->static_fields;
  _9__333_2 = (System_Func_TSource__bool__o *)static_fields->__9__333_2;
  if ( _9__333_2 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v16 = static_fields->__9;
    _9__333_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__333_2,
      v16,
      `Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_2()`,
      0);
    p__9__333_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__333_2;
    *p__9__333_2 = (System_Func_string__bool__o *)_9__333_2;
    sub_CB6AC8(p__9__333_2, _9__333_2);
  }
  return System.Linq.Enumerable$$Any<object>_19928772(
           v11,
           _9__333_2,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
}

