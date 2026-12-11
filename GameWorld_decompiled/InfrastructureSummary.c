// Function: InfrastructureSummary
// Signature: public FactionFacilityView[] InfrastructureSummary() { }
// Resolved:  0x01045F80 (via va)
// Source:    RVA 0x1045F80, Offset 0x1041F80, VA 0x1045F80

Cordon_Domain_FactionFacilityView_array *Cordon.Domain.GameWorld$$InfrastructureSummary(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_FactionCareerRules_c *v4; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x20
  System_Func_TSource__bool__o *v8; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x20
  System_Func_TSource__TResult__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  _QWORD *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (byte_207748A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<FactionFacilityView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, FactionFacilityView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionFacilityView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<string, FactionFacilityView>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<InfrastructureSummary>b__1888_0()`);
    byte_207748A = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, method) )
  {
    v4 = Cordon.Domain.FactionCareerRules_TypeInfo;
    if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      v4 = Cordon.Domain.FactionCareerRules_TypeInfo;
    }
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr
      || (Factions = Catalog->fields.Factions,
          v7 = (System_Collections_Generic_IEnumerable_TSource__o *)v4->static_fields->Factions,
          v4 = (Cordon_Domain_FactionCareerRules_c *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
          Factions == nullptr) )
    {
      sub_CB6D80(v4);
    }
    v8 = (System_Func_TSource__bool__o *)v4;
    System.Func<object, bool>$$.ctor(v4, Factions, Factions->klass->vtable._25_ContainsKey.method, 0);
    v9 = System.Linq.Enumerable$$Where<object>(
           v7,
           v8,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
    v10 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, FactionFacilityView>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v10,
      this,
      `Method$Cordon.Domain.GameWorld.<InfrastructureSummary>b__1888_0()`,
      0);
    v11 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v9,
                                                                 v10,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, FactionFacilityView>());
    return (Cordon_Domain_FactionFacilityView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                        v11,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionFacilityView>());
  }
  else
  {
    v13 = Method$System.Array.Empty<FactionFacilityView>();
    v14 = *((_QWORD *)Method$System.Array.Empty<FactionFacilityView>() + 7);
    if ( v14 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<FactionFacilityView>());
      v14 = v13[7];
    }
    v15 = *(_QWORD *)(v14 + 16);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = sub_CEE008(v3);
    if ( *(_DWORD *)(v15 + 228) == 0 )
      *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v16 = *(_QWORD *)(v13[7] + 16LL);
    if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
      v16 = sub_CEE008(v3);
    return **(Cordon_Domain_FactionFacilityView_array ***)(v16 + 184);
  }
}

