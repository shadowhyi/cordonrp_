// Function: ResourceDemandAggregate
// Signature: public object ResourceDemandAggregate(long now) { }
// Resolved:  0x01085AEC (via va)
// Source:    RVA 0x1085AEC, Offset 0x1081AEC, VA 0x1085AEC

Il2CppObject *Cordon.Domain.GameWorld$$ResourceDemandAggregate(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass977_0_o *v5; // x19
  const MethodInfo *v6; // x2
  __int64 v7; // x0
  Cordon_Domain_GameWorld___c__DisplayClass977_0_Fields *p_fields; // x22
  __n128 v9; // q0
  Cordon_Domain_ResourceDemandView_o *v; // x8
  __int64 lastCensusUtc; // x23
  int32_t days; // w29
  int64_t v13; // x21
  int32_t shortages; // w22
  System_Collections_Generic_IEnumerable_TSource__o *items; // x23
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__977_0; // x24
  Cordon_Domain_GameWorld___c_o *v19; // x25
  System_Func_ResourceDemandRow__bool__o **p__9__977_0; // x0
  int32_t v21; // w20
  __int64 v22; // x24
  __int64 v23; // x1
  __int64 v24; // x1
  __int64 v25; // x1
  __int64 v26; // x1
  __int64 v27; // x1
  System_Func_TSource__TResult__o *v28; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x0
  System_Object_array *v30; // x19
  __f__AnonymousType5__days_j__TPar___stockAgeSeconds_j__TPar___shortages_j__TPar___productionNeeds_j__TPar___categories_j__TPar__o *v31; // x24

  if ( (byte_20771E1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ResourceDemandRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>());
    sub_CB6B1C(&System.Func<string, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>_TypeInfo);
    sub_CB6B1C(&System.Func<ResourceDemandRow, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceDemandAggregate>b__977_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass977_0.<ResourceDemandAggregate>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass977_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType5<int, long, int, int, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>[]>..ctor());
    sub_CB6B1C(&`<>f__AnonymousType5<int, long, int, int, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>[]>_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8689);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_8722);
    sub_CB6B1C(&StringLiteral_6685);
    byte_20771E1 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass977_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass977_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass977_0$$.ctor`(v5, nullptr);
  v7 = (__int64)Cordon.Domain.GameWorld$$ResourceDemand(this, now, v6);
  if ( v5 == nullptr )
    goto LABEL_25;
  v5->fields.v = (Cordon_Domain_ResourceDemandView_o *)v7;
  p_fields = &v5->fields;
  v9 = sub_CB6AC8(&v5->fields, v7);
  v = v5->fields.v;
  if ( v == nullptr )
    goto LABEL_25;
  lastCensusUtc = v->fields.lastCensusUtc;
  days = v->fields.days;
  if ( lastCensusUtc >= 1 )
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&v9);
    v7 = System.Math$$Max_27420724(0, now - lastCensusUtc, nullptr);
    v = p_fields->v;
    if ( p_fields->v != nullptr )
    {
      v13 = v7;
      goto LABEL_11;
    }
LABEL_25:
    sub_CB6D80(v7);
  }
  v13 = -1;
LABEL_11:
  shortages = v->fields.shortages;
  items = (System_Collections_Generic_IEnumerable_TSource__o *)v->fields.items;
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v9 = j_il2cpp_runtime_class_init(*(long double *)&v9);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v16->static_fields;
  _9__977_0 = (System_Func_TSource__bool__o *)static_fields->__9__977_0;
  if ( _9__977_0 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = static_fields->__9;
    _9__977_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ResourceDemandRow, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__977_0,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<ResourceDemandAggregate>b__977_0()`,
      0);
    p__9__977_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__977_0;
    *p__9__977_0 = (System_Func_ResourceDemandRow__bool__o *)_9__977_0;
    sub_CB6AC8(p__9__977_0, _9__977_0);
  }
  v21 = System.Linq.Enumerable$$Count<object>_19972364(
          items,
          _9__977_0,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ResourceDemandRow>());
  v7 = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( v7 == 0 )
    goto LABEL_25;
  v22 = v7;
  if ( *(_DWORD *)(v7 + 24) != 0 )
  {
    v23 = StringLiteral_6685;
    *(_QWORD *)(v7 + 32) = StringLiteral_6685;
    sub_CB6AC8(v7 + 32, v23);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) != 0 )
    {
      v24 = StringLiteral_7958;
      *(_QWORD *)(v22 + 40) = StringLiteral_7958;
      sub_CB6AC8(v22 + 40, v24);
      if ( *(_DWORD *)(v22 + 24) > 2u )
      {
        v25 = StringLiteral_8722;
        *(_QWORD *)(v22 + 48) = StringLiteral_8722;
        sub_CB6AC8(v22 + 48, v25);
        if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) != 0 )
        {
          v26 = StringLiteral_8689;
          *(_QWORD *)(v22 + 56) = StringLiteral_8689;
          sub_CB6AC8(v22 + 56, v26);
          if ( *(_DWORD *)(v22 + 24) > 4u )
          {
            v27 = StringLiteral_6798;
            *(_QWORD *)(v22 + 64) = StringLiteral_6798;
            sub_CB6AC8(v22 + 64, v27);
            v28 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>_TypeInfo);
            System.Func<object, object>$$.ctor(
              v28,
              v5,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass977_0.<ResourceDemandAggregate>b__1()`,
              0);
            v29 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                         (System_Collections_Generic_IEnumerable_TSource__o *)v22,
                                                                         v28,
                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>());
            v30 = System.Linq.Enumerable$$ToArray<object>(
                    v29,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType6<string, long, long, long, long, long, long, long, int>>());
            v31 = (__f__AnonymousType5__days_j__TPar___stockAgeSeconds_j__TPar___shortages_j__TPar___productionNeeds_j__TPar___categories_j__TPar__o *)sub_CB6D70(`<>f__AnonymousType5<int, long, int, int, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>[]>_TypeInfo`);
            `<>f__AnonymousType5<int, long, int, int, object>$$.ctor`(
              v31,
              days,
              v13,
              shortages,
              v21,
              &v30->obj,
              (const MethodInfo_133B7AC *)Method$<>f__AnonymousType5<int, long, int, int, <>f__AnonymousType6<string, long, long, long, long, long, long, long, int>[]>..ctor());
            return (Il2CppObject *)v31;
          }
        }
      }
    }
  }
  sub_CB6D88(v7);
}

