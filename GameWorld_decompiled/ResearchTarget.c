// Function: ResearchTarget
// Signature: private ScienceRecord ResearchTarget(string id) { }
// Resolved:  0x0108E658 (via va)
// Source:    RVA 0x108E658, Offset 0x108A658, VA 0x108E658

Cordon_Domain_ScienceRecord_o *Cordon.Domain.GameWorld$$ResearchTarget(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1477_0_o *v5; // x20
  __int64 NativeAnomalies; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x21
  System_Predicate_T__o *v9; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x1
  void *monitor; // x1
  Il2CppObject *v16; // x2
  const MethodInfo *v17; // x3
  float v18; // s0
  Il2CppObject *v19; // x2
  const MethodInfo *v20; // x3
  float v21; // s0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_List_object__o *anomalies; // x21
  System_Predicate_T__o *v25; // x22
  Cordon_Domain_Catalog_o *v26; // x8
  __int64 v27; // x21
  __int64 v28; // x1
  __int64 v29; // x1
  Il2CppClass *klass; // x1
  Il2CppObject *v31; // x8
  void *v32; // d0
  Cordon_Domain_WorldState_o *v33; // x8
  Il2CppObject *v35; // [xsp+8h] [xbp-38h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-28h] BYREF

  if ( (byte_2077357 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Anomaly>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ScienceRecord_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1477_0.<ResearchTarget>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1477_0.<ResearchTarget>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1477_0_TypeInfo`);
    byte_2077357 = 1;
  }
  value = nullptr;
  v35 = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1477_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1477_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1477_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_28;
  v5->fields.id = id;
  sub_CB6AC8(&v5->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones;
  v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
  NativeAnomalies = System.Predicate<object>$$.ctor(
                      v9,
                      v5,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1477_0.<ResearchTarget>b__0()`,
                      0);
  if ( nativeZones == nullptr )
    goto LABEL_28;
  NativeAnomalies = (__int64)System.Collections.Generic.List<object>$$Find(
                               nativeZones,
                               v9,
                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
  if ( NativeAnomalies != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_28;
    v11 = NativeAnomalies;
    NativeAnomalies = (__int64)Catalog->fields.NativeAnomalies;
    if ( NativeAnomalies == 0 )
      goto LABEL_28;
    NativeAnomalies = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                        (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
                        *(Il2CppObject **)(v11 + 24),
                        &value,
                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    if ( (NativeAnomalies & 1) != 0 )
    {
      v12 = sub_CB6D70(Cordon.Domain.ScienceRecord_TypeInfo);
      Cordon.Domain.ScienceRecord$$.ctor((Cordon_Domain_ScienceRecord_o *)v12, nullptr);
      if ( v12 == 0 )
        goto LABEL_28;
      v13 = *(_QWORD *)(v11 + 16);
      *(_QWORD *)(v12 + 16) = v13;
      sub_CB6AC8(v12 + 16, v13);
      v14 = *(_QWORD *)(v11 + 24);
      *(_QWORD *)(v12 + 24) = v14;
      sub_CB6AC8(v12 + 24, v14);
      if ( value == nullptr )
        goto LABEL_28;
      monitor = value[1].monitor;
      *(_QWORD *)(v12 + 32) = monitor;
      sub_CB6AC8(v12 + 32, monitor);
      v16 = value;
      *(_QWORD *)(v12 + 40) = *(_QWORD *)(v11 + 48);
      v18 = Cordon.Domain.GameWorld$$NativeHazardRange(
              this,
              (Cordon_Domain_NativeZone_o *)v11,
              (Cordon_Domain_NativeAnomalyDef_o *)v16,
              v17);
      v19 = value;
      *(float *)(v12 + 48) = v18;
      v21 = Cordon.Domain.GameWorld$$NativeHazardBudget(
              this,
              (Cordon_Domain_NativeZone_o *)v11,
              (Cordon_Domain_NativeAnomalyDef_o *)v19,
              v20);
      merchantClock = this->fields.merchantClock;
      *(float *)(v12 + 52) = v21;
      if ( merchantClock == nullptr )
        goto LABEL_28;
      goto LABEL_24;
    }
  }
  v23 = this->fields.State;
  if ( v23 == nullptr )
    goto LABEL_28;
  anomalies = (System_Collections_Generic_List_object__o *)v23->fields.anomalies;
  v25 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Anomaly>_TypeInfo);
  NativeAnomalies = System.Predicate<object>$$.ctor(
                      v25,
                      v5,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1477_0.<ResearchTarget>b__1()`,
                      0);
  if ( anomalies == nullptr )
    goto LABEL_28;
  NativeAnomalies = (__int64)System.Collections.Generic.List<object>$$Find(
                               anomalies,
                               v25,
                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Anomaly>.Find());
  if ( NativeAnomalies == 0 )
    return nullptr;
  v26 = this->fields.Catalog;
  if ( v26 == nullptr || (v27 = NativeAnomalies, (NativeAnomalies = (__int64)v26->fields.Anomalies) == 0) )
LABEL_28:
    sub_CB6D80(NativeAnomalies);
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
          *(Il2CppObject **)(v27 + 16),
          &v35,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue()) )
    return nullptr;
  v12 = sub_CB6D70(Cordon.Domain.ScienceRecord_TypeInfo);
  Cordon.Domain.ScienceRecord$$.ctor((Cordon_Domain_ScienceRecord_o *)v12, nullptr);
  if ( v12 == 0 )
    goto LABEL_28;
  v28 = *(_QWORD *)(v27 + 16);
  *(_QWORD *)(v12 + 16) = v28;
  sub_CB6AC8(v12 + 16, v28);
  v29 = *(_QWORD *)(v27 + 16);
  *(_QWORD *)(v12 + 24) = v29;
  sub_CB6AC8(v12 + 24, v29);
  if ( v35 == nullptr )
    goto LABEL_28;
  klass = v35[2].klass;
  *(_QWORD *)(v12 + 32) = klass;
  sub_CB6AC8(v12 + 32, klass);
  v31 = v35;
  if ( v35 == nullptr )
    goto LABEL_28;
  *(_QWORD *)(v12 + 40) = v35[3].klass;
  v32 = v31[3].monitor;
  merchantClock = this->fields.merchantClock;
  *(_QWORD *)(v12 + 48) = v32;
  if ( merchantClock == nullptr )
    goto LABEL_28;
LABEL_24:
  NativeAnomalies = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method);
  v33 = this->fields.State;
  *(_QWORD *)(v12 + 56) = NativeAnomalies;
  if ( v33 == nullptr )
    goto LABEL_28;
  *(_QWORD *)(v12 + 64) = v33->fields.scienceEpoch;
  return (Cordon_Domain_ScienceRecord_o *)v12;
}

