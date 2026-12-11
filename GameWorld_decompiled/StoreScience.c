// Function: StoreScience
// Signature: private static void StoreScience(List<ScienceRecord> list, ScienceRecord value) { }
// Resolved:  0x010A79F0 (via va)
// Source:    RVA 0x10A79F0, Offset 0x10A39F0, VA 0x10A79F0

void Cordon.Domain.GameWorld$$StoreScience(
        System_Collections_Generic_List_ScienceRecord__o *list,
        Cordon_Domain_ScienceRecord_o *value,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1479_0_o *v5; // x22
  Cordon_Domain_ScienceRecord_o *v6; // x0
  Cordon_Domain_ScienceRecord_o **p_value; // x20
  System_Predicate_T__o *v8; // x21
  int32_t Index; // w0
  long double v10; // q0
  int32_t v11; // w21
  Cordon_Domain_ScienceRecord_o *v12; // x8
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1479_1; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Func_ScienceRecord__long__o **p__9__1479_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  Il2CppObject *v19; // x0
  int32_t v20; // w0
  Cordon_Domain_ScienceRecord_array *items; // x8
  _QWORD *v22; // x9
  __int64 size; // x10
  Cordon_Domain_ScienceRecord_o *v24; // x1
  Il2CppClass **v25; // x0
  Il2CppObject *v26; // x2

  if ( (byte_2077358 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.First<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ScienceRecord, long>());
    sub_CB6B1C(&System.Func<ScienceRecord, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.FindIndex());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.IndexOf());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.set_Item());
    sub_CB6B1C(&System.Predicate<ScienceRecord>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<StoreScience>b__1479_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1479_0.<StoreScience>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1479_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077358 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1479_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1479_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1479_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_24;
  v5->fields.value = value;
  p_value = &v5->fields.value;
  sub_CB6AC8(&v5->fields, value);
  v8 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ScienceRecord>_TypeInfo);
  v6 = (Cordon_Domain_ScienceRecord_o *)System.Predicate<object>$$.ctor(
                                          v8,
                                          v5,
                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1479_0.<StoreScience>b__0()`,
                                          0);
  if ( list == nullptr )
    goto LABEL_24;
  Index = System.Collections.Generic.List<object>$$FindIndex(
            (System_Collections_Generic_List_object__o *)list,
            v8,
            (const MethodInfo_1574AC8 *)Method$System.Collections.Generic.List<ScienceRecord>.FindIndex());
  if ( (Index & 0x80000000) == 0 )
  {
    v11 = Index;
    v6 = (Cordon_Domain_ScienceRecord_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)list,
                                            Index,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<ScienceRecord>.get_Item());
    if ( v6 != nullptr )
    {
      v12 = v6;
      v6 = *p_value;
      if ( *p_value != nullptr )
      {
        if ( v12->fields.measuredUtc <= v6->fields.measuredUtc )
        {
          v26 = (Il2CppObject *)Cordon.Domain.ScienceRecord$$Copy(v6, nullptr);
          System.Collections.Generic.List<object>$$set_Item(
            (System_Collections_Generic_List_object__o *)list,
            v11,
            v26,
            (const MethodInfo_157428C *)Method$System.Collections.Generic.List<ScienceRecord>.set_Item());
        }
        return;
      }
    }
LABEL_24:
    sub_CB6D80(v6);
  }
  if ( list->fields._size >= 64 )
  {
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v13->static_fields;
    _9__1479_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1479_1;
    if ( _9__1479_1 == nullptr )
    {
      if ( *(&v13->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v10);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v16 = static_fields->__9;
      _9__1479_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, long>_TypeInfo);
      System.Func<object, long>$$.ctor(
        _9__1479_1,
        v16,
        `Method$Cordon.Domain.GameWorld.<>c.<StoreScience>b__1479_1()`,
        0);
      p__9__1479_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1479_1;
      *p__9__1479_1 = (System_Func_ScienceRecord__long__o *)_9__1479_1;
      sub_CB6AC8(p__9__1479_1, _9__1479_1);
    }
    v18 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, long>(
                                                                 (System_Collections_Generic_IEnumerable_TSource__o *)list,
                                                                 _9__1479_1,
                                                                 (const MethodInfo_1312AC4 *)Method$System.Linq.Enumerable.OrderBy<ScienceRecord, long>());
    v19 = System.Linq.Enumerable$$First<object>(
            v18,
            (const MethodInfo_130DA84 *)Method$System.Linq.Enumerable.First<ScienceRecord>());
    v20 = System.Collections.Generic.List<object>$$IndexOf(
            (System_Collections_Generic_List_object__o *)list,
            v19,
            (const MethodInfo_1574D38 *)Method$System.Collections.Generic.List<ScienceRecord>.IndexOf());
    System.Collections.Generic.List<object>$$RemoveAt(
      (System_Collections_Generic_List_object__o *)list,
      v20,
      (const MethodInfo_157584C *)Method$System.Collections.Generic.List<ScienceRecord>.RemoveAt());
  }
  v6 = *p_value;
  if ( *p_value == nullptr )
    goto LABEL_24;
  v6 = Cordon.Domain.ScienceRecord$$Copy(v6, nullptr);
  items = list->fields._items;
  v22 = Method$System.Collections.Generic.List<ScienceRecord>.Add();
  ++list->fields._version;
  if ( items == nullptr )
    goto LABEL_24;
  size = list->fields._size;
  v24 = v6;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)list,
      (Il2CppObject *)v6,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v22[4] + 192LL) + 112LL));
  }
  else
  {
    v25 = &items->obj.klass + size;
    list->fields._size = size + 1;
    v25[4] = (Il2CppClass *)v24;
    sub_CB6AC8(v25 + 4, v24);
  }
}

