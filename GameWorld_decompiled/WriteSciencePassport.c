// Function: WriteSciencePassport
// Signature: private void WriteSciencePassport(Stack s, Stack f, Stack analyzer, ArtifactAbilityDef a, bool experiment, int charges, int fee, int basis) { }
// Resolved:  0x010888A4 (via va)
// Source:    RVA 0x10888A4, Offset 0x10848A4, VA 0x10888A4

void Cordon.Domain.GameWorld$$WriteSciencePassport(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        Cordon_Domain_Stack_o *f,
        Cordon_Domain_Stack_o *analyzer,
        Cordon_Domain_ArtifactAbilityDef_o *a,
        bool experiment,
        int32_t charges,
        int32_t fee,
        int32_t basis,
        const MethodInfo *method)
{
  Cordon_Domain_SciencePassport_o *v18; // x24
  System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *NativeAnomalies; // x0
  System_String_o *instanceId; // x1
  System_String_o *itemId; // x1
  int32_t maxCharges; // w10
  System_String_o *v23; // x1
  float duration; // s8
  float v25; // s1
  int32_t artifactSelection; // w0
  float backlashChance; // s0
  float v28; // s0
  int32_t v29; // w9
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v31; // x1
  long double v32; // q0
  int32_t v33; // w8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *zone; // x1
  System_String_o *monitor; // x1
  long double v37; // q0
  float radius; // s10
  float v39; // s9
  Cordon_Domain_GameWorld_c *v40; // x0
  long double v41; // q0
  float v42; // s9
  float v43; // s0
  int32_t v44; // w0
  float power; // s8
  float v46; // s0
  float v47; // s0
  float condition; // s9
  float v49; // s8
  __int64 v50; // x1
  const MethodInfo *v51; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-78h] BYREF

  if ( (byte_2077361 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SciencePassport_TypeInfo);
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077361 = 1;
  }
  value = nullptr;
  v18 = (Cordon_Domain_SciencePassport_o *)sub_CB6D70(Cordon.Domain.SciencePassport_TypeInfo);
  Cordon.Domain.SciencePassport$$.ctor(v18, nullptr);
  if ( s == nullptr )
    goto LABEL_38;
  if ( v18 == nullptr )
    goto LABEL_38;
  instanceId = s->fields.instanceId;
  v18->fields.id = instanceId;
  sub_CB6AC8(&v18->fields, instanceId);
  itemId = s->fields.itemId;
  v18->fields.itemId = itemId;
  sub_CB6AC8(&v18->fields.itemId, itemId);
  v18->fields.charges = charges - experiment;
  if ( a == nullptr )
    goto LABEL_38;
  maxCharges = a->fields.maxCharges;
  v23 = a->fields.ability != nullptr ? a->fields.ability : (System_String_o *)StringLiteral_1;
  v18->fields.ability = v23;
  v18->fields.maxCharges = maxCharges;
  sub_CB6AC8(&v18->fields.ability, v23);
  duration = a->fields.duration;
  v25 = duration * Cordon.Domain.ArtifactSelectionRules$$Energy(s->fields.artifactSelection, nullptr);
  artifactSelection = s->fields.artifactSelection;
  backlashChance = a->fields.backlashChance;
  v18->fields.duration = v25;
  v28 = Cordon.Domain.ArtifactSelectionRules$$Risk(artifactSelection, backlashChance, nullptr);
  v29 = s->fields.artifactSelection;
  merchantClock = this->fields.merchantClock;
  v18->fields.risk = v28;
  v18->fields.artifactSelection = v29;
  if ( merchantClock == nullptr )
    goto LABEL_38;
  v18->fields.measuredUtc = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                              merchantClock->fields.method_code,
                              merchantClock->fields.method);
  v18->fields.experiment = experiment;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                                           this,
                                                                                           v31);
  if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
    v33 = fee;
  else
    v33 = 0;
  v18->fields.recordingFee = v33;
  if ( experiment )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_38;
    NativeAnomalies = Catalog->fields.NativeAnomalies;
    if ( NativeAnomalies == nullptr )
      goto LABEL_38;
    if ( a->fields.zone != nullptr )
      zone = (Il2CppObject *)a->fields.zone;
    else
      zone = (Il2CppObject *)StringLiteral_1;
    NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                             (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
                                                                                             zone,
                                                                                             &value,
                                                                                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
    {
      if ( value == nullptr )
        goto LABEL_38;
      monitor = (System_String_o *)value[1].monitor;
      v18->fields.hit = monitor;
      *(__n128 *)&v37 = sub_CB6AC8(&v18->fields.hit, monitor);
      if ( value == nullptr )
        goto LABEL_38;
      radius = a->fields.radius;
      v39 = *((float *)&value[3].monitor + 1);
      v40 = Cordon.Domain.GameWorld_TypeInfo;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v37);
      *(float *)&v41 = Cordon.Domain.GameWorld$$Clamp(v39, 0.01f, 1.0, (const MethodInfo *)v40);
      v42 = *(float *)&v41;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v41);
      v43 = System.Math$$Max_27420736(0.01f, radius * v42, nullptr);
      v44 = s->fields.artifactSelection;
      power = a->fields.power;
      v18->fields.radius = v43;
      v46 = Cordon.Domain.ArtifactSelectionRules$$Energy(v44, nullptr);
      v47 = System.Math$$Min_27420968(110.0, power * v46, nullptr);
      v18->fields.power = System.Math$$Max_27420736(0.0, v47, nullptr);
    }
    s->fields.artifactCharges = charges - 1;
  }
  if ( analyzer == nullptr )
    goto LABEL_38;
  LODWORD(v32) = 1008981770;
  condition = analyzer->fields.condition;
  if ( experiment )
    v49 = 0.03f;
  else
    v49 = 0.01f;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v32);
  analyzer->fields.condition = System.Math$$Max_27420736(0.0, condition - v49, nullptr);
  if ( f == nullptr )
LABEL_38:
    sub_CB6D80(NativeAnomalies);
  v50 = StringLiteral_7591;
  f->fields.itemId = (System_String_o *)StringLiteral_7591;
  sub_CB6AC8(&f->fields.itemId, v50);
  f->fields.sciencePassport = v18;
  sub_CB6AC8(&f->fields.sciencePassport, v18);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v51) )
    f->fields.unitCost = basis;
}

