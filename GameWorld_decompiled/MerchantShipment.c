// Function: MerchantShipment
// Signature: private Dictionary<string, int> MerchantShipment() { }
// Resolved:  0x0104A424 (via va)
// Source:    RVA 0x104A424, Offset 0x1046424, VA 0x104A424

System_Collections_Generic_Dictionary_string__int__o *Cordon.Domain.GameWorld$$MerchantShipment(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_MerchantSupplyCatalog_c *v4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *Limits; // x20
  System_Func_TSource__bool__o *v6; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x0
  __n128 v8; // q0
  Cordon_Domain_GameWorld___c_c *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__943_1; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_KeyValuePair_string__int___string__o **p__9__943_1; // x0
  System_StringComparer_c *v15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x20
  const MethodInfo *v18; // x1
  __n128 v19; // q0
  System_Func_TSource__bool__o *v20; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  __n128 v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v25; // x9
  System_Func_TSource__TKey__o *_9__943_5; // x22
  Cordon_Domain_GameWorld___c_o *v27; // x23
  System_Func_KeyValuePair_string__int___string__o **p__9__943_5; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v29; // x9
  System_Func_TSource__TElement__o *_9__943_6; // x23
  Cordon_Domain_GameWorld___c_o *v31; // x24
  System_Func_KeyValuePair_string__int___int__o **p__9__943_6; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v33; // x21
  System_Func_TSource__bool__o *v34; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v35; // x0
  System_Collections_Generic_KeyValuePair_object__int__array *v36; // x20
  const MethodInfo *v37; // x1
  float v38; // s8
  const MethodInfo *v39; // x2
  int32_t v40; // w22
  long double v41; // q0
  __int64 v42; // x0
  const MethodInfo *v43; // x1
  int v44; // w8
  int v45; // w25
  unsigned __int64 v46; // x26
  System_Collections_Generic_KeyValuePair_object__int__o *m_Items; // x22
  unsigned __int64 v48; // x28
  __int64 v49; // x0
  float v50; // s0
  il2cpp_array_size_t max_length; // x8
  float v52; // s0
  int v53; // w9
  signed int v54; // w9
  __int64 v55; // x8
  System_Collections_Generic_KeyValuePair_object__int__o *v56; // x9
  Il2CppObject *key; // x23
  __int64 v58; // x24
  Cordon_Domain_GameWorld___c_c *v60; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v61; // x8
  System_Func_TSource__TKey__o *_9__943_2; // x19
  Cordon_Domain_GameWorld___c_o *v63; // x21
  System_Func_KeyValuePair_string__int___string__o **p__9__943_2; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v65; // x8
  System_Func_TSource__TElement__o *_9__943_3; // x21
  Cordon_Domain_GameWorld___c_o *v67; // x22
  System_Func_KeyValuePair_string__int___int__o **p__9__943_3; // x0
  Cordon_Domain_GameWorld_o *v69; // [xsp+8h] [xbp-68h]

  if ( (byte_20771C4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, int>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<KeyValuePair<string, int>, string, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, int>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_7()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771C4 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
  if ( byte_2077511 == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
    byte_2077511 = 1;
  }
  v4 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v2);
    v4 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  }
  Limits = (System_Collections_Generic_IEnumerable_TSource__o *)v4->static_fields->Limits;
  v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v6,
    this,
    `Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_0()`,
    0);
  v7 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
         Limits,
         v6,
         (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v10 = v7;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v8 = j_il2cpp_runtime_class_init(*(long double *)&v8);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__943_1 = (System_Func_TSource__TKey__o *)static_fields->__9__943_1;
  if ( _9__943_1 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v8);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__943_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, string>_TypeInfo);
    System.Func<KeyValuePair<object, int>, object>$$.ctor(
      _9__943_1,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_1()`,
      0);
    p__9__943_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__943_1;
    *p__9__943_1 = (System_Func_KeyValuePair_string__int___string__o *)_9__943_1;
    v8 = sub_CB6AC8(p__9__943_1, _9__943_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v8 = j_il2cpp_runtime_class_init(*(long double *)&v8);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v15 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v8);
    v15 = System.StringComparer_TypeInfo;
  }
  v16 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<KeyValuePair<object, int>, object>(
                                                               v10,
                                                               _9__943_1,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v15->static_fields->s_ordinal,
                                                               (const MethodInfo_1312DD8 *)Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, int>, string>());
  v17 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<KeyValuePair<object, int>>(
                                                               v16,
                                                               (const MethodInfo_1320308 *)Method$System.Linq.Enumerable.ToArray<KeyValuePair<string, int>>());
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v18) )
  {
    v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      v20,
      this,
      `Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_4()`,
      0);
    v21 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
            v17,
            v20,
            (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v24 = v21;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v22 = j_il2cpp_runtime_class_init(*(long double *)&v22);
      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v25 = v23->static_fields;
    _9__943_5 = (System_Func_TSource__TKey__o *)v25->__9__943_5;
    if ( _9__943_5 == nullptr )
    {
      if ( *(&v23->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v22);
        v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v27 = v25->__9;
      _9__943_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, string>_TypeInfo);
      System.Func<KeyValuePair<object, int>, object>$$.ctor(
        _9__943_5,
        v27,
        `Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_5()`,
        0);
      p__9__943_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__943_5;
      *p__9__943_5 = (System_Func_KeyValuePair_string__int___string__o *)_9__943_5;
      v22 = sub_CB6AC8(p__9__943_5, _9__943_5);
      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    if ( *(&v23->_2.cctor_finished + 1) == 0 )
    {
      v22 = j_il2cpp_runtime_class_init(*(long double *)&v22);
      v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v29 = v23->static_fields;
    _9__943_6 = (System_Func_TSource__TElement__o *)v29->__9__943_6;
    v69 = this;
    if ( _9__943_6 == nullptr )
    {
      if ( *(&v23->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v22);
        v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v31 = v29->__9;
      _9__943_6 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, int>_TypeInfo);
      System.Func<KeyValuePair<object, int>, int>$$.ctor(
        _9__943_6,
        v31,
        `Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_6()`,
        0);
      p__9__943_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__943_6;
      *p__9__943_6 = (System_Func_KeyValuePair_string__int___int__o *)_9__943_6;
      sub_CB6AC8(p__9__943_6, _9__943_6);
      this = v69;
    }
    v33 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToDictionary<KeyValuePair<object, int>, object, int>(
                                                                     v24,
                                                                     _9__943_5,
                                                                     _9__943_6,
                                                                     (const MethodInfo_1320A5C *)Method$System.Linq.Enumerable.ToDictionary<KeyValuePair<string, int>, string, int>());
    v34 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      v34,
      this,
      `Method$Cordon.Domain.GameWorld.<MerchantShipment>b__943_7()`,
      0);
    v35 = System.Linq.Enumerable$$Where<KeyValuePair<object, int>>(
            v17,
            v34,
            (const MethodInfo_13228D0 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, int>>());
    v36 = System.Linq.Enumerable$$ToArray<KeyValuePair<object, int>>(
            v35,
            (const MethodInfo_1320308 *)Method$System.Linq.Enumerable.ToArray<KeyValuePair<string, int>>());
    v38 = Cordon.Domain.GameWorld$$Random(this, v37);
    v40 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 1, v39);
    if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v41);
    v42 = Cordon.Domain.AdaptiveWorldRules$$ShipmentPercent(v38, v40, nullptr);
    if ( v36 == nullptr )
      goto LABEL_61;
    v44 = v42 * LODWORD(v36->max_length) + 99;
    if ( v44 >= 100 )
    {
      v45 = 0;
      v46 = 0;
      m_Items = v36->m_Items;
      v48 = (unsigned int)v44 / 0x64uLL;
      while ( 1 )
      {
        v50 = Cordon.Domain.GameWorld$$Random(this, v43);
        max_length = v36->max_length;
        v52 = v50 * (float)(v45 + (int)max_length);
        v53 = (int)v52;
        if ( v52 == INFINITY )
          v53 = 0x80000000;
        v54 = v46 + v53;
        if ( v54 >= (unsigned int)max_length
          || v46 >= (unsigned int)v36->max_length
          || (v55 = v54,
              v56 = (System_Collections_Generic_KeyValuePair_object__int__o *)(&v36->obj + v54),
              key = v56[2].fields.key,
              v58 = *(_QWORD *)&v56[2].fields.value,
              v56[2] = *m_Items,
              sub_CB6AC8(&v36->m_Items[v55], 0),
              v46 >= LODWORD(v36->max_length)) )
        {
          sub_CB6D88(v49);
        }
        m_Items->fields.key = key;
        *(_QWORD *)&m_Items->fields.value = v58;
        sub_CB6AC8(m_Items, 0);
        if ( v33 == nullptr )
          break;
        System.Collections.Generic.Dictionary<object, int>$$set_Item(
          v33,
          key,
          v58,
          (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
        ++v46;
        this = v69;
        ++m_Items;
        --v45;
        if ( v48 == v46 )
          return (System_Collections_Generic_Dictionary_string__int__o *)v33;
      }
LABEL_61:
      sub_CB6D80(v42);
    }
    return (System_Collections_Generic_Dictionary_string__int__o *)v33;
  }
  else
  {
    v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
      v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v61 = v60->static_fields;
    _9__943_2 = (System_Func_TSource__TKey__o *)v61->__9__943_2;
    if ( _9__943_2 == nullptr )
    {
      if ( *(&v60->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v19);
        v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v63 = v61->__9;
      _9__943_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, string>_TypeInfo);
      System.Func<KeyValuePair<object, int>, object>$$.ctor(
        _9__943_2,
        v63,
        `Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_2()`,
        0);
      p__9__943_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__943_2;
      *p__9__943_2 = (System_Func_KeyValuePair_string__int___string__o *)_9__943_2;
      v19 = sub_CB6AC8(p__9__943_2, _9__943_2);
      v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    if ( *(&v60->_2.cctor_finished + 1) == 0 )
    {
      v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
      v60 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v65 = v60->static_fields;
    _9__943_3 = (System_Func_TSource__TElement__o *)v65->__9__943_3;
    if ( _9__943_3 == nullptr )
    {
      if ( *(&v60->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v19);
        v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v67 = v65->__9;
      _9__943_3 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, int>_TypeInfo);
      System.Func<KeyValuePair<object, int>, int>$$.ctor(
        _9__943_3,
        v67,
        `Method$Cordon.Domain.GameWorld.<>c.<MerchantShipment>b__943_3()`,
        0);
      p__9__943_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__943_3;
      *p__9__943_3 = (System_Func_KeyValuePair_string__int___int__o *)_9__943_3;
      sub_CB6AC8(p__9__943_3, _9__943_3);
    }
    return (System_Collections_Generic_Dictionary_string__int__o *)System.Linq.Enumerable$$ToDictionary<KeyValuePair<object, int>, object, int>(
                                                                     v17,
                                                                     _9__943_2,
                                                                     _9__943_3,
                                                                     (const MethodInfo_1320A5C *)Method$System.Linq.Enumerable.ToDictionary<KeyValuePair<string, int>, string, int>());
  }
}

