// Function: TryNaturalFind
// Signature: private void TryNaturalFind() { }
// Resolved:  0x01059764 (via va)
// Source:    RVA 0x1059764, Offset 0x1055764, VA 0x1059764

void Cordon.Domain.GameWorld$$TryNaturalFind(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_TSource__o *v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x20
  System_Func_TSource__bool__o *v6; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v7; // x20
  System_Func_TSource__TKey__o *v8; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x0
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x20
  __int64 v12; // x9
  int32_t *p_offset; // x10
  __int64 v14; // x0
  System_Object_array *v15; // x0
  System_Object_array *v16; // x20
  Il2CppClass *v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  System_Object_array *v22; // x20
  Il2CppClass *v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  const MethodInfo *v28; // x2
  Cordon_Domain_NativeZone_o *v29; // x20
  int32_t v30; // w21
  const MethodInfo *v31; // x1
  __int64 v32; // x0
  const MethodInfo *v33; // x3
  float v34; // s0
  int32_t v35; // w1
  int32_t v36; // w22
  long double v37; // q0
  Cordon_Domain_GameWorld_c *v38; // x0
  System_String_array_array_array *emissionPools; // x8
  System_String_array_array *v40; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x21
  System_Func_TSource__bool__o *v42; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v43; // x21
  System_Func_TSource__bool__o *v44; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v45; // x0
  const MethodInfo *v46; // x1
  System_Object_array *v47; // x21
  long double v48; // q0
  float v49; // s8
  int max_length; // w8
  float v51; // s0
  int32_t v52; // w1
  __int64 v53; // x0
  const MethodInfo *v54; // x4
  System_String_o *v55; // x23
  Cordon_Domain_WorldState_o *v56; // x8
  System_Collections_Generic_List_object__o *emissionFinds; // x21
  __int64 v58; // x22
  const MethodInfo *v59; // x1
  System_String_o *Id; // x1
  System_String_o *v61; // x0
  System_String_o *v62; // x1
  __int64 v63; // x0
  Cordon_Domain_WorldState_o *v64; // x8
  System_Object_array *items; // x8
  _QWORD *v66; // x9
  __int64 size; // x10
  Il2CppClass **v68; // x0
  const MethodInfo *v69; // x2
  System_Object_array *v70; // x20
  Il2CppClass *v71; // x8
  __int64 v72; // x9
  int *v73; // x10
  __int64 v74; // x0
  Cordon_Domain_Point_o position; // [xsp+10h] [xbp-80h] BYREF
  System_Object_array *v76; // [xsp+18h] [xbp-78h]

  if ( (byte_207708B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.EmissionFind_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalArtifactSource());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TryNaturalFind>b__494_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TryNaturalFind>b__494_1()`);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidEmissionItem());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Add());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7732);
    byte_207708B = 1;
  }
  position = 0;
  v76 = nullptr;
  v3 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(
                                                              this,
                                                              method);
  if ( ((unsigned __int8)v3 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_77;
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v6, this, Method$Cordon.Domain.GameWorld.NaturalArtifactSource(), 0);
    v7 = System.Linq.Enumerable$$Where<object>(
           nativeZones,
           v6,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
    v8 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
    System.Func<object, float>$$.ctor(v8, this, `Method$Cordon.Domain.GameWorld.<TryNaturalFind>b__494_0()`, 0);
    v9 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                v7,
                                                                v8,
                                                                (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    v3 = System.Linq.Enumerable$$Take<object>(
           v9,
           6,
           (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
    if ( v3 == nullptr )
LABEL_77:
      sub_CB6D80(v3);
    klass = v3->klass;
    v11 = v3;
    v12 = *(unsigned __int16 *)&v3->klass->_2.rank;
    if ( v3->klass->_2.rank != 0u || v3->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &klass->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_NativeZone__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo )
      {
        --v12;
        p_offset += 4;
        if ( v12 == 0 )
          goto LABEL_10;
      }
      v14 = (__int64)&klass->vtable[*p_offset];
    }
    else
    {
LABEL_10:
      v14 = sub_CEE33C(v3, System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo, 0);
    }
    v15 = (System_Object_array *)(*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v14)(
                                   v11,
                                   *(_QWORD *)(v14 + 8));
    v76 = v15;
    if ( v15 == nullptr )
LABEL_49:
      sub_CB6D80(v15);
    v16 = v15;
    while ( 1 )
    {
      v17 = v16->obj.klass;
      v18 = *(unsigned __int16 *)&v16->obj.klass->_2.rank;
      if ( v16->obj.klass->_2.rank != 0u || v16->obj.klass->_2.minimumAlignment != 0u )
      {
        v19 = &v17->_1.interfaceOffsets->offset;
        while ( *((System_Collections_IEnumerator_c **)v19 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_18;
        }
        v20 = (__int64)&v17->vtable[*v19];
      }
      else
      {
LABEL_18:
        v20 = sub_CEE33C(v16, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v21 = (*(__int64 (__fastcall **)(System_Object_array *, _QWORD))v20)(v16, *(_QWORD *)(v20 + 8));
      if ( (v21 & 1) == 0 )
        break;
      v22 = v76;
      if ( v76 == nullptr )
        sub_CB6D80(v21);
      v23 = v76->obj.klass;
      v24 = *(unsigned __int16 *)&v76->obj.klass->_2.rank;
      if ( v76->obj.klass->_2.rank != 0u || v76->obj.klass->_2.minimumAlignment != 0u )
      {
        v25 = &v23->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerator_NativeZone__c **)v25 - 1) != System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo )
        {
          --v24;
          v25 += 4;
          if ( v24 == 0 )
            goto LABEL_26;
        }
        v26 = (__int64)&v23->vtable[*v25];
      }
      else
      {
LABEL_26:
        v26 = sub_CEE33C(v76, System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo, 0);
      }
      v27 = (*(__int64 (__fastcall **)(System_Object_array *, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8));
      v29 = (Cordon_Domain_NativeZone_o *)v27;
      if ( v27 == 0 )
        sub_CB6D80(0);
      v30 = Cordon.Domain.GameWorld$$ArtifactFamily(this, *(System_String_o **)(v27 + 24), v28);
      v34 = Cordon.Domain.GameWorld$$Random(this, v31);
      if ( this == nullptr )
        sub_CB6D80(v32);
      if ( v34 < 0.85f )
        v35 = 1;
      else
        v35 = 2;
      v36 = Cordon.Domain.GameWorld$$BalancedTier(this, v35, false, v33);
      v38 = Cordon.Domain.GameWorld_TypeInfo;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v37);
        v38 = Cordon.Domain.GameWorld_TypeInfo;
      }
      emissionPools = v38->static_fields->emissionPools;
      if ( emissionPools == nullptr )
        sub_CB6D80(v38);
      if ( (unsigned int)v30 >= LODWORD(emissionPools->max_length) )
        sub_CB6D88(v38);
      v40 = emissionPools->m_Items[v30];
      if ( v40 == nullptr )
        sub_CB6D80(v38);
      if ( (unsigned int)(v36 - 1) >= LODWORD(v40->max_length) )
        sub_CB6D88(v38);
      v41 = (System_Collections_Generic_IEnumerable_TSource__o *)v40->m_Items[v36 - 1];
      v42 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v42, this, Method$Cordon.Domain.GameWorld.ValidEmissionItem(), 0);
      v43 = System.Linq.Enumerable$$Where<object>(
              v41,
              v42,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
      v44 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v44, this, `Method$Cordon.Domain.GameWorld.<TryNaturalFind>b__494_1()`, 0);
      v45 = System.Linq.Enumerable$$Where<object>(
              v43,
              v44,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
      v15 = System.Linq.Enumerable$$ToArray<object>(
              v45,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
      v47 = v15;
      if ( v15 == nullptr )
        sub_CB6D80(0);
      if ( v15->max_length != 0 )
      {
        *(float *)&v48 = Cordon.Domain.GameWorld$$Random(this, v46);
        v49 = *(float *)&v48;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v48);
        max_length = v47->max_length;
        v51 = v49 * (float)max_length;
        if ( v51 == INFINITY )
          v52 = 0x80000000;
        else
          v52 = (int)v51;
        v53 = System.Math$$Min_27420944(max_length - 1, v52, nullptr);
        if ( (unsigned int)v53 >= LODWORD(v47->max_length) )
          sub_CB6D88(v53);
        v55 = (System_String_o *)v47->m_Items[(int)v53];
        v15 = (System_Object_array *)Cordon.Domain.GameWorld$$TryNaturalArtifactSite(this, v29, v55, &position, v54);
        if ( ((unsigned __int8)v15 & 1) != 0 )
        {
          v56 = this->fields.State;
          if ( v56 == nullptr )
            sub_CB6D80(v15);
          emissionFinds = (System_Collections_Generic_List_object__o *)v56->fields.emissionFinds;
          v58 = sub_CB6D70(Cordon.Domain.EmissionFind_TypeInfo);
          Cordon.Domain.EmissionFind$$.ctor((Cordon_Domain_EmissionFind_o *)v58, nullptr);
          Id = Cordon.Domain.GameWorld$$NextId(this, v59);
          v61 = System.String$$Concat((System_String_o *)StringLiteral_7732, Id, nullptr);
          if ( v58 == 0 )
            sub_CB6D80(v61);
          *(_QWORD *)(v58 + 16) = v61;
          sub_CB6AC8(v58 + 16, v61);
          v62 = v29->fields.id;
          *(_QWORD *)(v58 + 24) = v62;
          sub_CB6AC8(v58 + 24, v62);
          *(_QWORD *)(v58 + 32) = v55;
          sub_CB6AC8(v58 + 32, v55);
          *(Cordon_Domain_Point_o *)(v58 + 40) = position;
          v64 = this->fields.State;
          if ( v64 == nullptr )
            sub_CB6D80(v63);
          *(double *)(v58 + 48) = v64->fields.time;
          if ( emissionFinds == nullptr
            || (items = emissionFinds->fields._items,
                v66 = Method$System.Collections.Generic.List<EmissionFind>.Add(),
                ++emissionFinds->fields._version,
                items == nullptr) )
          {
            sub_CB6D80(v63);
          }
          size = emissionFinds->fields._size;
          if ( (unsigned int)size >= LODWORD(items->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              emissionFinds,
              (Il2CppObject *)v58,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v66[4] + 192LL) + 112LL));
          }
          else
          {
            v68 = &items->obj.klass + size;
            emissionFinds->fields._size = size + 1;
            v68[4] = (Il2CppClass *)v58;
            sub_CB6AC8(v68 + 4, v58);
          }
          Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v69);
          break;
        }
      }
      v16 = v76;
      if ( v76 == nullptr )
        goto LABEL_49;
    }
    v70 = v76;
    if ( v76 != nullptr )
    {
      v71 = v76->obj.klass;
      v72 = *(unsigned __int16 *)&v76->obj.klass->_2.rank;
      if ( v76->obj.klass->_2.rank != 0u || v76->obj.klass->_2.minimumAlignment != 0u )
      {
        v73 = &v71->_1.interfaceOffsets->offset;
        while ( *((System_IDisposable_c **)v73 - 1) != System.IDisposable_TypeInfo )
        {
          --v72;
          v73 += 4;
          if ( v72 == 0 )
            goto LABEL_64;
        }
        v74 = (__int64)&v71->vtable[*v73];
      }
      else
      {
LABEL_64:
        v74 = sub_CEE33C(v76, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(System_Object_array *, _QWORD))v74)(v70, *(_QWORD *)(v74 + 8));
    }
  }
}

