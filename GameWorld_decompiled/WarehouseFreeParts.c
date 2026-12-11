// Function: WarehouseFreeParts
// Signature: private int WarehouseFreeParts(string f) { }
// Resolved:  0x010547D8 (via va)
// Source:    RVA 0x10547D8, Offset 0x10507D8, VA 0x10547D8

int32_t Cordon.Domain.GameWorld$$WarehouseFreeParts(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1930_0_o *v5; // x21
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Bag_o *v8; // x22
  const MethodInfo *v9; // x3
  System_String_array *v10; // x20
  System_Collections_Generic_HashSet_T__o *v11; // x19
  System_Collections_Generic_IEnumerable_TSource__o *items; // x19
  System_Func_TSource__bool__o *v13; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x0
  long double v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1930_1; // x20
  Cordon_Domain_GameWorld___c_o *v20; // x21
  System_Func_Stack__int__o **p__9__1930_1; // x0

  if ( (byte_20774A9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184960);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<WarehouseFreeParts>b__1930_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1930_0.<WarehouseFreeParts>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1930_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20774A9 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1930_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1930_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1930_0$$.ctor`(v5, nullptr);
  State = this->fields.State;
  if ( State == nullptr
    || (factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses) == nullptr
    || (v8 = (Cordon_Domain_Bag_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      factionWarehouses,
                                      (Il2CppObject *)f,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item()),
        v10 = Cordon.Domain.GameWorld$$ReservedWarehouseParts(this, f, v8, v9),
        v11 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo),
        System.Collections.Generic.HashSet<object>$$.ctor_21648032(
          v11,
          (System_Collections_Generic_IEnumerable_T__o *)v10,
          (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184960),
        v5 == nullptr)
    || (v5->fields.reserved = (System_Collections_Generic_HashSet_string__o *)v11,
        sub_CB6AC8(&v5->fields, v11),
        v8 == nullptr) )
  {
    sub_CB6D80(factionWarehouses);
  }
  items = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.items;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1930_0.<WarehouseFreeParts>b__0()`,
    0);
  v14 = System.Linq.Enumerable$$Where<object>(
          items,
          v13,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v17 = v14;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v16->static_fields;
  _9__1930_1 = (System_Func_TSource__int__o *)static_fields->__9__1930_1;
  if ( _9__1930_1 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v15);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v20 = static_fields->__9;
    _9__1930_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__1930_1,
      v20,
      `Method$Cordon.Domain.GameWorld.<>c.<WarehouseFreeParts>b__1930_1()`,
      0);
    p__9__1930_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1930_1;
    *p__9__1930_1 = (System_Func_Stack__int__o *)_9__1930_1;
    sub_CB6AC8(p__9__1930_1, _9__1930_1);
  }
  return System.Linq.Enumerable$$Sum<object>(
           v17,
           _9__1930_1,
           (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
}

