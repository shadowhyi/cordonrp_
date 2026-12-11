// Function: FacilityReserved
// Signature: private string[] FacilityReserved(Bag bag) { }
// Resolved:  0x010AAB24 (via va)
// Source:    RVA 0x10AAB24, Offset 0x10A6B24, VA 0x10AAB24

System_String_array *Cordon.Domain.GameWorld$$FacilityReserved(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  System_Collections_Generic_List_Stack__o *items; // x20
  System_Func_TSource__bool__o *v6; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x0
  long double v8; // q0
  Cordon_Domain_GameWorld___c_c *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1873_1; // x20
  Cordon_Domain_GameWorld___c_o *v13; // x21
  System_Func_Stack__string__o **p__9__1873_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0

  v4 = this;
  if ( (byte_207747C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<FacilityReserved>b__1873_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FacilityReserved>b__1873_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207747C = 1;
  }
  if ( bag == nullptr )
    sub_CB6D80(this);
  items = bag->fields.items;
  v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v6, v4, `Method$Cordon.Domain.GameWorld.<FacilityReserved>b__1873_0()`, 0);
  v7 = System.Linq.Enumerable$$Where<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)items,
         v6,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v10 = v7;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__1873_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1873_1;
  if ( _9__1873_1 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v8);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__1873_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1873_1,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<FacilityReserved>b__1873_1()`,
      0);
    p__9__1873_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1873_1;
    *p__9__1873_1 = (System_Func_Stack__string__o *)_9__1873_1;
    sub_CB6AC8(p__9__1873_1, _9__1873_1);
  }
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v10,
                                                               _9__1873_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
  return (System_String_array *)System.Linq.Enumerable$$ToArray<object>(
                                  v15,
                                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
}

