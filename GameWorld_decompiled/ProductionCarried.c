// Function: ProductionCarried
// Signature: private int ProductionCarried(Player p, string id) { }
// Resolved:  0x010956B8 (via va)
// Source:    RVA 0x10956B8, Offset 0x10916B8, VA 0x10956B8

int32_t Cordon.Domain.GameWorld$$ProductionCarried(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1203_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_Player_o *v9; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x19
  System_Func_TSource__bool__o *v12; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  long double v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1203_1; // x20
  Cordon_Domain_GameWorld___c_o *v19; // x21
  System_Func_Stack__int__o **p__9__1203_1; // x0

  if ( (byte_2077289 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProductionCarried>b__1203_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1203_0.<ProductionCarried>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1203_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077289 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1203_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1203_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1203_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    v7->fields.__4__this = this;
    sub_CB6AC8(&v7->fields.__4__this, this);
    v7->fields.p = p;
    sub_CB6AC8(&v7->fields.p, p);
    v9 = v7->fields.p;
    if ( v9 != nullptr )
    {
      bag = v9->fields.bag;
      if ( bag != nullptr )
      {
        items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
        v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v12,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1203_0.<ProductionCarried>b__0()`,
          0);
        v13 = System.Linq.Enumerable$$Where<object>(
                items,
                v12,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v16 = v13;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
          v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v15->static_fields;
        _9__1203_1 = (System_Func_TSource__int__o *)static_fields->__9__1203_1;
        if ( _9__1203_1 == nullptr )
        {
          if ( *(&v15->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v14);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v19 = static_fields->__9;
          _9__1203_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            _9__1203_1,
            v19,
            `Method$Cordon.Domain.GameWorld.<>c.<ProductionCarried>b__1203_1()`,
            0);
          p__9__1203_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1203_1;
          *p__9__1203_1 = (System_Func_Stack__int__o *)_9__1203_1;
          sub_CB6AC8(p__9__1203_1, _9__1203_1);
        }
        return System.Linq.Enumerable$$Sum<object>(
                 v16,
                 _9__1203_1,
                 (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
      }
    }
  }
  sub_CB6D80(v8);
}

