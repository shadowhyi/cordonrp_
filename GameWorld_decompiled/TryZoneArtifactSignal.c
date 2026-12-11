// Function: TryZoneArtifactSignal
// Signature: private bool TryZoneArtifactSignal(out WorldEvent e) { }
// Resolved:  0x01061484 (via va)
// Source:    RVA 0x1061484, Offset 0x105D484, VA 0x1061484

bool Cordon.Domain.GameWorld$$TryZoneArtifactSignal(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o **e,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  Cordon_Domain_WorldEvent_o *emissionFinds; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x21
  System_Func_TSource__bool__o *v9; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x21
  __n128 v11; // q0
  Cordon_Domain_GameWorld___c_c *v12; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__624_0; // x22
  Cordon_Domain_GameWorld___c_o *v15; // x23
  System_Func_NativeZone__string__o **p__9__624_0; // x0
  System_StringComparer_c *v17; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  const MethodInfo *v19; // x1
  Cordon_Domain_WorldEvent_o *v20; // x21
  int32_t v21; // w28
  long double v22; // q0
  int v23; // w8
  Cordon_Domain_GameWorld___c__DisplayClass624_0_o *v24; // x22
  unsigned int kind; // w9
  int v26; // w8
  Cordon_Domain_NativeZone_o *v27; // x1
  Cordon_Domain_Point_o **p_fields; // x23
  System_Func_TSource__bool__o *v29; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x24
  System_Func_TSource__TKey__o *v31; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x0
  const MethodInfo *v34; // x2
  Cordon_Domain_WorldEvent_o *v35; // x22
  const MethodInfo *v36; // x1
  int v37; // w8
  Cordon_Domain_WorldEvent_o *v38; // x23
  __int64 v39; // x29
  Cordon_Domain_NativeZone_o *v40; // x24
  const MethodInfo *v41; // x2
  System_Collections_Generic_List_string__o *finds; // x8
  const MethodInfo *v43; // x3
  System_Collections_Generic_List_string__o *v44; // x8
  unsigned int v45; // w25
  int32_t v46; // w1
  int v47; // w26
  __int64 v48; // x8
  __int64 v49; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x25
  System_Func_TSource__bool__o *v51; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  Cordon_Domain_WorldEvent_o *v53; // x25
  const MethodInfo *v54; // x4
  float v55; // s0
  int v56; // w9
  float v57; // s0
  int v58; // w8
  System_String_o *v59; // x27
  __int64 v60; // x25
  const MethodInfo *v61; // x1
  System_String_o *Id; // x0
  System_String_o *v63; // x1
  Cordon_Domain_WorldState_o *v64; // x8
  System_String_o *v65; // x8
  _QWORD *v66; // x9
  __int64 kind_low; // x10
  __int64 v68; // x8
  System_String_o *v69; // x8
  Il2CppObject *v70; // x1
  _QWORD *v71; // x9
  __int64 v72; // x10
  __int64 v73; // x8
  const MethodInfo *v74; // x2
  Cordon_Domain_WorldEvent_o **v76; // [xsp+0h] [xbp-80h]
  int v77; // [xsp+Ch] [xbp-74h]
  Cordon_Domain_Point_o position; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_20770E2 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.EmissionFind_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, string>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalArtifactSource());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidEmissionItem());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryZoneArtifactSignal>b__624_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass624_0.<TryZoneArtifactSignal>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass624_0.<TryZoneArtifactSignal>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass624_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7732);
    sub_CB6B1C(&StringLiteral_10661);
    byte_20770E2 = 1;
  }
  position = 0;
  *e = nullptr;
  sub_CB6AC8(e, 0);
  emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v5);
  if ( ((unsigned __int8)emissionFinds & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_78;
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v9, this, Method$Cordon.Domain.GameWorld.NaturalArtifactSource(), 0);
    v10 = System.Linq.Enumerable$$Where<object>(
            nativeZones,
            v9,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
    v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v11 = j_il2cpp_runtime_class_init(*(long double *)&v11);
      v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v12->static_fields;
    _9__624_0 = (System_Func_TSource__TKey__o *)static_fields->__9__624_0;
    if ( _9__624_0 == nullptr )
    {
      if ( *(&v12->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v11);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v15 = static_fields->__9;
      _9__624_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__624_0,
        v15,
        `Method$Cordon.Domain.GameWorld.<>c.<TryZoneArtifactSignal>b__624_0()`,
        0);
      p__9__624_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__624_0;
      *p__9__624_0 = (System_Func_NativeZone__string__o *)_9__624_0;
      v11 = sub_CB6AC8(p__9__624_0, _9__624_0);
    }
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      v11 = j_il2cpp_runtime_class_init(*(long double *)&v11);
    if ( byte_207662D == 0 )
    {
      sub_CB6B1C(&System.StringComparer_TypeInfo);
      byte_207662D = 1;
    }
    v17 = System.StringComparer_TypeInfo;
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v11);
      v17 = System.StringComparer_TypeInfo;
    }
    v18 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                                 v10,
                                                                 _9__624_0,
                                                                 (System_Collections_Generic_IComparer_TKey__o *)v17->static_fields->s_ordinal,
                                                                 (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, string>());
    emissionFinds = (Cordon_Domain_WorldEvent_o *)System.Linq.Enumerable$$ToArray<object>(
                                                    v18,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NativeZone>());
    if ( emissionFinds == nullptr )
LABEL_78:
      sub_CB6D80(emissionFinds);
    v20 = emissionFinds;
    if ( emissionFinds->fields.kind != nullptr )
    {
      v76 = e;
      v21 = 0;
      *(float *)&v22 = Cordon.Domain.GameWorld$$Random(this, v19) * (float)SLODWORD(emissionFinds->fields.kind);
      if ( *(float *)&v22 == INFINITY )
        v23 = 0x80000000;
      else
        v23 = (int)*(float *)&v22;
      v77 = v23;
      while ( 1 )
      {
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v22);
        if ( v21 >= System.Math$$Min_27420944(12, (int32_t)v20->fields.kind, nullptr) )
          break;
        v24 = (Cordon_Domain_GameWorld___c__DisplayClass624_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass624_0_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass624_0$$.ctor`(v24, nullptr);
        kind = (unsigned int)v20->fields.kind;
        v26 = (v21 + v77) % (int)kind;
        if ( v26 >= kind )
          goto LABEL_79;
        if ( v24 == nullptr )
          goto LABEL_78;
        v27 = *((Cordon_Domain_NativeZone_o **)&v20->fields.name + v26);
        v24->fields.center = v27;
        p_fields = (Cordon_Domain_Point_o **)&v24->fields;
        sub_CB6AC8(&v24->fields, v27);
        v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v29,
          v24,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass624_0.<TryZoneArtifactSignal>b__1()`,
          0);
        v30 = System.Linq.Enumerable$$Where<object>(
                (System_Collections_Generic_IEnumerable_TSource__o *)v20,
                v29,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
        v31 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
        System.Func<object, float>$$.ctor(
          v31,
          v24,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass624_0.<TryZoneArtifactSignal>b__2()`,
          0);
        v32 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                     v30,
                                                                     v31,
                                                                     (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
        v33 = System.Linq.Enumerable$$Take<object>(
                v32,
                6,
                (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
        emissionFinds = (Cordon_Domain_WorldEvent_o *)System.Linq.Enumerable$$ToArray<object>(
                                                        v33,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NativeZone>());
        if ( emissionFinds == nullptr )
          goto LABEL_78;
        v35 = emissionFinds;
        if ( SLODWORD(emissionFinds->fields.kind) >= 2 )
        {
          if ( *p_fields == nullptr )
            goto LABEL_78;
          emissionFinds = Cordon.Domain.GameWorld$$NewZoneEvent(
                            this,
                            (System_String_o *)StringLiteral_10661,
                            (*p_fields)[6],
                            600.0,
                            v34);
          v37 = (int)v35->fields.kind;
          v38 = emissionFinds;
          if ( v37 >= 1 )
          {
            v39 = 0;
            while ( (unsigned int)v39 < v37 )
            {
              v40 = *((Cordon_Domain_NativeZone_o **)&v35->fields.name + v39);
              emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v36);
              if ( ((unsigned __int8)emissionFinds & 1) == 0 )
                goto LABEL_72;
              if ( v38 == nullptr )
                goto LABEL_78;
              finds = v38->fields.finds;
              if ( finds == nullptr )
                goto LABEL_78;
              if ( finds->fields._size > 2 )
                goto LABEL_74;
              if ( v40 == nullptr )
                goto LABEL_78;
              emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$ArtifactFamily(
                                                              this,
                                                              v40->fields.profile,
                                                              v41);
              v44 = v38->fields.finds;
              if ( v44 == nullptr )
                goto LABEL_78;
              v45 = (unsigned int)emissionFinds;
              if ( v44->fields._size != 0 )
                v46 = 2;
              else
                v46 = 3;
              emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$BalancedTier(this, v46, false, v43);
              if ( (v45 & 0x80000000) == 0 )
              {
                v47 = (int)emissionFinds;
                emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld_TypeInfo;
                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                {
                  j_il2cpp_runtime_class_init(v22);
                  emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld_TypeInfo;
                }
                v48 = *(_QWORD *)(*(_QWORD *)&emissionFinds[1].fields.position + 24LL);
                if ( v48 == 0 )
                  goto LABEL_78;
                if ( v45 >= *(_DWORD *)(v48 + 24) )
                  break;
                v49 = *(_QWORD *)(v48 + 8LL * v45 + 32);
                if ( v49 == 0 )
                  goto LABEL_78;
                if ( (unsigned int)(v47 - 1) >= *(_DWORD *)(v49 + 24) )
                  break;
                v50 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v49 + 8LL * (v47 - 1) + 32);
                v51 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(v51, this, Method$Cordon.Domain.GameWorld.ValidEmissionItem(), 0);
                v52 = System.Linq.Enumerable$$Where<object>(
                        v50,
                        v51,
                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
                emissionFinds = (Cordon_Domain_WorldEvent_o *)System.Linq.Enumerable$$ToArray<object>(
                                                                v52,
                                                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
                if ( emissionFinds == nullptr )
                  goto LABEL_78;
                v53 = emissionFinds;
                if ( emissionFinds->fields.kind != nullptr )
                {
                  v55 = Cordon.Domain.GameWorld$$Random(this, v36);
                  v56 = (int)v53->fields.kind;
                  v57 = v55 * (float)v56;
                  v58 = (int)v57;
                  if ( v57 == INFINITY )
                    v58 = 0x80000000;
                  if ( v58 >= (unsigned int)v56 )
                    break;
                  v59 = *(&v53->fields.name + v58);
                  emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$TryNaturalArtifactSite(
                                                                  this,
                                                                  v40,
                                                                  v59,
                                                                  &position,
                                                                  v54);
                  if ( ((unsigned __int8)emissionFinds & 1) != 0 )
                  {
                    emissionFinds = (Cordon_Domain_WorldEvent_o *)Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(
                                                                    this,
                                                                    position,
                                                                    v36);
                    if ( ((unsigned __int8)emissionFinds & 1) == 0 )
                    {
                      v60 = sub_CB6D70(Cordon.Domain.EmissionFind_TypeInfo);
                      Cordon.Domain.EmissionFind$$.ctor((Cordon_Domain_EmissionFind_o *)v60, nullptr);
                      Id = Cordon.Domain.GameWorld$$NextId(this, v61);
                      emissionFinds = (Cordon_Domain_WorldEvent_o *)System.String$$Concat(
                                                                      (System_String_o *)StringLiteral_7732,
                                                                      Id,
                                                                      nullptr);
                      if ( v60 == 0 )
                        goto LABEL_78;
                      *(_QWORD *)(v60 + 16) = emissionFinds;
                      sub_CB6AC8(v60 + 16, emissionFinds);
                      v63 = v40->fields.id;
                      *(_QWORD *)(v60 + 24) = v63;
                      sub_CB6AC8(v60 + 24, v63);
                      *(_QWORD *)(v60 + 32) = v59;
                      sub_CB6AC8(v60 + 32, v59);
                      *(Cordon_Domain_Point_o *)(v60 + 40) = position;
                      v64 = this->fields.State;
                      if ( v64 == nullptr )
                        goto LABEL_78;
                      emissionFinds = (Cordon_Domain_WorldEvent_o *)v64->fields.emissionFinds;
                      *(double *)(v60 + 48) = v64->fields.time;
                      if ( emissionFinds == nullptr )
                        goto LABEL_78;
                      v65 = emissionFinds->fields.id;
                      v66 = Method$System.Collections.Generic.List<EmissionFind>.Add();
                      ++HIDWORD(emissionFinds->fields.kind);
                      if ( v65 == nullptr )
                        goto LABEL_78;
                      kind_low = SLODWORD(emissionFinds->fields.kind);
                      if ( (unsigned int)kind_low >= LODWORD(v65[1].klass) )
                      {
                        System.Collections.Generic.List<object>$$AddWithResize(
                          (System_Collections_Generic_List_object__o *)emissionFinds,
                          (Il2CppObject *)v60,
                          *(const MethodInfo_1574508 **)(*(_QWORD *)(v66[4] + 192LL) + 112LL));
                      }
                      else
                      {
                        v68 = (__int64)v65 + 8 * kind_low;
                        LODWORD(emissionFinds->fields.kind) = kind_low + 1;
                        *(_QWORD *)(v68 + 32) = v60;
                        sub_CB6AC8(v68 + 32, v60);
                      }
                      emissionFinds = (Cordon_Domain_WorldEvent_o *)v38->fields.finds;
                      if ( emissionFinds == nullptr )
                        goto LABEL_78;
                      v69 = emissionFinds->fields.id;
                      v70 = *(Il2CppObject **)(v60 + 16);
                      v71 = Method$System.Collections.Generic.List<string>.Add();
                      ++HIDWORD(emissionFinds->fields.kind);
                      if ( v69 == nullptr )
                        goto LABEL_78;
                      v72 = SLODWORD(emissionFinds->fields.kind);
                      if ( (unsigned int)v72 >= LODWORD(v69[1].klass) )
                      {
                        System.Collections.Generic.List<object>$$AddWithResize(
                          (System_Collections_Generic_List_object__o *)emissionFinds,
                          v70,
                          *(const MethodInfo_1574508 **)(*(_QWORD *)(v71[4] + 192LL) + 112LL));
                      }
                      else
                      {
                        v73 = (__int64)v69 + 8 * v72;
                        LODWORD(emissionFinds->fields.kind) = v72 + 1;
                        *(_QWORD *)(v73 + 32) = v70;
                        sub_CB6AC8(v73 + 32, v70);
                      }
                      Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v74);
                    }
                  }
                }
              }
              v37 = (int)v35->fields.kind;
              if ( (int)++v39 >= v37 )
                goto LABEL_73;
            }
LABEL_79:
            sub_CB6D88(emissionFinds);
          }
LABEL_72:
          if ( v38 == nullptr )
            goto LABEL_78;
LABEL_73:
          finds = v38->fields.finds;
          if ( finds == nullptr )
            goto LABEL_78;
LABEL_74:
          if ( finds->fields._size != 0 )
          {
            *v76 = v38;
            sub_CB6AC8(v76, v38);
            return true;
          }
        }
        ++v21;
      }
    }
  }
  return false;
}

