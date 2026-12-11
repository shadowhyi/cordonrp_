// Function: FacilityFree
// Signature: private int FacilityFree(Bag bag, string item) { }
// Resolved:  0x010AB45C (via va)
// Source:    RVA 0x10AB45C, Offset 0x10A745C, VA 0x10AB45C

int32_t Cordon.Domain.GameWorld$$FacilityFree(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1874_0_o *v7; // x22
  __int64 v8; // x0
  System_Collections_Generic_List_Stack__o *items; // x19
  System_Func_TSource__bool__o *v10; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1874_1; // x20
  Cordon_Domain_GameWorld___c_o *v17; // x21
  System_Func_Stack__int__o **p__9__1874_1; // x0

  if ( (byte_207747D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityFree>b__1874_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1874_0.<FacilityFree>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1874_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207747D = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1874_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1874_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1874_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.item = item,
        sub_CB6AC8(&v7->fields, item),
        v7->fields.__4__this = this,
        sub_CB6AC8(&v7->fields.__4__this, this),
        bag == nullptr) )
  {
    sub_CB6D80(v8);
  }
  items = bag->fields.items;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v10,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1874_0.<FacilityFree>b__0()`,
    0);
  v11 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)items,
          v10,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v14 = v11;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v13->static_fields;
  _9__1874_1 = (System_Func_TSource__int__o *)static_fields->__9__1874_1;
  if ( _9__1874_1 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v17 = static_fields->__9;
    _9__1874_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
    System.Func<object, int>$$.ctor(_9__1874_1, v17, `Method$Cordon.Domain.GameWorld.<>c.<FacilityFree>b__1874_1()`, 0);
    p__9__1874_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1874_1;
    *p__9__1874_1 = (System_Func_Stack__int__o *)_9__1874_1;
    sub_CB6AC8(p__9__1874_1, _9__1874_1);
  }
  return System.Linq.Enumerable$$Sum<object>(
           v14,
           _9__1874_1,
           (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
}

