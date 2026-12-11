// Function: NaturalArtifactSource
// Signature: private bool NaturalArtifactSource(NativeZone z) { }
// Resolved:  0x01059F04 (via va)
// Source:    RVA 0x1059F04, Offset 0x1055F04, VA 0x1059F04

bool Cordon.Domain.GameWorld$$NaturalArtifactSource(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass491_0_o *v5; // x20
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Point_o **p_fields; // x21
  const MethodInfo *v8; // x2
  Cordon_Domain_Point_o *v9; // x8
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x1
  Cordon_Domain_Point_o *v12; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  float x; // s8
  float v15; // s9
  float v16; // s11
  long double v17; // q0
  float v18; // s10
  float v19; // s2
  const MethodInfo *v20; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x19
  System_Func_TSource__bool__o *v23; // x21
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  if ( (byte_2077088 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass491_0.<NaturalArtifactSource>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass491_0_TypeInfo`);
    byte_2077088 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass491_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass491_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass491_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_24;
  v5->fields.z = z;
  p_fields = (Cordon_Domain_Point_o **)&v5->fields;
  sub_CB6AC8(&v5->fields, z);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NativeArtifactSourceReady(
                                                                               this,
                                                                               v5->fields.z,
                                                                               v8);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return false;
  v9 = *p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_24;
  if ( BYTE2(v9[12].fields.x) == 0 )
    return false;
  if ( LOBYTE(v9[12].fields.x) != 0 )
    return false;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                               *(System_String_o **)&v9[4],
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return false;
  if ( *p_fields == nullptr )
    goto LABEL_24;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ArtifactFamily(
                                                                               this,
                                                                               *(System_String_o **)&(*p_fields)[3],
                                                                               v10);
  if ( ((unsigned int)IsNullOrEmpty & 0x80000000) != 0 )
    return false;
  if ( *p_fields == nullptr )
    goto LABEL_24;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SpawnProtected(
                                                                               this,
                                                                               (*p_fields)[6],
                                                                               (*p_fields)[7].fields.x + 6.0,
                                                                               v11);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    return false;
  v12 = *p_fields;
  if ( *p_fields == nullptr
    || (Catalog = this->fields.Catalog) == nullptr
    || (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.NativeAnomalies) == nullptr
    || (x = v12[6].fields.x,
        v15 = v12[6].fields.z,
        v16 = v12[7].fields.x,
        (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                      IsNullOrEmpty,
                                                                                      *(Il2CppObject **)&v12[3],
                                                                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item())) == nullptr) )
  {
LABEL_24:
    sub_CB6D80(IsNullOrEmpty);
  }
  v18 = *(float *)&IsNullOrEmpty->fields._freeList;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  v19 = v16 * System.Math$$Max_27420736(1.0, v18, nullptr);
  at.fields.x = x;
  at.fields.z = v15;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
                                                                               this,
                                                                               at,
                                                                               v19,
                                                                               v20);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_24;
  emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v23,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass491_0.<NaturalArtifactSource>b__0()`,
    0);
  return !System.Linq.Enumerable$$Any<object>_19928772(
            emissionFinds,
            v23,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
}

