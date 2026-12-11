// Function: ScienceWrite
// Signature: private Result ScienceWrite(Player p, string instance, int count, string selection) { }
// Resolved:  0x00FED778 (via va)
// Source:    RVA 0xFED778, Offset 0xFE9778, VA 0xFED778

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceWrite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        int32_t count,
        System_String_o *selection,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1482_0_o *v11; // x24
  System_Collections_Generic_IEnumerable_TSource__o *IsNullOrEmpty; // x0
  const MethodInfo *v13; // x2
  Cordon_Domain_Stack_o *v14; // x22
  const MethodInfo *v15; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_ScienceState_o *science; // x8
  System_Collections_Generic_IEnumerable_TSource__o *surveyed; // x23
  System_Func_TSource__bool__o *v19; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x23
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1482_2; // x24
  Cordon_Domain_GameWorld___c_o *v25; // x25
  System_Func_ScienceRecord__long__o **p__9__1482_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v27; // x0
  __n128 v28; // q0
  Cordon_Domain_GameWorld___c_c *v29; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v30; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v31; // x9
  System_Func_TSource__TKey__o *_9__1482_3; // x24
  Cordon_Domain_GameWorld___c_o *v33; // x25
  System_Func_ScienceRecord__string__o **p__9__1482_3; // x0
  System_StringComparer_c *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  __int64 *v38; // x8
  __int64 *v39; // x9
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x23
  System_Func_TSource__bool__o *v42; // x25
  __int64 *v43; // x8
  __int64 *v44; // x9
  int32_t v45; // w21
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v47; // x1
  int v48; // w26
  const MethodInfo *v49; // x3
  int32_t unitCost; // w0
  Cordon_Domain_Catalog_o *v51; // x8
  int32_t v52; // w23
  long double v53; // q0
  int32_t klass; // w24
  __int64 v55; // x1
  __n128 v56; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x23
  Cordon_Domain_GameWorld___c_c *v58; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v59; // x8
  System_Func_TSource__TResult__o *_9__1482_4; // x24
  Cordon_Domain_GameWorld___c_o *v61; // x25
  System_Func_ScienceRecord__ScienceRecord__o **p__9__1482_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v63; // x0
  System_Object_array *v64; // x0
  long double v65; // q0
  int v66; // w9
  int32_t v67; // w0
  void *monitor; // x8
  int32_t v69; // w21
  System_String_o *v70; // x0
  System_String_o *v71; // x0
  const MethodInfo *v72; // x5
  System_String_o *v73; // x0
  System_String_o *v74; // x0
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+0h] [xbp-60h] BYREF
  int32_t v76; // [xsp+Ch] [xbp-54h] BYREF

  v76 = count;
  if ( (byte_207735B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<ScienceRecord, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ScienceRecord, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ScienceRecord>());
    sub_CB6B1C(&System.Func<ScienceRecord, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, ScienceRecord>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, long>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1482_0.<ScienceWrite>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1482_0.<ScienceWrite>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1482_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_7386);
    sub_CB6B1C(&StringLiteral_13195);
    sub_CB6B1C(&StringLiteral_523);
    sub_CB6B1C(&StringLiteral_12811);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_12972);
    sub_CB6B1C(&StringLiteral_12919);
    sub_CB6B1C(&StringLiteral_11485);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_7499);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_12784);
    sub_CB6B1C(&StringLiteral_8672);
    sub_CB6B1C(&StringLiteral_12011);
    sub_CB6B1C(&StringLiteral_14820);
    sub_CB6B1C(&StringLiteral_7590);
    sub_CB6B1C(&StringLiteral_12012);
    sub_CB6B1C(&StringLiteral_7924);
    byte_207735B = 1;
  }
  source = nullptr;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1482_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1482_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1482_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_73;
  v11->fields.__4__this = this;
  sub_CB6AC8(&v11->fields.__4__this, this);
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$ScienceTerminal(
                                                                         this,
                                                                         p,
                                                                         v13);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
  {
    v38 = &StringLiteral_6868;
    v39 = &StringLiteral_12011;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
  }
  if ( (unsigned int)(count - 1) >= 0xF )
  {
    v38 = &StringLiteral_7386;
    v39 = &StringLiteral_12012;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_73;
  v14 = Cordon.Domain.Inventory$$FindInstance(p->fields.bag, instance, nullptr);
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$EmptyScienceFlash(
                                                                         (Cordon_Domain_GameWorld_o *)v14,
                                                                         v14,
                                                                         v15);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
  {
    v38 = &StringLiteral_7924;
    v39 = &StringLiteral_13195;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_73;
  v11->fields.now = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method);
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)System.String$$IsNullOrEmpty(selection, nullptr);
  science = p->fields.science;
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    if ( science == nullptr )
      goto LABEL_73;
    surveyed = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.surveyed;
    v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v19,
      v11,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1482_0.<ScienceWrite>b__1()`,
      0);
    v20 = System.Linq.Enumerable$$Where<object>(
            surveyed,
            v19,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ScienceRecord>());
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
      v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v22->static_fields;
    _9__1482_2 = (System_Func_TSource__TKey__o *)static_fields->__9__1482_2;
    if ( _9__1482_2 == nullptr )
    {
      if ( *(&v22->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v21);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v25 = static_fields->__9;
      _9__1482_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, long>_TypeInfo);
      System.Func<object, long>$$.ctor(
        _9__1482_2,
        v25,
        `Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_2()`,
        0);
      p__9__1482_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1482_2;
      *p__9__1482_2 = (System_Func_ScienceRecord__long__o *)_9__1482_2;
      sub_CB6AC8(p__9__1482_2, _9__1482_2);
    }
    v27 = System.Linq.Enumerable$$OrderByDescending<object, long>(
            v20,
            _9__1482_2,
            (const MethodInfo_131326C *)Method$System.Linq.Enumerable.OrderByDescending<ScienceRecord, long>());
    v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v30 = v27;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v28 = j_il2cpp_runtime_class_init(*(long double *)&v28);
      v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v31 = v29->static_fields;
    _9__1482_3 = (System_Func_TSource__TKey__o *)v31->__9__1482_3;
    if ( _9__1482_3 == nullptr )
    {
      if ( *(&v29->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v28);
        v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v33 = v31->__9;
      _9__1482_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ScienceRecord, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1482_3,
        v33,
        `Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_3()`,
        0);
      p__9__1482_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1482_3;
      *p__9__1482_3 = (System_Func_ScienceRecord__string__o *)_9__1482_3;
      v28 = sub_CB6AC8(p__9__1482_3, _9__1482_3);
    }
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      v28 = j_il2cpp_runtime_class_init(*(long double *)&v28);
    if ( byte_207662D == 0 )
    {
      sub_CB6B1C(&System.StringComparer_TypeInfo);
      byte_207662D = 1;
    }
    v35 = System.StringComparer_TypeInfo;
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v28);
      v35 = System.StringComparer_TypeInfo;
    }
    v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                 v30,
                                                                 _9__1482_3,
                                                                 (System_Collections_Generic_IComparer_TKey__o *)v35->static_fields->s_ordinal,
                                                                 (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<ScienceRecord, string>());
    v37 = System.Linq.Enumerable$$Take<object>(
            v36,
            count,
            (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<ScienceRecord>());
    IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                           v37,
                                                                           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceRecord>());
    source = IsNullOrEmpty;
    if ( IsNullOrEmpty == nullptr )
      goto LABEL_73;
    if ( LODWORD(IsNullOrEmpty[1].klass) != count )
    {
      v38 = &StringLiteral_7499;
      v39 = &StringLiteral_12919;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v38, (System_String_o *)*v39, nullptr);
    }
  }
  else
  {
    if ( science == nullptr )
      goto LABEL_73;
    if ( !Cordon.Domain.ScienceWriteSelection$$TryDecode(
            (System_Collections_Generic_IEnumerable_ScienceRecord__o *)science->fields.surveyed,
            selection,
            count,
            (Cordon_Domain_ScienceRecord_array **)&source,
            nullptr)
      || (v41 = source,
          v42 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo),
          System.Func<object, bool>$$.ctor(
            v42,
            v11,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1482_0.<ScienceWrite>b__0()`,
            0),
          ((unsigned __int8)(IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                                    v41,
                                                                                                    v42,
                                                                                                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ScienceRecord>()))
         & 1) != 0) )
    {
      v43 = &StringLiteral_7499;
      v44 = &StringLiteral_11485;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v43, (System_String_o *)*v44, nullptr);
    }
  }
  v45 = 5 * count;
  if ( p->fields.money < 4 * v45 )
  {
    v43 = &StringLiteral_8832;
    v44 = &StringLiteral_12972;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v43, (System_String_o *)*v44, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_73;
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)Catalog->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_73;
  if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
          (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
          (Il2CppObject *)StringLiteral_7591,
          (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey()) )
  {
    v43 = &StringLiteral_7924;
    v44 = &StringLiteral_12784;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v43, (System_String_o *)*v44, nullptr);
  }
  v48 = 4 * v45;
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                         this,
                                                                         v47);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    if ( v14 == nullptr )
      goto LABEL_73;
    unitCost = v14->fields.unitCost;
    if ( unitCost < 0 )
    {
      IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$TradeCostBasis(
                                                                             this,
                                                                             v14,
                                                                             p->fields.faction,
                                                                             v49);
      v51 = this->fields.Catalog;
      if ( v51 == nullptr )
        goto LABEL_73;
      v52 = (int)IsNullOrEmpty;
      IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)v51->fields.Items;
      if ( IsNullOrEmpty == nullptr )
        goto LABEL_73;
      IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                             (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                                                                             (Il2CppObject *)StringLiteral_7590,
                                                                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( IsNullOrEmpty == nullptr )
        goto LABEL_73;
      klass = (int32_t)IsNullOrEmpty[11].klass;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v53);
      unitCost = System.Math$$Max_27420712(v52, klass, nullptr);
    }
    if ( unitCost > 10000000 - v48 )
    {
      v43 = &StringLiteral_9209;
      v44 = &StringLiteral_14820;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v43, (System_String_o *)*v44, nullptr);
    }
    v14->fields.unitCost = unitCost + v48;
  }
  else if ( v14 == nullptr )
  {
    goto LABEL_73;
  }
  v55 = StringLiteral_7591;
  v14->fields.itemId = (System_String_o *)StringLiteral_7591;
  v56 = sub_CB6AC8(&v14->fields.itemId, v55);
  v57 = source;
  v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v56 = j_il2cpp_runtime_class_init(*(long double *)&v56);
    v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v59 = v58->static_fields;
  _9__1482_4 = (System_Func_TSource__TResult__o *)v59->__9__1482_4;
  if ( _9__1482_4 == nullptr )
  {
    if ( *(&v58->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v56);
      v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v61 = v59->__9;
    _9__1482_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, ScienceRecord>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1482_4,
      v61,
      `Method$Cordon.Domain.GameWorld.<>c.<ScienceWrite>b__1482_4()`,
      0);
    p__9__1482_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1482_4;
    *p__9__1482_4 = (System_Func_ScienceRecord__ScienceRecord__o *)_9__1482_4;
    sub_CB6AC8(p__9__1482_4, _9__1482_4);
  }
  v63 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v57,
                                                               _9__1482_4,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, ScienceRecord>());
  v64 = System.Linq.Enumerable$$ToArray<object>(
          v63,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ScienceRecord>());
  v14->fields.scienceEntries = (Cordon_Domain_ScienceRecord_array *)v64;
  *(__n128 *)&v65 = sub_CB6AC8(&v14->fields.scienceEntries, v64);
  v66 = *(&System.Math_TypeInfo->_2.cctor_finished + 1);
  p->fields.money -= v48;
  if ( v66 == 0 )
    j_il2cpp_runtime_class_init(v65);
  v67 = System.Math$$Min_27420944(75, v45, nullptr);
  IsNullOrEmpty = (System_Collections_Generic_IEnumerable_TSource__o *)System.Math$$Max_27420712(20, v67, nullptr);
  if ( source == nullptr )
    goto LABEL_73;
  if ( LODWORD(source[1].klass) == 0 )
    sub_CB6D88(IsNullOrEmpty);
  monitor = source[1].monitor;
  if ( monitor == nullptr )
LABEL_73:
    sub_CB6D80(IsNullOrEmpty);
  v69 = (int)IsNullOrEmpty;
  v70 = System.Int64$$ToString((int64_t)monitor + 56, nullptr);
  v71 = System.String$$Concat((System_String_o *)StringLiteral_8672, v70, nullptr);
  Cordon.Domain.GameWorld$$ProfessionalXp(this, p, v69, (System_String_o *)StringLiteral_9410, v71, v72);
  v73 = System.Int32$$ToString((int32_t)&v76, nullptr);
  v74 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_12811,
          v73,
          (System_String_o *)StringLiteral_523,
          nullptr);
  return Cordon.Domain.Result$$Good(v74, nullptr);
}

