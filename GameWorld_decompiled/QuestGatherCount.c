// Function: QuestGatherCount
// Signature: private int QuestGatherCount(Player p, string item) { }
// Resolved:  0x010A334C (via va)
// Source:    RVA 0x10A334C, Offset 0x109F34C, VA 0x10A334C

int32_t Cordon.Domain.GameWorld$$QuestGatherCount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1384_0_o *v6; // x21
  __int64 v7; // x0
  System_String_array *v8; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x19
  System_Func_TSource__bool__o *v11; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1384_1; // x20
  Cordon_Domain_GameWorld___c_o *v18; // x21
  System_Func_Stack__int__o **p__9__1384_1; // x0

  if ( (byte_2077318 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<QuestGatherCount>b__1384_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1384_0.<QuestGatherCount>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1384_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077318 = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1384_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1384_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1384_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr
    || (v6->fields.item = item,
        sub_CB6AC8(&v6->fields, item),
        v8 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr),
        v6->fields.protectedIds = v8,
        sub_CB6AC8(&v6->fields.protectedIds, v8),
        p == nullptr)
    || (bag = p->fields.bag) == nullptr )
  {
    sub_CB6D80(v7);
  }
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v6,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1384_0.<QuestGatherCount>b__0()`,
    0);
  v12 = System.Linq.Enumerable$$Where<object>(
          items,
          v11,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v15 = v12;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v14->static_fields;
  _9__1384_1 = (System_Func_TSource__int__o *)static_fields->__9__1384_1;
  if ( _9__1384_1 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v13);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v18 = static_fields->__9;
    _9__1384_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__1384_1,
      v18,
      `Method$Cordon.Domain.GameWorld.<>c.<QuestGatherCount>b__1384_1()`,
      0);
    p__9__1384_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1384_1;
    *p__9__1384_1 = (System_Func_Stack__int__o *)_9__1384_1;
    sub_CB6AC8(p__9__1384_1, _9__1384_1);
  }
  return System.Linq.Enumerable$$Sum<object>(
           v15,
           _9__1384_1,
           (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
}

