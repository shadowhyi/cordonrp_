// Function: FactionLeaderAvailability
// Signature: public GameWorld.FactionLeaderAvailabilityView[] FactionLeaderAvailability() { }
// Resolved:  0x0109A450 (via va)
// Source:    RVA 0x109A450, Offset 0x1096450, VA 0x109A450

Cordon_Domain_GameWorld_FactionLeaderAvailabilityView_array *Cordon.Domain.GameWorld$$FactionLeaderAvailability(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v4; // x0
  long double v5; // q0
  Cordon_Domain_GameWorld___c_c *v6; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1265_0; // x21
  Cordon_Domain_GameWorld___c_o *v10; // x22
  System_Func_FactionDef__bool__o **p__9__1265_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0
  __n128 v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v16; // x9
  System_Func_TSource__TKey__o *_9__1265_1; // x21
  Cordon_Domain_GameWorld___c_o *v18; // x22
  System_Func_FactionDef__string__o **p__9__1265_1; // x0
  System_StringComparer_c *v20; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x20
  System_Func_TSource__TResult__o *v22; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x0

  v2 = this;
  if ( (byte_20772BA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<FactionDef, string>()_33215616);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionDef, GameWorld.FactionLeaderAvailabilityView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<GameWorld.FactionLeaderAvailabilityView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionDef>());
    sub_CB6B1C(&System.Func<FactionDef, GameWorld.FactionLeaderAvailabilityView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, string>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<FactionLeaderAvailability>b__1265_2()`);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FactionLeaderAvailability>b__1265_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FactionLeaderAvailability>b__1265_1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20772BA = 1;
  }
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions) == nullptr )
    sub_CB6D80(this);
  v4 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
  v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v7 = (System_Collections_Generic_IEnumerable_TSource__o *)v4;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v5 = j_il2cpp_runtime_class_init(v5);
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v6->static_fields;
  _9__1265_0 = (System_Func_TSource__bool__o *)static_fields->__9__1265_0;
  if ( _9__1265_0 == nullptr )
  {
    if ( *(&v6->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v5);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v10 = static_fields->__9;
    _9__1265_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1265_0,
      v10,
      `Method$Cordon.Domain.GameWorld.<>c.<FactionLeaderAvailability>b__1265_0()`,
      0);
    p__9__1265_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1265_0;
    *p__9__1265_0 = (System_Func_FactionDef__bool__o *)_9__1265_0;
    sub_CB6AC8(p__9__1265_0, _9__1265_0);
  }
  v12 = System.Linq.Enumerable$$Where<object>(
          v7,
          _9__1265_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionDef>());
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v15 = v12;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v16 = v14->static_fields;
  _9__1265_1 = (System_Func_TSource__TKey__o *)v16->__9__1265_1;
  if ( _9__1265_1 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v13);
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v18 = v16->__9;
    _9__1265_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1265_1,
      v18,
      `Method$Cordon.Domain.GameWorld.<>c.<FactionLeaderAvailability>b__1265_1()`,
      0);
    p__9__1265_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1265_1;
    *p__9__1265_1 = (System_Func_FactionDef__string__o *)_9__1265_1;
    v13 = sub_CB6AC8(p__9__1265_1, _9__1265_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v13 = j_il2cpp_runtime_class_init(*(long double *)&v13);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v20 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v13);
    v20 = System.StringComparer_TypeInfo;
  }
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                               v15,
                                                               _9__1265_1,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v20->static_fields->s_ordinal,
                                                               (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<FactionDef, string>()_33215616);
  v22 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionDef, GameWorld.FactionLeaderAvailabilityView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v22,
    v2,
    `Method$Cordon.Domain.GameWorld.<FactionLeaderAvailability>b__1265_2()`,
    0);
  v23 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v21,
                                                               v22,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionDef, GameWorld.FactionLeaderAvailabilityView>());
  return (Cordon_Domain_GameWorld_FactionLeaderAvailabilityView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                                          v23,
                                                                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<GameWorld.FactionLeaderAvailabilityView>());
}

