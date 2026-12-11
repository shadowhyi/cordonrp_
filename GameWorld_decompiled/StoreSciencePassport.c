// Function: StoreSciencePassport
// Signature: private void StoreSciencePassport(Player p, SciencePassport passport) { }
// Resolved:  0x01088BEC (via va)
// Source:    RVA 0x1088BEC, Offset 0x1084BEC, VA 0x1088BEC

void Cordon.Domain.GameWorld$$StoreSciencePassport(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_SciencePassport_o *passport,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1484_0_o *v6; // x22
  Cordon_Domain_SciencePassport_o *v7; // x0
  Cordon_Domain_SciencePassport_o **p_passport; // x20
  Cordon_Domain_ScienceState_o *science; // x8
  System_Collections_Generic_List_object__o *passports; // x19
  System_Predicate_T__o *v11; // x21
  int32_t Index; // w0
  long double v13; // q0
  int32_t v14; // w21
  Cordon_Domain_SciencePassport_o *v15; // x8
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1484_1; // x21
  Cordon_Domain_GameWorld___c_o *v19; // x22
  System_Func_SciencePassport__long__o **p__9__1484_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  Il2CppObject *v22; // x0
  int32_t v23; // w0
  System_Object_array *items; // x8
  _QWORD *v25; // x9
  __int64 size; // x10
  Cordon_Domain_SciencePassport_o *v27; // x1
  Il2CppClass **v28; // x0
  Il2CppObject *v29; // x2

  if ( (byte_207735D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.First<SciencePassport>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<SciencePassport, long>());
    sub_CB6B1C(&System.Func<SciencePassport, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.FindIndex());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.IndexOf());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.set_Item());
    sub_CB6B1C(&System.Predicate<SciencePassport>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<StoreSciencePassport>b__1484_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1484_0.<StoreSciencePassport>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1484_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207735D = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1484_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1484_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1484_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr )
    goto LABEL_26;
  v6->fields.passport = passport;
  p_passport = &v6->fields.passport;
  sub_CB6AC8(&v6->fields, passport);
  if ( p == nullptr )
    goto LABEL_26;
  science = p->fields.science;
  if ( science == nullptr )
    goto LABEL_26;
  passports = (System_Collections_Generic_List_object__o *)science->fields.passports;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SciencePassport>_TypeInfo);
  v7 = (Cordon_Domain_SciencePassport_o *)System.Predicate<object>$$.ctor(
                                            v11,
                                            v6,
                                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1484_0.<StoreSciencePassport>b__0()`,
                                            0);
  if ( passports == nullptr )
    goto LABEL_26;
  Index = System.Collections.Generic.List<object>$$FindIndex(
            passports,
            v11,
            (const MethodInfo_1574AC8 *)Method$System.Collections.Generic.List<SciencePassport>.FindIndex());
  if ( (Index & 0x80000000) == 0 )
  {
    v14 = Index;
    v7 = (Cordon_Domain_SciencePassport_o *)System.Collections.Generic.List<object>$$get_Item(
                                              passports,
                                              Index,
                                              (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<SciencePassport>.get_Item());
    if ( v7 != nullptr )
    {
      v15 = v7;
      v7 = *p_passport;
      if ( *p_passport != nullptr )
      {
        if ( v15->fields.measuredUtc <= v7->fields.measuredUtc )
        {
          v29 = (Il2CppObject *)Cordon.Domain.SciencePassport$$Copy(v7, nullptr);
          System.Collections.Generic.List<object>$$set_Item(
            passports,
            v14,
            v29,
            (const MethodInfo_157428C *)Method$System.Collections.Generic.List<SciencePassport>.set_Item());
        }
        return;
      }
    }
LABEL_26:
    sub_CB6D80(v7);
  }
  if ( passports->fields._size >= 32 )
  {
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v16->static_fields;
    _9__1484_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1484_1;
    if ( _9__1484_1 == nullptr )
    {
      if ( *(&v16->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v13);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v19 = static_fields->__9;
      _9__1484_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<SciencePassport, long>_TypeInfo);
      System.Func<object, long>$$.ctor(
        _9__1484_1,
        v19,
        `Method$Cordon.Domain.GameWorld.<>c.<StoreSciencePassport>b__1484_1()`,
        0);
      p__9__1484_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1484_1;
      *p__9__1484_1 = (System_Func_SciencePassport__long__o *)_9__1484_1;
      sub_CB6AC8(p__9__1484_1, _9__1484_1);
    }
    v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, long>(
                                                                 (System_Collections_Generic_IEnumerable_TSource__o *)passports,
                                                                 _9__1484_1,
                                                                 (const MethodInfo_1312AC4 *)Method$System.Linq.Enumerable.OrderBy<SciencePassport, long>());
    v22 = System.Linq.Enumerable$$First<object>(
            v21,
            (const MethodInfo_130DA84 *)Method$System.Linq.Enumerable.First<SciencePassport>());
    v23 = System.Collections.Generic.List<object>$$IndexOf(
            passports,
            v22,
            (const MethodInfo_1574D38 *)Method$System.Collections.Generic.List<SciencePassport>.IndexOf());
    System.Collections.Generic.List<object>$$RemoveAt(
      passports,
      v23,
      (const MethodInfo_157584C *)Method$System.Collections.Generic.List<SciencePassport>.RemoveAt());
  }
  v7 = *p_passport;
  if ( *p_passport == nullptr )
    goto LABEL_26;
  v7 = Cordon.Domain.SciencePassport$$Copy(v7, nullptr);
  items = passports->fields._items;
  v25 = Method$System.Collections.Generic.List<SciencePassport>.Add();
  ++passports->fields._version;
  if ( items == nullptr )
    goto LABEL_26;
  size = passports->fields._size;
  v27 = v7;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      passports,
      (Il2CppObject *)v7,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v25[4] + 192LL) + 112LL));
  }
  else
  {
    v28 = &items->obj.klass + size;
    passports->fields._size = size + 1;
    v28[4] = (Il2CppClass *)v27;
    sub_CB6AC8(v28 + 4, v27);
  }
}

