// Function: ValidateFarmPolicy
// Signature: private void ValidateFarmPolicy() { }
// Resolved:  0x010420E8 (via va)
// Source:    RVA 0x10420E8, Offset 0x103E0E8, VA 0x10420E8

void Cordon.Domain.GameWorld$$ValidateFarmPolicy(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x24
  Cordon_Domain_GameWorld_o *v5; // x20
  System_Int32_array *farmHourCaps; // x1
  int64_t farmDayCaps; // x1
  System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *cooldownMin; // x1
  Cordon_Domain_Catalog_o *cooldownMax; // x1
  __n128 v10; // q0
  Cordon_Domain_GameWorld___c_c *v11; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__311_0; // x21
  Cordon_Domain_GameWorld___c_o *v14; // x22
  System_Func_int____bool__o **p__9__311_0; // x0
  const MethodInfo *v16; // x2
  long double v17; // q0
  __int64 v18; // x20
  System_Int32_array *v19; // x8
  unsigned int v20; // w25
  int v21; // w26
  _QWORD *p_klass; // x8
  __int64 v23; // x9
  System_Int32_array *v24; // x9
  System_Int32_array *v25; // x10
  int v26; // w26
  __int64 v27; // x8
  System_Int32_array *v28; // x8
  int v29; // w8
  System_Int32_array *v30; // x9
  int v31; // w9
  System_Collections_Generic_List_long__o *artifactSpawnUtc; // x20
  const MethodInfo *v33; // x2
  long double v34; // q0
  System_Collections_Generic_List_long__o *cacheRefillUtc; // x20
  const MethodInfo *v36; // x2
  long double v37; // q0
  System_Collections_Generic_List_long__o *mutantSpawnUtc; // x20
  long double v39; // q0
  Cordon_Domain_WorldState_o *v40; // x8
  Cordon_Domain_GameWorld___c_c *v41; // x0
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v43; // x8
  System_Func_TSource__bool__o *_9__311_2; // x20
  Cordon_Domain_GameWorld___c_o *v45; // x21
  System_Func_NativeZone__bool__o **p__9__311_2; // x0
  __int64 v47; // x0
  System_InvalidOperationException_o *v48; // x19
  void *v49; // x0
  System_String_o *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0

  v2 = this;
  if ( (byte_2077038 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<int[]>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&System.Func<int[], bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`int[][]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077038 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_64;
  adaptive = State->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_64;
  if ( (unsigned int)(adaptive->fields.pressure + 100) >= 0xC9 )
  {
    v53 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v48 = (System_InvalidOperationException_o *)sub_CB6D70(v53);
    v49 = &StringLiteral_3539;
    goto LABEL_66;
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`int[][]_TypeInfo`, 4);
  if ( this == nullptr )
    goto LABEL_64;
  v5 = this;
  if ( LODWORD(this->fields.combatFrames) == 0 )
    goto LABEL_63;
  farmHourCaps = adaptive->fields.farmHourCaps;
  *(_QWORD *)&this->fields.combatFrameCursor = farmHourCaps;
  sub_CB6AC8(&this->fields.combatFrameCursor, farmHourCaps);
  if ( ((__int64)v5->fields.combatFrames & 0xFFFFFFFE) == 0
    || (farmDayCaps = (int64_t)adaptive->fields.farmDayCaps,
        v5->fields.combatRecordedTick = farmDayCaps,
        sub_CB6AC8(&v5->fields.combatRecordedTick, farmDayCaps),
        LODWORD(v5->fields.combatFrames) <= 2)
    || (cooldownMin = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)adaptive->fields.cooldownMin,
        v5->fields.psiImpacts = cooldownMin,
        sub_CB6AC8(&v5->fields.psiImpacts, cooldownMin),
        ((__int64)v5->fields.combatFrames & 0xFFFFFFFC) == 0) )
  {
LABEL_63:
    sub_CB6D88(this);
  }
  cooldownMax = (Cordon_Domain_Catalog_o *)adaptive->fields.cooldownMax;
  v5->fields.Catalog = cooldownMax;
  v10 = sub_CB6AC8(&v5->fields.Catalog, cooldownMax);
  v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v10 = j_il2cpp_runtime_class_init(*(long double *)&v10);
    v11 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v11->static_fields;
  _9__311_0 = (System_Func_TSource__bool__o *)static_fields->__9__311_0;
  if ( _9__311_0 == nullptr )
  {
    if ( *(&v11->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v10);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v14 = static_fields->__9;
    _9__311_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<int[], bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__311_0,
      v14,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_0()`,
      0);
    p__9__311_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__311_0;
    *p__9__311_0 = (System_Func_int____bool__o *)_9__311_0;
    sub_CB6AC8(p__9__311_0, _9__311_0);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v5,
                                        _9__311_0,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<int[]>());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v54 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v48 = (System_InvalidOperationException_o *)sub_CB6D70(v54);
    v49 = &StringLiteral_3467;
LABEL_66:
    v50 = (System_String_o *)sub_CB6B30(v49);
    System.InvalidOperationException$$.ctor_27416484(v48, v50, nullptr);
    v51 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFarmPolicy());
    sub_CB6C44(v48, v51);
  }
  v18 = 8;
  do
  {
    v19 = adaptive->fields.farmHourCaps;
    if ( v19 == nullptr )
      goto LABEL_64;
    v20 = v18 - 8;
    if ( (unsigned int)(v18 - 8) >= LODWORD(v19->max_length) )
      goto LABEL_63;
    v21 = *((_DWORD *)&v19->obj.klass + v18);
    if ( v21 < 1 )
      goto LABEL_65;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
    }
    p_klass = &this->fields.PreviewRespawn->klass;
    v23 = p_klass[1];
    if ( v23 == 0 )
      goto LABEL_64;
    if ( v20 >= *(_DWORD *)(v23 + 24) )
      goto LABEL_63;
    if ( v21 > *(_DWORD *)(v23 + 4 * v18) )
      goto LABEL_65;
    v24 = adaptive->fields.farmDayCaps;
    if ( v24 == nullptr )
      goto LABEL_64;
    if ( v20 >= LODWORD(v24->max_length) )
      goto LABEL_63;
    v25 = adaptive->fields.farmHourCaps;
    if ( v25 == nullptr )
      goto LABEL_64;
    if ( v20 >= LODWORD(v25->max_length) )
      goto LABEL_63;
    v26 = *((_DWORD *)&v24->obj.klass + v18);
    if ( v26 < *((_DWORD *)&v25->obj.klass + v18) )
      goto LABEL_65;
    if ( HIDWORD(this->fields.PreviewRaidSites) == 0 )
    {
      *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
      p_klass = &Cordon.Domain.GameWorld_TypeInfo->static_fields->PausedLauncherIds;
    }
    v27 = p_klass[2];
    if ( v27 == 0 )
      goto LABEL_64;
    if ( v20 >= *(_DWORD *)(v27 + 24) )
      goto LABEL_63;
    if ( v26 > *(_DWORD *)(v27 + 4 * v18) )
      goto LABEL_65;
    v28 = adaptive->fields.cooldownMin;
    if ( v28 == nullptr )
      goto LABEL_64;
    if ( v20 >= LODWORD(v28->max_length) )
      goto LABEL_63;
    v29 = *((_DWORD *)&v28->obj.klass + v18);
    if ( v29 < 100 )
      goto LABEL_65;
    v30 = adaptive->fields.cooldownMax;
    if ( v30 == nullptr )
      goto LABEL_64;
    if ( v20 >= LODWORD(v30->max_length) )
      goto LABEL_63;
    v31 = *((_DWORD *)&v30->obj.klass + v18);
    if ( v31 < v29 || v31 >= 301 )
    {
LABEL_65:
      v47 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v48 = (System_InvalidOperationException_o *)sub_CB6D70(v47);
      v49 = &StringLiteral_3466;
      goto LABEL_66;
    }
    ++v18;
  }
  while ( (_DWORD)v18 != 11 );
  artifactSpawnUtc = adaptive->fields.artifactSpawnUtc;
  if ( HIDWORD(this->fields.PreviewRaidSites) == 0 )
    j_il2cpp_runtime_class_init(v17);
  if ( !`Cordon.Domain.GameWorld$$<ValidateFarmPolicy>g__Valid|311_1`(artifactSpawnUtc, 48, v16) )
    goto LABEL_67;
  cacheRefillUtc = adaptive->fields.cacheRefillUtc;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v34);
  if ( !`Cordon.Domain.GameWorld$$<ValidateFarmPolicy>g__Valid|311_1`(cacheRefillUtc, 36, v33) )
    goto LABEL_67;
  mutantSpawnUtc = adaptive->fields.mutantSpawnUtc;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld$$<ValidateFarmPolicy>g__Valid|311_1`(
                                        mutantSpawnUtc,
                                        240,
                                        v36);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_67;
  v40 = v2->fields.State;
  if ( v40 == nullptr )
LABEL_64:
    sub_CB6D80(this);
  v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v40->fields.nativeZones;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v39 = j_il2cpp_runtime_class_init(v39);
    v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v43 = v41->static_fields;
  _9__311_2 = (System_Func_TSource__bool__o *)v43->__9__311_2;
  if ( _9__311_2 == nullptr )
  {
    if ( *(&v41->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v39);
      v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v45 = v43->__9;
    _9__311_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__311_2,
      v45,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFarmPolicy>b__311_2()`,
      0);
    p__9__311_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__311_2;
    *p__9__311_2 = (System_Func_NativeZone__bool__o *)_9__311_2;
    sub_CB6AC8(p__9__311_2, _9__311_2);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         nativeZones,
         _9__311_2,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>()) )
  {
LABEL_67:
    v52 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v48 = (System_InvalidOperationException_o *)sub_CB6D70(v52);
    v49 = &StringLiteral_3468;
    goto LABEL_66;
  }
}

