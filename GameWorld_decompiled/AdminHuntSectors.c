// Function: AdminHuntSectors
// Signature: private AdminHuntSector[] AdminHuntSectors(long now) { }
// Resolved:  0x0104FE50 (via va)
// Source:    RVA 0x104FE50, Offset 0x104BE50, VA 0x104FE50

Cordon_Domain_AdminHuntSector_array *Cordon.Domain.GameWorld$$AdminHuntSectors(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass577_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_IEnumerable_TSource__o *huntSectors; // x19
  System_Func_TSource__TResult__o *v10; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x19
  System_Func_TSource__bool__o *v12; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  long double v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__577_2; // x20
  Cordon_Domain_GameWorld___c_o *v19; // x21
  System_Func_AdminHuntSector__int__o **p__9__577_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v21; // x0
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v24; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x9
  System_Func_TSource__TKey__o *_9__577_3; // x20
  Cordon_Domain_GameWorld___c_o *v27; // x21
  System_Func_AdminHuntSector__int__o **p__9__577_3; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v29; // x0
  long double v30; // q0
  Cordon_Domain_GameWorld___c_c *v31; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v32; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v33; // x9
  System_Func_TSource__TKey__o *_9__577_4; // x20
  Cordon_Domain_GameWorld___c_o *v35; // x21
  System_Func_AdminHuntSector__long__o **p__9__577_4; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v37; // x0
  long double v38; // q0
  Cordon_Domain_GameWorld___c_c *v39; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v40; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v41; // x9
  System_Func_TSource__TKey__o *_9__577_5; // x20
  Cordon_Domain_GameWorld___c_o *v43; // x21
  System_Func_AdminHuntSector__int__o **p__9__577_5; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v45; // x0
  long double v46; // q0
  Cordon_Domain_GameWorld___c_c *v47; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v48; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x9
  System_Func_TSource__TKey__o *_9__577_6; // x20
  Cordon_Domain_GameWorld___c_o *v51; // x21
  System_Func_AdminHuntSector__int__o **p__9__577_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v53; // x0

  if ( (byte_20770C0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<AdminHuntSector, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<HuntSector, AdminHuntSector>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<AdminHuntSector, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenByDescending<AdminHuntSector, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<AdminHuntSector, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminHuntSector>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AdminHuntSector>());
    sub_CB6B1C(&System.Func<HuntSector, AdminHuntSector>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminHuntSector, int>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminHuntSector, long>_TypeInfo);
    sub_CB6B1C(&System.Func<AdminHuntSector, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass577_0.<AdminHuntSectors>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass577_0.<AdminHuntSectors>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass577_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770C0 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass577_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass577_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass577_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        v5->fields.now = now,
        State = this->fields.State,
        v5->fields.slot = now / 1800,
        State == nullptr)
    || (adaptive = State->fields.adaptive) == nullptr )
  {
    sub_CB6D80(v6);
  }
  huntSectors = (System_Collections_Generic_IEnumerable_TSource__o *)adaptive->fields.huntSectors;
  v10 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<HuntSector, AdminHuntSector>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v10,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass577_0.<AdminHuntSectors>b__0()`,
    0);
  v11 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               huntSectors,
                                                               v10,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<HuntSector, AdminHuntSector>());
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdminHuntSector, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v12,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass577_0.<AdminHuntSectors>b__1()`,
    0);
  v13 = System.Linq.Enumerable$$Where<object>(
          v11,
          v12,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdminHuntSector>());
  v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v16 = v13;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v15->static_fields;
  _9__577_2 = (System_Func_TSource__TKey__o *)static_fields->__9__577_2;
  if ( _9__577_2 == nullptr )
  {
    if ( *(&v15->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v14);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = static_fields->__9;
    _9__577_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminHuntSector, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__577_2,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_2()`,
      0);
    p__9__577_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__577_2;
    *p__9__577_2 = (System_Func_AdminHuntSector__int__o *)_9__577_2;
    sub_CB6AC8(p__9__577_2, _9__577_2);
  }
  v21 = System.Linq.Enumerable$$OrderByDescending<object, int>(
          v16,
          _9__577_2,
          (const MethodInfo_13131FC *)Method$System.Linq.Enumerable.OrderByDescending<AdminHuntSector, int>());
  v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v24 = v21;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v25 = v23->static_fields;
  _9__577_3 = (System_Func_TSource__TKey__o *)v25->__9__577_3;
  if ( _9__577_3 == nullptr )
  {
    if ( *(&v23->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v27 = v25->__9;
    _9__577_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminHuntSector, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__577_3,
      v27,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_3()`,
      0);
    p__9__577_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__577_3;
    *p__9__577_3 = (System_Func_AdminHuntSector__int__o *)_9__577_3;
    sub_CB6AC8(p__9__577_3, _9__577_3);
  }
  v29 = System.Linq.Enumerable$$ThenByDescending<object, int>(
          v24,
          _9__577_3,
          (const MethodInfo_13200A4 *)Method$System.Linq.Enumerable.ThenByDescending<AdminHuntSector, int>());
  v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v32 = v29;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
    v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v33 = v31->static_fields;
  _9__577_4 = (System_Func_TSource__TKey__o *)v33->__9__577_4;
  if ( _9__577_4 == nullptr )
  {
    if ( *(&v31->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v30);
      v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v35 = v33->__9;
    _9__577_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminHuntSector, long>_TypeInfo);
    System.Func<object, long>$$.ctor(
      _9__577_4,
      v35,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_4()`,
      0);
    p__9__577_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__577_4;
    *p__9__577_4 = (System_Func_AdminHuntSector__long__o *)_9__577_4;
    sub_CB6AC8(p__9__577_4, _9__577_4);
  }
  v37 = System.Linq.Enumerable$$ThenByDescending<object, long>(
          v32,
          _9__577_4,
          (const MethodInfo_1320170 *)Method$System.Linq.Enumerable.ThenByDescending<AdminHuntSector, long>());
  v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v40 = v37;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v38 = j_il2cpp_runtime_class_init(v38);
    v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v41 = v39->static_fields;
  _9__577_5 = (System_Func_TSource__TKey__o *)v41->__9__577_5;
  if ( _9__577_5 == nullptr )
  {
    if ( *(&v39->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v38);
      v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v43 = v41->__9;
    _9__577_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminHuntSector, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__577_5,
      v43,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_5()`,
      0);
    p__9__577_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__577_5;
    *p__9__577_5 = (System_Func_AdminHuntSector__int__o *)_9__577_5;
    sub_CB6AC8(p__9__577_5, _9__577_5);
  }
  v45 = System.Linq.Enumerable$$ThenBy<object, int>(
          v40,
          _9__577_5,
          (const MethodInfo_131F954 *)Method$System.Linq.Enumerable.ThenBy<AdminHuntSector, int>());
  v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v48 = v45;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v46 = j_il2cpp_runtime_class_init(v46);
    v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v49 = v47->static_fields;
  _9__577_6 = (System_Func_TSource__TKey__o *)v49->__9__577_6;
  if ( _9__577_6 == nullptr )
  {
    if ( *(&v47->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v46);
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v51 = v49->__9;
    _9__577_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdminHuntSector, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__577_6,
      v51,
      `Method$Cordon.Domain.GameWorld.<>c.<AdminHuntSectors>b__577_6()`,
      0);
    p__9__577_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__577_6;
    *p__9__577_6 = (System_Func_AdminHuntSector__int__o *)_9__577_6;
    sub_CB6AC8(p__9__577_6, _9__577_6);
  }
  v53 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, int>(
                                                               v48,
                                                               _9__577_6,
                                                               (const MethodInfo_131F954 *)Method$System.Linq.Enumerable.ThenBy<AdminHuntSector, int>());
  return (Cordon_Domain_AdminHuntSector_array *)System.Linq.Enumerable$$ToArray<object>(
                                                  v53,
                                                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminHuntSector>());
}

