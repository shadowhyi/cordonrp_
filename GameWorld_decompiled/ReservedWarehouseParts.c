// Function: ReservedWarehouseParts
// Signature: private string[] ReservedWarehouseParts(string f, Bag bag) { }
// Resolved:  0x01054A28 (via va)
// Source:    RVA 0x1054A28, Offset 0x1050A28, VA 0x1054A28

System_String_array *Cordon.Domain.GameWorld$$ReservedWarehouseParts(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        Cordon_Domain_Bag_o *bag,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  long double v8; // q0
  System_Collections_Generic_List_Stack__o *items; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x19
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1929_1; // x20
  Cordon_Domain_GameWorld___c_o *v16; // x21
  System_Func_Stack__string__o **p__9__1929_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  _QWORD *v20; // x19
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_20774A8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ReservedWarehouseParts>b__1929_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ReservedWarehouseParts>b__1929_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    byte_20774A8 = 1;
  }
  v7 = System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr);
  if ( v7 )
  {
    if ( bag == nullptr )
      sub_CB6D80(v7);
    items = bag->fields.items;
    v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v10, this, `Method$Cordon.Domain.GameWorld.<ReservedWarehouseParts>b__1929_0()`, 0);
    v11 = System.Linq.Enumerable$$Where<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)items,
            v10,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v13->static_fields;
    _9__1929_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1929_1;
    if ( _9__1929_1 == nullptr )
    {
      if ( *(&v13->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v12);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v16 = static_fields->__9;
      _9__1929_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1929_1,
        v16,
        `Method$Cordon.Domain.GameWorld.<>c.<ReservedWarehouseParts>b__1929_1()`,
        0);
      p__9__1929_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1929_1;
      *p__9__1929_1 = (System_Func_Stack__string__o *)_9__1929_1;
      sub_CB6AC8(p__9__1929_1, _9__1929_1);
    }
    v18 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v11,
                                                                 _9__1929_1,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
    return (System_String_array *)System.Linq.Enumerable$$ToArray<object>(
                                    v18,
                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  }
  else
  {
    v20 = Method$System.Array.Empty<string>();
    v21 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
    if ( v21 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<string>());
      v21 = v20[7];
    }
    v22 = *(_QWORD *)(v21 + 16);
    if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
      v22 = sub_CEE008(v8);
    if ( *(_DWORD *)(v22 + 228) == 0 )
      *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
    v23 = *(_QWORD *)(v20[7] + 16LL);
    if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
      v23 = sub_CEE008(v8);
    return **(System_String_array ***)(v23 + 184);
  }
}

