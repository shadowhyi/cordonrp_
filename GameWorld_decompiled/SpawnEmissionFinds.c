// Function: SpawnEmissionFinds
// Signature: private void SpawnEmissionFinds() { }
// Resolved:  0x0103A958 (via va)
// Source:    RVA 0x103A958, Offset 0x1036958, VA 0x103A958

void Cordon.Domain.GameWorld$$SpawnEmissionFinds(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2
  void *v5; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x20
  System_Func_TSource__bool__o *v8; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x20
  System_Func_TSource__TKey__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  const MethodInfo *v12; // x2
  int v13; // w8
  void *v14; // x20
  unsigned int v15; // w27
  Cordon_Domain_NativeZone_o *v16; // x21
  Cordon_Domain_GameWorld___c__DisplayClass483_1_o *v17; // x23
  const MethodInfo *v18; // x1
  const MethodInfo *v19; // x1
  int32_t v20; // w22
  const MethodInfo *v21; // x1
  bool HasWorldLegendary; // w0
  const MethodInfo *v23; // x4
  System_String_o *v24; // x22
  float v25; // s8
  __int64 v26; // x25
  System_String_o *id; // x1
  System_String_o *profile; // x1
  Cordon_Domain_Point_o position; // x8
  Cordon_Domain_Anomaly_o *v30; // x26
  System_String_o *v31; // x1
  Cordon_Domain_GameWorld___c__DisplayClass483_1_Fields *p_fields; // x24
  const MethodInfo *v33; // x4
  Cordon_Domain_WorldState_o *v34; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x25
  System_Func_TSource__bool__o *v36; // x26
  Cordon_Domain_WorldState_o *v37; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x25
  System_Func_TSource__bool__o *v39; // x26
  Cordon_Domain_WorldState_o *v40; // x8
  System_Collections_Generic_List_object__o *v41; // x23
  __int64 v42; // x25
  const MethodInfo *v43; // x1
  System_String_o *v44; // x0
  System_String_o *v45; // x1
  Cordon_Domain_WorldState_o *v46; // x8
  System_Object_array *items; // x8
  _QWORD *v48; // x9
  __int64 size; // x10
  Il2CppClass **v50; // x0
  const MethodInfo *v51; // x2
  const MethodInfo *v52; // x2
  const MethodInfo *v53; // x1
  long double v54; // q0
  Cordon_Domain_WorldState_o *v55; // x8
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  Cordon_Domain_GameWorld___c_c *v57; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__483_5; // x21
  Cordon_Domain_GameWorld___c_o *v60; // x22
  System_Func_Anomaly__bool__o **p__9__483_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x20
  System_Func_TSource__TKey__o *v63; // x21
  __int64 v64; // x8
  void *v65; // x20
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 i; // x20
  __int64 v71; // x8
  __int64 v72; // x9
  int *v73; // x10
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  __int64 v80; // x20
  const MethodInfo *v81; // x1
  _BOOL8 v82; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v84; // x0
  Cordon_Domain_AnomalyDef_o *v85; // x21
  const MethodInfo *v86; // x2
  const MethodInfo *v87; // x3
  _BOOL8 v88; // x0
  const MethodInfo *v89; // x2
  int32_t v90; // w22
  const MethodInfo *v91; // x1
  bool v92; // w0
  const MethodInfo *v93; // x4
  System_String_o *v94; // x22
  const MethodInfo *v95; // x4
  __int64 v96; // x0
  const MethodInfo *v97; // x2
  Cordon_Domain_WorldState_o *v98; // x8
  __int64 v99; // x8
  __int64 v100; // x9
  int *v101; // x10
  __int64 v102; // x0
  Cordon_Domain_WorldState_o *v103; // x20
  double time; // d8
  float v105; // s0
  const MethodInfo *v106; // x2
  __int64 v107; // [xsp+18h] [xbp-68h]

  if ( (byte_2077082 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AnomalyDef_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.EmissionFind_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, float>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_6()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Add());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SpawnEmissionFinds>b__483_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_1.<SpawnEmissionFinds>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_1.<SpawnEmissionFinds>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass483_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7732);
    sub_CB6B1C(&StringLiteral_8465);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077082 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v2)
    && (!System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr)
     || !System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8465, nullptr)) )
  {
    v5 = (void *)Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v4);
    State = this->fields.State;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      if ( State == nullptr )
        goto LABEL_95;
      if ( State->fields.nextNaturalFindAt > State->fields.time )
        return;
    }
    else if ( State == nullptr )
    {
      goto LABEL_95;
    }
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v8, this, `Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_0()`, 0);
    v9 = System.Linq.Enumerable$$Where<object>(
           nativeZones,
           v8,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
    v10 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
    System.Func<object, float>$$.ctor(v10, this, `Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_1()`, 0);
    v11 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                 v9,
                                                                 v10,
                                                                 (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    v5 = System.Linq.Enumerable$$ToArray<object>(
           v11,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NativeZone>());
    if ( v5 == nullptr )
LABEL_95:
      sub_CB6D80(v5);
    v13 = *((_DWORD *)v5 + 6);
    v14 = v5;
    if ( v13 >= 1 )
    {
      v15 = 0;
      while ( 1 )
      {
        if ( v15 >= v13 )
          sub_CB6D88(v5);
        v16 = *((Cordon_Domain_NativeZone_o **)v14 + (int)v15 + 4);
        v17 = (Cordon_Domain_GameWorld___c__DisplayClass483_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass483_1_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass483_1$$.ctor`(v17, nullptr);
        if ( v17 == nullptr )
          goto LABEL_95;
        v17->fields.__4__this = this;
        sub_CB6AC8(&v17->fields.__4__this, this);
        v5 = (void *)Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v18);
        if ( ((unsigned __int8)v5 & 1) == 0 )
          goto LABEL_38;
        if ( v16 == nullptr )
          goto LABEL_95;
        v5 = (void *)Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
                       this,
                       v16->fields.position,
                       v16->fields.radius,
                       v19);
        if ( ((unsigned __int8)v5 & 1) != 0 )
        {
          v20 = Cordon.Domain.GameWorld$$ArtifactFamily(this, v16->fields.profile, v12);
          HasWorldLegendary = Cordon.Domain.GameWorld$$HasWorldLegendary(this, v21);
          v24 = Cordon.Domain.GameWorld$$RollEmissionItem(
                  this,
                  v20,
                  !HasWorldLegendary,
                  (System_String_o *)StringLiteral_1,
                  v23);
          v5 = (void *)System.String$$op_Equality(v24, (System_String_o *)StringLiteral_1, nullptr);
          if ( ((unsigned __int8)v5 & 1) == 0 )
          {
            v25 = Cordon.Domain.GameWorld$$NativeArtifactRadius(this, v16, v12);
            v26 = sub_CB6D70(Cordon.Domain.AnomalyDef_TypeInfo);
            Cordon.Domain.AnomalyDef$$.ctor((Cordon_Domain_AnomalyDef_o *)v26, nullptr);
            if ( v26 == 0 )
              goto LABEL_95;
            id = v16->fields.id;
            *(_QWORD *)(v26 + 16) = id;
            sub_CB6AC8(v26 + 16, id);
            profile = v16->fields.profile;
            *(_QWORD *)(v26 + 32) = profile;
            sub_CB6AC8(v26 + 32, profile);
            *(_QWORD *)(v26 + 40) = v24;
            sub_CB6AC8(v26 + 40, v24);
            position = v16->fields.position;
            *(float *)(v26 + 56) = v25;
            *(Cordon_Domain_Point_o *)(v26 + 48) = position;
            v30 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(Cordon.Domain.Anomaly_TypeInfo);
            Cordon.Domain.Anomaly$$.ctor(v30, nullptr);
            if ( v30 == nullptr )
              goto LABEL_95;
            v31 = v16->fields.id;
            v30->fields.id = v31;
            sub_CB6AC8(&v30->fields, v31);
            v17->fields.site = v30;
            p_fields = &v17->fields;
            sub_CB6AC8(&v17->fields, v30);
            v5 = (void *)Cordon.Domain.GameWorld$$TryPlaceArtifact(
                           this,
                           v17->fields.site,
                           (Cordon_Domain_AnomalyDef_o *)v26,
                           v16->fields.id,
                           v33);
            if ( ((unsigned __int8)v5 & 1) != 0 )
            {
              v34 = this->fields.State;
              if ( v34 == nullptr )
                goto LABEL_95;
              players = (System_Collections_Generic_IEnumerable_TSource__o *)v34->fields.players;
              v36 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v36,
                v17,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_1.<SpawnEmissionFinds>b__3()`,
                0);
              v5 = (void *)System.Linq.Enumerable$$Any<object>_19928772(
                             players,
                             v36,
                             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
              if ( ((unsigned __int8)v5 & 1) == 0 )
              {
                v37 = this->fields.State;
                if ( v37 == nullptr )
                  goto LABEL_95;
                emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)v37->fields.emissionFinds;
                v39 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v39,
                  v17,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_1.<SpawnEmissionFinds>b__4()`,
                  0);
                v5 = (void *)System.Linq.Enumerable$$Any<object>_19928772(
                               emissionFinds,
                               v39,
                               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
                if ( ((unsigned __int8)v5 & 1) == 0 )
                {
                  v40 = this->fields.State;
                  if ( v40 == nullptr )
                    goto LABEL_95;
                  v41 = (System_Collections_Generic_List_object__o *)v40->fields.emissionFinds;
                  v42 = sub_CB6D70(Cordon.Domain.EmissionFind_TypeInfo);
                  Cordon.Domain.EmissionFind$$.ctor((Cordon_Domain_EmissionFind_o *)v42, nullptr);
                  v44 = Cordon.Domain.GameWorld$$NextId(this, v43);
                  v5 = System.String$$Concat((System_String_o *)StringLiteral_7732, v44, nullptr);
                  if ( v42 == 0 )
                    goto LABEL_95;
                  *(_QWORD *)(v42 + 16) = v5;
                  sub_CB6AC8(v42 + 16, v5);
                  v45 = v16->fields.id;
                  *(_QWORD *)(v42 + 24) = v45;
                  sub_CB6AC8(v42 + 24, v45);
                  *(_QWORD *)(v42 + 32) = v24;
                  sub_CB6AC8(v42 + 32, v24);
                  if ( p_fields->site == nullptr )
                    goto LABEL_95;
                  *(Cordon_Domain_Point_o *)(v42 + 40) = p_fields->site->fields.artifactPosition;
                  v46 = this->fields.State;
                  if ( v46 == nullptr )
                    goto LABEL_95;
                  *(double *)(v42 + 48) = v46->fields.time;
                  if ( v41 == nullptr )
                    goto LABEL_95;
                  items = v41->fields._items;
                  v48 = Method$System.Collections.Generic.List<EmissionFind>.Add();
                  ++v41->fields._version;
                  if ( items == nullptr )
                    goto LABEL_95;
                  size = v41->fields._size;
                  if ( (unsigned int)size >= LODWORD(items->max_length) )
                  {
                    System.Collections.Generic.List<object>$$AddWithResize(
                      v41,
                      (Il2CppObject *)v42,
                      *(const MethodInfo_1574508 **)(*(_QWORD *)(v48[4] + 192LL) + 112LL));
                  }
                  else
                  {
                    v50 = &items->obj.klass + size;
                    v41->fields._size = size + 1;
                    v50[4] = (Il2CppClass *)v42;
                    sub_CB6AC8(v50 + 4, v42);
                  }
                  Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v51);
                  v5 = (void *)Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v52);
                  if ( ((unsigned __int8)v5 & 1) != 0 )
                    break;
                }
              }
            }
          }
        }
        v13 = *((_DWORD *)v14 + 6);
        if ( (int)++v15 >= v13 )
          goto LABEL_38;
      }
      v103 = this->fields.State;
      if ( v103 != nullptr )
      {
        time = v103->fields.time;
        v105 = Cordon.Domain.GameWorld$$Random(this, v53);
        v103->fields.nextNaturalFindAt = time
                                       + Cordon.Domain.GameWorld$$FarmDelay(
                                           this,
                                           (float)(v105 * 1800.0) + 3600.0,
                                           5,
                                           v106);
        return;
      }
      goto LABEL_95;
    }
LABEL_38:
    v5 = (void *)Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v12);
    if ( ((unsigned __int8)v5 & 1) == 0 )
    {
      v55 = this->fields.State;
      if ( v55 == nullptr )
        goto LABEL_95;
      anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v55->fields.anomalies;
      v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v54 = j_il2cpp_runtime_class_init(v54);
        v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v57->static_fields;
      _9__483_5 = (System_Func_TSource__bool__o *)static_fields->__9__483_5;
      if ( _9__483_5 == nullptr )
      {
        if ( *(&v57->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v54);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v60 = static_fields->__9;
        _9__483_5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__483_5,
          v60,
          `Method$Cordon.Domain.GameWorld.<>c.<SpawnEmissionFinds>b__483_5()`,
          0);
        p__9__483_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__483_5;
        *p__9__483_5 = (System_Func_Anomaly__bool__o *)_9__483_5;
        sub_CB6AC8(p__9__483_5, _9__483_5);
      }
      v62 = System.Linq.Enumerable$$Where<object>(
              anomalies,
              _9__483_5,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
      v63 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, float>_TypeInfo);
      System.Func<object, float>$$.ctor(v63, this, `Method$Cordon.Domain.GameWorld.<SpawnEmissionFinds>b__483_6()`, 0);
      v5 = System.Linq.Enumerable$$OrderBy<object, float>(
             v62,
             v63,
             (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
      if ( v5 == nullptr )
        goto LABEL_95;
      v64 = *(_QWORD *)v5;
      v65 = v5;
      v66 = *(unsigned __int16 *)(*(_QWORD *)v5 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v5 + 302LL) != 0 )
      {
        v67 = (int *)(*(_QWORD *)(v64 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerable_Anomaly__c **)v67 - 1) != System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo )
        {
          --v66;
          v67 += 4;
          if ( v66 == 0 )
            goto LABEL_51;
        }
        v68 = v64 + 16LL * *v67 + 312;
      }
      else
      {
LABEL_51:
        v68 = sub_CEE33C(v5, System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo, 0);
      }
      v69 = (*(__int64 (__fastcall **)(void *, _QWORD))v68)(v65, *(_QWORD *)(v68 + 8));
      v107 = v69;
      if ( v69 == 0 )
        sub_CB6D80(0);
      for ( i = v69; ; i = v107 )
      {
        v71 = *(_QWORD *)i;
        v72 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
        if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
        {
          v73 = (int *)(*(_QWORD *)(v71 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v73 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v72;
            v73 += 4;
            if ( v72 == 0 )
              goto LABEL_59;
          }
          v74 = v71 + 16LL * *v73 + 312;
        }
        else
        {
LABEL_59:
          v74 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
        }
        v75 = (*(__int64 (__fastcall **)(__int64, _QWORD))v74)(i, *(_QWORD *)(v74 + 8));
        if ( (v75 & 1) == 0 )
          break;
        if ( v107 == 0 )
          sub_CB6D80(v75);
        v76 = *(_QWORD *)v107;
        v77 = *(unsigned __int16 *)(*(_QWORD *)v107 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v107 + 302LL) != 0 )
        {
          v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_Anomaly__c **)v78 - 1) != System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo )
          {
            --v77;
            v78 += 4;
            if ( v77 == 0 )
              goto LABEL_67;
          }
          v79 = v76 + 16LL * *v78 + 312;
        }
        else
        {
LABEL_67:
          v79 = sub_CEE33C(v107, System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo, 0);
        }
        v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))v79)(v107, *(_QWORD *)(v79 + 8));
        v82 = Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v81);
        if ( !v82 )
          break;
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v82);
        if ( v80 == 0 )
          sub_CB6D80(v82);
        v84 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
        if ( v84 == nullptr )
          sub_CB6D80(0);
        v85 = (Cordon_Domain_AnomalyDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              v84,
                                              *(Il2CppObject **)(v80 + 16),
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
        if ( Cordon.Domain.GameWorld$$FieldArtifactSource(this, v85, v86) )
        {
          v88 = Cordon.Domain.GameWorld$$FieldArtifactObserved(this, (Cordon_Domain_Anomaly_o *)v80, v85, v87);
          if ( !v88
            && (this->fields.PreviewNaturalFieldRelocation == nullptr
             || (v88 = Cordon.Domain.GameWorld$$TryRelocateNaturalField(this, (Cordon_Domain_Anomaly_o *)v80, v89))) )
          {
            if ( v85 == nullptr )
              sub_CB6D80(v88);
            v90 = Cordon.Domain.GameWorld$$ArtifactFamily(this, v85->fields.kind, v89);
            v92 = Cordon.Domain.GameWorld$$HasWorldLegendary(this, v91);
            v94 = Cordon.Domain.GameWorld$$RollEmissionItem(this, v90, !v92, v85->fields.artifact, v93);
            if ( !System.String$$op_Equality(v94, (System_String_o *)StringLiteral_1, nullptr)
              && Cordon.Domain.GameWorld$$TryPlaceArtifact(
                   this,
                   (Cordon_Domain_Anomaly_o *)v80,
                   v85,
                   (System_String_o *)StringLiteral_1,
                   v95) )
            {
              *(_QWORD *)(v80 + 24) = v94;
              sub_CB6AC8(v80 + 24, v94);
              v98 = this->fields.State;
              *(_BYTE *)(v80 + 56) = 1;
              if ( v98 == nullptr )
                sub_CB6D80(v96);
              *(double *)(v80 + 40) = v98->fields.time;
              Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v97);
            }
          }
        }
      }
      if ( v107 != 0 )
      {
        v99 = *(_QWORD *)v107;
        v100 = *(unsigned __int16 *)(*(_QWORD *)v107 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v107 + 302LL) != 0 )
        {
          v101 = (int *)(*(_QWORD *)(v99 + 176) + 8LL);
          while ( *((System_IDisposable_c **)v101 - 1) != System.IDisposable_TypeInfo )
          {
            --v100;
            v101 += 4;
            if ( v100 == 0 )
              goto LABEL_89;
          }
          v102 = v99 + 16LL * *v101 + 312;
        }
        else
        {
LABEL_89:
          v102 = sub_CEE33C(v107, System.IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v102)(v107, *(_QWORD *)(v102 + 8));
      }
    }
  }
}

