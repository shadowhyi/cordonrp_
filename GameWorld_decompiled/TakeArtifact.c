// Function: TakeArtifact
// Signature: private Result TakeArtifact(Player p, string anomalyId) { }
// Resolved:  0x01008540 (via va)
// Source:    RVA 0x1008540, Offset 0x1004540, VA 0x1008540

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TakeArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *anomalyId,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass224_0_o *v7; // x22
  __int64 Anomalies; // x0
  System_String_o **p_anomalyId; // x23
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x21
  System_Func_TSource__bool__o *v15; // x24
  const MethodInfo *v16; // x3
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_List_object__o *v19; // x21
  System_Predicate_T__o *v20; // x23
  Il2CppObject *v21; // x0
  const MethodInfo *v22; // x4
  Il2CppObject *v23; // x22
  System_String_o *v24; // x0
  const MethodInfo *v25; // x3
  _BOOL8 v26; // x0
  const MethodInfo *v27; // x3
  System_String_o *v28; // x21
  Cordon_Domain_Bag_o *bag; // x23
  Cordon_Domain_Catalog_o *v30; // x24
  System_Func_string__o *v31; // x25
  const MethodInfo *v32; // x2
  const MethodInfo *v33; // x6
  const MethodInfo *v34; // x3
  System_String_o *v35; // x3
  System_String_o *v36; // x2
  const MethodInfo *v37; // x4
  const MethodInfo *v38; // x2
  const MethodInfo *v39; // x4
  const MethodInfo *v40; // x1
  Cordon_Domain_WorldState_o *v41; // x8
  double time; // d8
  float v43; // s9
  bool v44; // w0
  const MethodInfo *v45; // x1
  const MethodInfo *v46; // x2
  float v47; // s0
  float v48; // s0
  __int64 v49; // x1
  Cordon_Domain_Catalog_o *v50; // x8
  long double v51; // q0
  int32_t v52; // w22
  __int64 *v53; // x8
  __int64 *v54; // x9
  int32_t v55; // w0
  Cordon_Domain_Catalog_o *v56; // x8
  int32_t v57; // w20
  const MethodInfo *v58; // x4
  Il2CppObject *v59; // [xsp+8h] [xbp-68h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-48h] BYREF

  if ( (byte_2076FFE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Anomaly>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass224_0.<TakeArtifact>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass224_0.<TakeArtifact>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass224_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8453);
    sub_CB6B1C(&StringLiteral_11240);
    sub_CB6B1C(&StringLiteral_14007);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_10963);
    sub_CB6B1C(&StringLiteral_6800);
    sub_CB6B1C(&StringLiteral_10966);
    sub_CB6B1C(&StringLiteral_7156);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13076);
    byte_2076FFE = 1;
  }
  value = nullptr;
  v59 = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass224_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass224_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass224_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_42;
  v7->fields.anomalyId = anomalyId;
  p_anomalyId = &v7->fields.anomalyId;
  sub_CB6AC8(&v7->fields, anomalyId);
  if ( !Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, v10) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7582,
             (System_String_o *)StringLiteral_11240,
             nullptr);
  Anomalies = (__int64)*p_anomalyId;
  if ( *p_anomalyId == nullptr )
    goto LABEL_42;
  Anomalies = System.String$$StartsWith_26007228(
                (System_String_o *)Anomalies,
                (System_String_o *)StringLiteral_8453,
                4,
                nullptr);
  if ( (Anomalies & 1) != 0 )
    return Cordon.Domain.GameWorld$$TakeJunkArtifact(this, p, *p_anomalyId, v11);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_42;
  emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
  v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v15,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass224_0.<TakeArtifact>b__0()`,
    0);
  Anomalies = System.Linq.Enumerable$$Any<object>_19928772(
                emissionFinds,
                v15,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
  if ( (Anomalies & 1) != 0 )
    return Cordon.Domain.GameWorld$$TakeEmissionFind(this, p, *p_anomalyId, v16);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_42;
  Anomalies = (__int64)Catalog->fields.Anomalies;
  if ( Anomalies == 0 )
    goto LABEL_42;
  Anomalies = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                (Il2CppObject *)*p_anomalyId,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
  if ( (Anomalies & 1) == 0 )
  {
    v53 = &StringLiteral_6798;
    v54 = &StringLiteral_10963;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v53, (System_String_o *)*v54, nullptr);
  }
  v18 = this->fields.State;
  if ( v18 == nullptr )
    goto LABEL_42;
  v19 = (System_Collections_Generic_List_object__o *)v18->fields.anomalies;
  v20 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Anomaly>_TypeInfo);
  Anomalies = System.Predicate<object>$$.ctor(
                v20,
                v7,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass224_0.<TakeArtifact>b__1()`,
                0);
  if ( v19 == nullptr )
    goto LABEL_42;
  v21 = System.Collections.Generic.List<object>$$Find(
          v19,
          v20,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Anomaly>.Find());
  if ( v21 == nullptr
    || (v23 = v21,
        !Cordon.Domain.GameWorld$$RevealedArtifact(
           this,
           p,
           (Cordon_Domain_Anomaly_o *)v21,
           (Cordon_Domain_AnomalyDef_o *)value,
           v22))
    || (v24 = System.String$$Concat((System_String_o *)StringLiteral_6800, (System_String_o *)v23[1].klass, nullptr),
        !(v26 = Cordon.Domain.GameWorld$$ArtifactPickupReach(
                  this,
                  p,
                  v24,
                  *(Cordon_Domain_Point_o *)((char *)&v23[3].monitor + 4),
                  v25))) )
  {
    v53 = &StringLiteral_9310;
    v54 = &StringLiteral_14007;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v53, (System_String_o *)*v54, nullptr);
  }
  Anomalies = (__int64)Cordon.Domain.GameWorld$$ArtifactItem(
                         (Cordon_Domain_GameWorld_o *)v26,
                         (Cordon_Domain_Anomaly_o *)v23,
                         (Cordon_Domain_AnomalyDef_o *)value,
                         v27);
  if ( p == nullptr )
    goto LABEL_42;
  v28 = (System_String_o *)Anomalies;
  bag = p->fields.bag;
  v30 = this->fields.Catalog;
  v31 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v31, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(bag, v30, v28, 1, v31, 1.0, 0, (System_String_o *)StringLiteral_1, 0, nullptr) )
  {
    v53 = &StringLiteral_7133;
    v54 = &StringLiteral_13076;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v53, (System_String_o *)*v54, nullptr);
  }
  Cordon.Domain.GameWorld$$CreditArtifactHarvest(this, p, v32);
  Cordon.Domain.GameWorld$$ResourceEvent(this, v28, 0, 1, 0, nullptr, v33);
  Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_6798, 1, v34);
  v35 = (System_String_o *)StringLiteral_1;
  v36 = (System_String_o *)StringLiteral_7156;
  ++p->fields.artifactsFound;
  Cordon.Domain.GameWorld$$CreditCareerService(this, p, v36, v35, v37);
  Cordon.Domain.GameWorld$$CreditFactionFind(this, p, v38);
  Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, (System_String_o *)StringLiteral_6798, 20, v39);
  LOWORD(v23[3].monitor) = 0;
  v41 = this->fields.State;
  if ( v41 == nullptr || value == nullptr )
    goto LABEL_42;
  time = v41->fields.time;
  v43 = *(float *)&value[4].klass;
  v44 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v40);
  v47 = 1.0;
  if ( v44 )
    v47 = (float)(Cordon.Domain.GameWorld$$Random(this, v45) * 0.25) + 1.0;
  v48 = Cordon.Domain.GameWorld$$ArtifactHarvestRecoveryDelay(this, p, v43 * v47, v46);
  v49 = StringLiteral_1;
  v23[1].monitor = (void *)StringLiteral_1;
  *(double *)&v23[2].monitor = time + v48;
  sub_CB6AC8(&v23[1].monitor, v49);
  v50 = this->fields.Catalog;
  if ( v50 == nullptr )
    goto LABEL_42;
  Anomalies = (__int64)v50->fields.Artifacts;
  if ( Anomalies == 0 )
    goto LABEL_42;
  Anomalies = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                (Il2CppObject *)v28,
                &v59,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
  if ( (Anomalies & 1) != 0 )
  {
    if ( v59 == nullptr )
      goto LABEL_42;
    v52 = 60 * LODWORD(v59[2].monitor) + 40;
  }
  else
  {
    v52 = 100;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v51);
  v55 = System.Math$$Min_27420944(300, v52, nullptr);
  Anomalies = System.Math$$Max_27420712(40, v55, nullptr);
  v56 = this->fields.Catalog;
  if ( v56 == nullptr
    || (v57 = Anomalies, (Anomalies = (__int64)v56->fields.Items) == 0)
    || (Anomalies = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                               (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                               (Il2CppObject *)v28,
                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == 0 )
  {
LABEL_42:
    sub_CB6D80(Anomalies);
  }
  Cordon.Domain.GameWorld$$AwardXp(
    (Cordon_Domain_GameWorld_o *)Anomalies,
    p,
    v57,
    *(System_String_o **)(Anomalies + 24),
    v58);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10966, nullptr);
}

