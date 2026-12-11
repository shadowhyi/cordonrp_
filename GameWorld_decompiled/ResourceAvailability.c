// Function: ResourceAvailability
// Signature: public ResourceAvailabilityView ResourceAvailability() { }
// Resolved:  0x01044464 (via va)
// Source:    RVA 0x1044464, Offset 0x1040464, VA 0x1044464

Cordon_Domain_ResourceAvailabilityView_o *Cordon.Domain.GameWorld$$ResourceAvailability(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x20
  System_Func_TSource__bool__o *v5; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v6; // x0
  System_Object_array *v7; // x20
  const MethodInfo *v8; // x1
  int32_t v9; // w24
  const MethodInfo *v10; // x1
  int32_t v11; // w23
  System_Func_TSource__bool__o *v12; // x21
  int32_t v13; // w22
  long double v14; // q0
  const MethodInfo *v15; // x1
  int32_t v16; // w25
  bool v17; // w0
  const MethodInfo *v18; // x2
  long double v19; // q0
  int32_t max_length; // w26
  int32_t v21; // w21
  int32_t v22; // w26
  Cordon_Domain_ResourceAvailabilityView_o *v23; // x21
  const MethodInfo *v24; // x1
  int32_t v25; // w27
  long double v26; // q0
  const MethodInfo *v27; // x1
  int32_t v28; // w0
  int32_t v29; // w8
  const MethodInfo *v30; // x2
  int32_t v31; // w0
  int32_t v32; // w8
  const MethodInfo *v33; // x2
  long double v34; // q0
  Cordon_Domain_WorldState_o *v35; // x8
  System_Collections_Generic_List_EmissionFind__o *junkFinds; // x8
  Cordon_Domain_GameWorld___c_c *v37; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__589_0; // x22
  Cordon_Domain_GameWorld___c_o *v40; // x23
  System_Func_Container__bool__o **p__9__589_0; // x0
  Cordon_Domain_WorldState_o *v42; // x8
  Cordon_Domain_JunkMarketLedger_o *junkMarket; // x8
  System_Func_long__o *merchantClock; // x9
  int64_t day; // x22
  Cordon_Domain_WorldState_o *v46; // x8
  Cordon_Domain_JunkMarketLedger_o *v47; // x8
  int32_t paid; // w8
  System_Func_Container__bool__c *v49; // x0
  System_Func_TSource__bool__o *v50; // x22
  const MethodInfo *v51; // x2
  const MethodInfo *v52; // x2
  const MethodInfo *v53; // x2
  const MethodInfo *v54; // x2
  long double v55; // q0
  Cordon_Domain_WorldState_o *v56; // x8
  double nextResourceRecoveryAt; // d8
  double time; // d9
  float v59; // s0

  v2 = this;
  if ( (byte_20770C6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Container>()_33213688);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AdaptiveWorldCache());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ResourceAvailability>b__589_1()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.JunkMarketRules.UsefulCache());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ResourceAvailabilityView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResourceAvailability>b__589_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770C6 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_38;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
  v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v5, v2, Method$Cordon.Domain.GameWorld.AdaptiveWorldCache(), 0);
  v6 = System.Linq.Enumerable$$Where<object>(
         containers,
         v5,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  v7 = System.Linq.Enumerable$$ToArray<object>(
         v6,
         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
  v9 = Cordon.Domain.GameWorld$$ArtifactSourceCount(v2, v8);
  v11 = Cordon.Domain.GameWorld$$ActualArtifactCount(v2, v10);
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v12, 0, Method$Cordon.Domain.JunkMarketRules.UsefulCache(), 0);
  v13 = System.Linq.Enumerable$$Count<object>_19972364(
          (System_Collections_Generic_IEnumerable_TSource__o *)v7,
          v12,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(12, v9, nullptr);
  if ( v7 == nullptr )
    goto LABEL_38;
  v16 = (int)this;
  v17 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(v2, v15);
  max_length = v7->max_length;
  if ( v17 )
    v21 = 70;
  else
    v21 = 60;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v19);
  v22 = Cordon.Domain.GameWorld$$ResourceCacheTarget(max_length, v21, v18);
  v23 = (Cordon_Domain_ResourceAvailabilityView_o *)sub_CB6D70(Cordon.Domain.ResourceAvailabilityView_TypeInfo);
  Cordon.Domain.ResourceAvailabilityView$$.ctor(v23, nullptr);
  if ( v23 == nullptr )
    goto LABEL_38;
  v23->fields.artifactsPlaced = v11;
  v25 = Cordon.Domain.GameWorld$$WorldArtifactCount(v2, v24);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  v23->fields.artifactsPending = System.Math$$Max_27420712(0, v25 - v11, nullptr);
  v23->fields.artifactSources = v9;
  v23->fields.artifactMinimum = v16;
  v23->fields.artifactTarget = Cordon.Domain.GameWorld$$EffectiveArtifactTarget(v2, v27);
  v28 = System.Math$$Max_27420712(0, v16 - v11, nullptr);
  v29 = v7->max_length;
  v23->fields.cacheFilled = v13;
  v23->fields.cacheMinimum = v22;
  v23->fields.artifactDeficit = v28;
  v23->fields.cacheTotal = v29;
  v31 = Cordon.Domain.GameWorld$$ResourceCacheTarget(v29, 70, v30);
  v32 = v7->max_length;
  v23->fields.cacheTargetLow = v31;
  v23->fields.cacheTargetHigh = Cordon.Domain.GameWorld$$ResourceCacheTarget(v32, 85, v33);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, v22 - v13, nullptr);
  v35 = v2->fields.State;
  v23->fields.cacheDeficit = (int)this;
  if ( v35 == nullptr )
    goto LABEL_38;
  junkFinds = v35->fields.junkFinds;
  if ( junkFinds == nullptr )
    goto LABEL_38;
  v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v23->fields.junkArtifactCount = junkFinds->fields._size;
  if ( *(&v37->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v34 = j_il2cpp_runtime_class_init(v34);
    v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v37->static_fields;
  _9__589_0 = (System_Func_TSource__bool__o *)static_fields->__9__589_0;
  if ( _9__589_0 == nullptr )
  {
    if ( *(&v37->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v34);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v40 = static_fields->__9;
    _9__589_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__589_0,
      v40,
      `Method$Cordon.Domain.GameWorld.<>c.<ResourceAvailability>b__589_0()`,
      0);
    p__9__589_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__589_0;
    *p__9__589_0 = (System_Func_Container__bool__o *)_9__589_0;
    sub_CB6AC8(p__9__589_0, _9__589_0);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v7,
                                        _9__589_0,
                                        (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
  v42 = v2->fields.State;
  v23->fields.junkOnlyCaches = (int)this;
  if ( v42 == nullptr )
    goto LABEL_38;
  junkMarket = v42->fields.junkMarket;
  if ( junkMarket == nullptr )
    goto LABEL_38;
  merchantClock = v2->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_38;
  day = junkMarket->fields.day;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  if ( day == (__int64)this / 86400 )
  {
    v46 = v2->fields.State;
    if ( v46 == nullptr )
      goto LABEL_38;
    v47 = v46->fields.junkMarket;
    if ( v47 == nullptr )
      goto LABEL_38;
    paid = v47->fields.paid;
  }
  else
  {
    paid = 0;
  }
  v49 = System.Func<Container, bool>_TypeInfo;
  v23->fields.junkBuybackToday = paid;
  v50 = (System_Func_TSource__bool__o *)sub_CB6D70(v49);
  System.Func<object, bool>$$.ctor(v50, v2, `Method$Cordon.Domain.GameWorld.<ResourceAvailability>b__589_1()`, 0);
  v23->fields.cacheDue = System.Linq.Enumerable$$Count<object>_19972364(
                           (System_Collections_Generic_IEnumerable_TSource__o *)v7,
                           v50,
                           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
  v23->fields.artifactRecoveryEnabled = Cordon.Domain.GameWorld$$AdaptiveOn(v2, 5, v51);
  v23->fields.cacheRecoveryEnabled = Cordon.Domain.GameWorld$$AdaptiveOn(v2, 6, v52);
  this = (Cordon_Domain_GameWorld_o *)(Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(v2, 5, v53)
                                    || (__int64)Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(v2, 6, v54));
  v56 = v2->fields.State;
  v23->fields.pausedForLoad = (unsigned __int8)this & 1;
  if ( v56 == nullptr )
LABEL_38:
    sub_CB6D80(this);
  nextResourceRecoveryAt = v56->fields.nextResourceRecoveryAt;
  time = v56->fields.time;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v55);
  v59 = System.Math$$Max_27420684(0.0, nextResourceRecoveryAt - time, nullptr);
  v23->fields.nextRecoverySeconds = v59;
  return v23;
}

