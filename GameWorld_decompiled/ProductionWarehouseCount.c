// Function: ProductionWarehouseCount
// Signature: private int ProductionWarehouseCount(ProductionOrder o, string item) { }
// Resolved:  0x01094D94 (via va)
// Source:    RVA 0x1094D94, Offset 0x1090D94, VA 0x1094D94

int32_t Cordon.Domain.GameWorld$$ProductionWarehouseCount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1200_0_o *v7; // x22
  System_Collections_Generic_Dictionary_string__Bag__o *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppClass *klass; // x19
  System_Func_TSource__bool__o *v11; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x19
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1200_1; // x20
  Cordon_Domain_GameWorld___c_o *v17; // x21
  System_Func_Stack__int__o **p__9__1200_1; // x0
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077287 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProductionWarehouseCount>b__1200_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1200_0.<ProductionWarehouseCount>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1200_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077287 = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1200_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1200_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1200_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.__4__this = this;
    sub_CB6AC8(&v7->fields, this);
    v7->fields.item = item;
    sub_CB6AC8(&v7->fields.item, item);
    State = this->fields.State;
    if ( State != nullptr && o != nullptr )
    {
      factionWarehouses = State->fields.factionWarehouses;
      if ( factionWarehouses != nullptr )
      {
        factionWarehouses = (System_Collections_Generic_Dictionary_string__Bag__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                      (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                                                                      (Il2CppObject *)o->fields.faction,
                                                                                      &value,
                                                                                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
        if ( ((unsigned __int8)factionWarehouses & 1) == 0 )
          return 0;
        if ( value != nullptr )
        {
          klass = value[1].klass;
          v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v11,
            v7,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1200_0.<ProductionWarehouseCount>b__0()`,
            0);
          v12 = System.Linq.Enumerable$$Where<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)klass,
                  v11,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
          v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
            v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v14->static_fields;
          _9__1200_1 = (System_Func_TSource__int__o *)static_fields->__9__1200_1;
          if ( _9__1200_1 == nullptr )
          {
            if ( *(&v14->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v13);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v17 = static_fields->__9;
            _9__1200_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
            System.Func<object, int>$$.ctor(
              _9__1200_1,
              v17,
              `Method$Cordon.Domain.GameWorld.<>c.<ProductionWarehouseCount>b__1200_1()`,
              0);
            p__9__1200_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1200_1;
            *p__9__1200_1 = (System_Func_Stack__int__o *)_9__1200_1;
            sub_CB6AC8(p__9__1200_1, _9__1200_1);
          }
          return System.Linq.Enumerable$$Sum<object>(
                   v12,
                   _9__1200_1,
                   (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
        }
      }
    }
  }
  sub_CB6D80(factionWarehouses);
}

