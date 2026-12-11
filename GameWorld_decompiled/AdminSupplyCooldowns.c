// Function: AdminSupplyCooldowns
// Signature: public AdminSupplyCooldown[] AdminSupplyCooldowns() { }
// Resolved:  0x01077C58 (via va)
// Source:    RVA 0x1077C58, Offset 0x1073C58, VA 0x1077C58

Cordon_Domain_AdminSupplyCooldown_array *Cordon.Domain.GameWorld$$AdminSupplyCooldowns(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass794_0_o *v3; // x19
  int64_t Factions; // x0
  const MethodInfo *v5; // x1
  long double v6; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v9; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x20
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__794_1; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Func_FactionDef__string__o **p__9__794_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x20
  System_Func_TSource__TResult__o *v19; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x0
  _QWORD *v22; // x19
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_2077164 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<AdminSupplyCooldown>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<FactionDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionDef, AdminSupplyCooldown>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminSupplyCooldown>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionDef>());
    sub_CB6B1C(&System.Func<FactionDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionDef, AdminSupplyCooldown>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminSupplyCooldowns>b__794_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass794_0.<AdminSupplyCooldowns>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass794_0.<AdminSupplyCooldowns>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass794_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077164 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass794_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass794_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass794_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_24;
  v3->fields.__4__this = this;
  sub_CB6AC8(&v3->fields, this);
  Factions = Cordon.Domain.GameWorld$$get_TieredEcology(this, v5);
  if ( (Factions & 1) != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      Factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                   merchantClock->fields.method_code,
                   merchantClock->fields.method);
      Catalog = this->fields.Catalog;
      v3->fields.now = Factions;
      if ( Catalog != nullptr )
      {
        Factions = (int64_t)Catalog->fields.Factions;
        if ( Factions != 0 )
        {
          v9 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                 (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                 (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Values());
          v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v10,
            v3,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass794_0.<AdminSupplyCooldowns>b__0()`,
            0);
          v11 = System.Linq.Enumerable$$Where<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v9,
                  v10,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionDef>());
          v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
            v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v13->static_fields;
          _9__794_1 = (System_Func_TSource__TKey__o *)static_fields->__9__794_1;
          if ( _9__794_1 == nullptr )
          {
            if ( *(&v13->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v12);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v16 = static_fields->__9;
            _9__794_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<FactionDef, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__794_1,
              v16,
              `Method$Cordon.Domain.GameWorld.<>c.<AdminSupplyCooldowns>b__794_1()`,
              0);
            p__9__794_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__794_1;
            *p__9__794_1 = (System_Func_FactionDef__string__o *)_9__794_1;
            sub_CB6AC8(p__9__794_1, _9__794_1);
          }
          v18 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>(
                                                                       v11,
                                                                       _9__794_1,
                                                                       (const MethodInfo_1312B34 *)Method$System.Linq.Enumerable.OrderBy<FactionDef, string>());
          v19 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionDef, AdminSupplyCooldown>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v19,
            v3,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass794_0.<AdminSupplyCooldowns>b__2()`,
            0);
          v20 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v18,
                                                                       v19,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionDef, AdminSupplyCooldown>());
          return (Cordon_Domain_AdminSupplyCooldown_array *)System.Linq.Enumerable$$ToArray<object>(
                                                              v20,
                                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminSupplyCooldown>());
        }
      }
    }
LABEL_24:
    sub_CB6D80(Factions);
  }
  v22 = Method$System.Array.Empty<AdminSupplyCooldown>();
  v23 = *((_QWORD *)Method$System.Array.Empty<AdminSupplyCooldown>() + 7);
  if ( v23 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<AdminSupplyCooldown>());
    v23 = v22[7];
  }
  v24 = *(_QWORD *)(v23 + 16);
  if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
    v24 = sub_CEE008(v6);
  if ( *(_DWORD *)(v24 + 228) == 0 )
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
  v25 = *(_QWORD *)(v22[7] + 16LL);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = sub_CEE008(v6);
  return **(Cordon_Domain_AdminSupplyCooldown_array ***)(v25 + 184);
}

