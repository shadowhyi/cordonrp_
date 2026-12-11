// Function: ArtifactSnapshot
// Signature: private void ArtifactSnapshot(Player p, Snapshot snapshot) { }
// Resolved:  0x010A9038 (via va)
// Source:    RVA 0x10A9038, Offset 0x10A5038, VA 0x10A9038

void Cordon.Domain.GameWorld$$ArtifactSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Snapshot_o *snapshot,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x2
  float v9; // s11
  float v10; // s8
  const MethodInfo *v11; // x2
  System_Collections_Generic_List_Point__o *v12; // x22
  System_Collections_Generic_List_object__o *v13; // x23
  System_Collections_Generic_List_object__o *anomalies; // x0
  Cordon_Domain_WorldState_o *State; // x8
  float v16; // s9
  _BOOL8 v17; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x24
  System_Collections_Generic_Dictionary_object__object__o *v20; // x0
  Il2CppObject *v21; // x0
  const MethodInfo *v22; // x2
  Cordon_Domain_AnomalyDef_o *v23; // x25
  _BOOL8 v24; // x0
  Cordon_Domain_GameWorld_o *v25; // x0
  const MethodInfo *v26; // x3
  System_String_o *v27; // x0
  const MethodInfo *v28; // x3
  const MethodInfo *v29; // x1
  const MethodInfo *v30; // x1
  const MethodInfo *v31; // x2
  __int64 v32; // x0
  long double v33; // q0
  float v34; // s8
  float v35; // s1
  Cordon_Domain_Point_array *items; // x8
  _QWORD *v37; // x9
  __int64 size; // x10
  Il2CppClass **v39; // x8
  float v40; // s8
  const MethodInfo *v41; // x4
  _BOOL8 v42; // x0
  const MethodInfo *v43; // x3
  Il2CppObject *v44; // x26
  __int64 v45; // x25
  __int64 v46; // x0
  Il2CppClass *klass; // x1
  __int64 v48; // x0
  Cordon_Domain_Catalog_o *v49; // x8
  System_Collections_Generic_Dictionary_object__object__o *v50; // x0
  Il2CppObject *v51; // x0
  void *monitor; // x1
  __int64 v53; // x0
  System_Object_array *v54; // x8
  _QWORD *v55; // x9
  __int64 v56; // x10
  Il2CppClass **v57; // x0
  Cordon_Domain_WorldState_o *v58; // x8
  float v59; // s10
  const MethodInfo *v60; // x2
  Il2CppObject *v61; // x24
  _BOOL8 v62; // x0
  const MethodInfo *v63; // x3
  const MethodInfo *v64; // x2
  __int64 v65; // x0
  long double v66; // q0
  float v67; // s9
  float v68; // s1
  Cordon_Domain_Point_array *v69; // x8
  _QWORD *v70; // x9
  __int64 v71; // x10
  Il2CppClass **v72; // x8
  float v73; // s9
  const MethodInfo *v74; // x3
  __int64 v75; // x25
  __int64 v76; // x0
  Il2CppClass *v77; // x1
  Il2CppClass *v78; // x1
  __int64 v79; // x0
  Cordon_Domain_Catalog_o *v80; // x8
  System_Collections_Generic_Dictionary_object__object__o *v81; // x0
  Il2CppObject *v82; // x0
  void *v83; // x1
  __int64 v84; // x0
  System_Object_array *v85; // x8
  _QWORD *v86; // x9
  __int64 v87; // x10
  Il2CppClass **v88; // x0
  Cordon_Domain_WorldState_o *v89; // x8
  const MethodInfo *v90; // x2
  Il2CppObject *v91; // x24
  _BOOL8 valid; // x0
  const MethodInfo *v93; // x2
  __int64 v94; // x0
  long double v95; // q0
  float v96; // s8
  float v97; // s1
  Cordon_Domain_Point_array *v98; // x8
  _QWORD *v99; // x9
  __int64 v100; // x10
  Il2CppClass **v101; // x8
  float v102; // s8
  const MethodInfo *v103; // x3
  __int64 v104; // x25
  __int64 v105; // x0
  Il2CppClass *v106; // x1
  Il2CppClass *v107; // x1
  __int64 v108; // x0
  Cordon_Domain_Catalog_o *v109; // x8
  System_Collections_Generic_Dictionary_object__object__o *v110; // x0
  Il2CppObject *v111; // x0
  void *v112; // x1
  __int64 v113; // x0
  System_Object_array *v114; // x8
  _QWORD *v115; // x9
  __int64 v116; // x10
  Il2CppClass **v117; // x0
  long double v118; // q0
  Cordon_Domain_SelfView_o *self; // x24
  float v120; // s0
  unsigned int v121; // w9
  int32_t v122; // w1
  int32_t v123; // w0
  System_Object_array *v124; // x0
  const MethodInfo *v125; // x1
  const MethodInfo *v126; // x3
  Cordon_Domain_SelfView_o *v127; // x20
  System_Collections_Generic_List_Enumerator_T__o v128; // [xsp+8h] [xbp-D8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v129; // [xsp+20h] [xbp-C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v130; // [xsp+40h] [xbp-A0h] BYREF
  Cordon_Domain_Point_o item; // 0:kr00_8.8
  Cordon_Domain_Point_o v132; // 0:kr08_8.8
  Cordon_Domain_Point_o v133; // 0:kr10_8.8

  if ( (byte_207738E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FoundArtifactView_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Point>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FoundArtifactView>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FoundArtifactView>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Point>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FoundArtifactView>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<Point>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.List<FoundArtifactView>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207738E = 1;
  }
  memset(&v130, 0, sizeof(v130));
  memset(&v129, 0, sizeof(v129));
  if ( !Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)snapshot) )
    return;
  v9 = 30.0;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v7) )
  {
    v10 = Cordon.Domain.GameWorld$$SpecArtifactRange(this, p, v8);
    v9 = v10 * Cordon.Domain.GameWorld$$DetectorMultiplier(this, p, v11);
  }
  v12 = (System_Collections_Generic_List_Point__o *)sub_CB6D70(System.Collections.Generic.List<Point>_TypeInfo);
  System.Collections.Generic.List<Point>$$.ctor(
    v12,
    (const MethodInfo_1576080 *)Method$System.Collections.Generic.List<Point>..ctor());
  v13 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<FoundArtifactView>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v13,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<FoundArtifactView>..ctor());
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_111;
  anomalies = (System_Collections_Generic_List_object__o *)State->fields.anomalies;
  if ( anomalies == nullptr )
    goto LABEL_111;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v128,
    anomalies,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v130 = v128;
  v128.fields._list = nullptr;
  *(_QWORD *)&v128.fields._index = &v130;
  v16 = INFINITY;
  while ( 1 )
  {
    v17 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v130,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v17 )
      break;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v17);
    current = v130.fields._current;
    if ( v130.fields._current == nullptr )
      sub_CB6D80(v17);
    v20 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( v20 == nullptr )
      sub_CB6D80(0);
    v21 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            v20,
            (Il2CppObject *)v130.fields._current[1].klass,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    if ( LOBYTE(current[3].monitor) != 0 && BYTE1(current[3].monitor) != 0 )
    {
      v23 = (Cordon_Domain_AnomalyDef_o *)v21;
      v24 = Cordon.Domain.GameWorld$$FieldArtifactSource(this, (Cordon_Domain_AnomalyDef_o *)v21, v22);
      if ( v24 )
      {
        if ( v23 == nullptr )
          sub_CB6D80(v24);
        if ( Cordon.Domain.Point$$Distance(
               *(Cordon_Domain_Point_o *)((char *)&current[3].monitor + 4),
               v23->fields.position,
               nullptr) <= v23->fields.radius )
        {
          v27 = Cordon.Domain.GameWorld$$ArtifactItem(v25, (Cordon_Domain_Anomaly_o *)current, v23, v26);
          if ( Cordon.Domain.GameWorld$$DetectorRecognizes(this, p, v27, v28)
            && (!Cordon.Domain.GameWorld$$get_TieredEcology(this, v29)
             || !Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(
                   this,
                   *(Cordon_Domain_Point_o *)((char *)&current[3].monitor + 4),
                   v30)) )
          {
            v34 = Cordon.Domain.GameWorld$$DetectorScanDistance(
                    this,
                    p,
                    *(Cordon_Domain_Point_o *)((char *)&current[3].monitor + 4),
                    v31);
            if ( v34 <= v9 )
            {
              if ( v12 == nullptr
                || (LODWORD(v33) = HIDWORD(current[3].monitor),
                    v35 = *(float *)&current[4].klass,
                    items = v12->fields._items,
                    v37 = Method$System.Collections.Generic.List<Point>.Add(),
                    ++v12->fields._version,
                    items == nullptr) )
              {
                sub_CB6D80(v32);
              }
              size = v12->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                item.fields.x = *(float *)&v33;
                item.fields.z = v35;
                System.Collections.Generic.List<Point>$$AddWithResize(
                  v12,
                  item,
                  *(const MethodInfo_1576908 **)(*(_QWORD *)(v37[4] + 192LL) + 112LL));
              }
              else
              {
                v39 = &items->obj.klass + size;
                v12->fields._size = size + 1;
                *((_DWORD *)v39 + 8) = LODWORD(v33);
                *((float *)v39 + 9) = v35;
              }
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v33);
              v40 = System.Math$$Min_27420968(v16, v34, nullptr);
              v42 = Cordon.Domain.GameWorld$$RevealedArtifact(this, p, (Cordon_Domain_Anomaly_o *)current, v23, v41);
              v16 = v40;
              if ( v42 )
              {
                v44 = (Il2CppObject *)Cordon.Domain.GameWorld$$ArtifactItem(
                                        (Cordon_Domain_GameWorld_o *)v42,
                                        (Cordon_Domain_Anomaly_o *)current,
                                        v23,
                                        v43);
                v45 = sub_CB6D70(Cordon.Domain.FoundArtifactView_TypeInfo);
                Cordon.Domain.FoundArtifactView$$.ctor((Cordon_Domain_FoundArtifactView_o *)v45, nullptr);
                if ( v45 == 0 )
                  sub_CB6D80(v46);
                klass = current[1].klass;
                *(_QWORD *)(v45 + 16) = klass;
                sub_CB6AC8(v45 + 16, klass);
                *(_QWORD *)(v45 + 24) = v44;
                sub_CB6AC8(v45 + 24, v44);
                v49 = this->fields.Catalog;
                if ( v49 == nullptr )
                  sub_CB6D80(v48);
                v50 = (System_Collections_Generic_Dictionary_object__object__o *)v49->fields.Items;
                if ( v50 == nullptr )
                  sub_CB6D80(0);
                v51 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        v50,
                        v44,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( v51 == nullptr )
                  sub_CB6D80(0);
                monitor = v51[1].monitor;
                *(_QWORD *)(v45 + 32) = monitor;
                sub_CB6AC8(v45 + 32, monitor);
                *(_QWORD *)(v45 + 40) = *(void **)((char *)&current[3].monitor + 4);
                if ( v13 == nullptr
                  || (v54 = v13->fields._items,
                      v55 = Method$System.Collections.Generic.List<FoundArtifactView>.Add(),
                      ++v13->fields._version,
                      v54 == nullptr) )
                {
                  sub_CB6D80(v53);
                }
                v56 = v13->fields._size;
                if ( (unsigned int)v56 >= LODWORD(v54->max_length) )
                {
                  System.Collections.Generic.List<object>$$AddWithResize(
                    v13,
                    (Il2CppObject *)v45,
                    *(const MethodInfo_1574508 **)(*(_QWORD *)(v55[4] + 192LL) + 112LL));
                }
                else
                {
                  v57 = &v54->obj.klass + v56;
                  v13->fields._size = v56 + 1;
                  v57[4] = (Il2CppClass *)v45;
                  sub_CB6AC8(v57 + 4, v45);
                }
                v16 = v40;
              }
            }
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v130,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
  v58 = this->fields.State;
  if ( v58 == nullptr )
    goto LABEL_111;
  anomalies = (System_Collections_Generic_List_object__o *)v58->fields.emissionFinds;
  if ( anomalies == nullptr )
    goto LABEL_111;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v128,
    anomalies,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
  v59 = v16;
  v129 = v128;
  v128.fields._list = nullptr;
  *(_QWORD *)&v128.fields._index = &v129;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v129,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext()) )
  {
    v61 = v129.fields._current;
    v62 = Cordon.Domain.GameWorld$$InsideNativeArtifactSource(
            this,
            (Cordon_Domain_EmissionFind_o *)v129.fields._current,
            v60);
    if ( v62 )
    {
      if ( v61 == nullptr )
        sub_CB6D80(v62);
      if ( Cordon.Domain.GameWorld$$DetectorRecognizes(this, p, (System_String_o *)v61[2].klass, v63) )
      {
        v67 = Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, (Cordon_Domain_Point_o)v61[2].monitor, v64);
        if ( v67 <= v9 )
        {
          if ( v12 == nullptr )
            sub_CB6D80(v65);
          LODWORD(v66) = v61[2].monitor;
          v68 = *((float *)&v61[2].monitor + 1);
          v69 = v12->fields._items;
          v70 = Method$System.Collections.Generic.List<Point>.Add();
          ++v12->fields._version;
          if ( v69 == nullptr )
            sub_CB6D80(v65);
          v71 = v12->fields._size;
          if ( (unsigned int)v71 >= LODWORD(v69->max_length) )
          {
            v132.fields.x = *(float *)&v66;
            v132.fields.z = v68;
            System.Collections.Generic.List<Point>$$AddWithResize(
              v12,
              v132,
              *(const MethodInfo_1576908 **)(*(_QWORD *)(v70[4] + 192LL) + 112LL));
          }
          else
          {
            v72 = &v69->obj.klass + v71;
            v12->fields._size = v71 + 1;
            *((_DWORD *)v72 + 8) = LODWORD(v66);
            *((float *)v72 + 9) = v68;
          }
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v66);
          v73 = System.Math$$Min_27420968(v59, v67, nullptr);
          v59 = v73;
          if ( Cordon.Domain.GameWorld$$RevealedEmissionFind(this, p, (Cordon_Domain_EmissionFind_o *)v61, v74) )
          {
            v75 = sub_CB6D70(Cordon.Domain.FoundArtifactView_TypeInfo);
            Cordon.Domain.FoundArtifactView$$.ctor((Cordon_Domain_FoundArtifactView_o *)v75, nullptr);
            if ( v75 == 0 )
              sub_CB6D80(v76);
            v77 = v61[1].klass;
            *(_QWORD *)(v75 + 16) = v77;
            sub_CB6AC8(v75 + 16, v77);
            v78 = v61[2].klass;
            *(_QWORD *)(v75 + 24) = v78;
            sub_CB6AC8(v75 + 24, v78);
            v80 = this->fields.Catalog;
            if ( v80 == nullptr )
              sub_CB6D80(v79);
            v81 = (System_Collections_Generic_Dictionary_object__object__o *)v80->fields.Items;
            if ( v81 == nullptr )
              sub_CB6D80(0);
            v82 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    v81,
                    (Il2CppObject *)v61[2].klass,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            if ( v82 == nullptr )
              sub_CB6D80(0);
            v83 = v82[1].monitor;
            *(_QWORD *)(v75 + 32) = v83;
            sub_CB6AC8(v75 + 32, v83);
            *(_QWORD *)(v75 + 40) = v61[2].monitor;
            if ( v13 == nullptr
              || (v85 = v13->fields._items,
                  v86 = Method$System.Collections.Generic.List<FoundArtifactView>.Add(),
                  ++v13->fields._version,
                  v85 == nullptr) )
            {
              sub_CB6D80(v84);
            }
            v87 = v13->fields._size;
            if ( (unsigned int)v87 >= LODWORD(v85->max_length) )
            {
              System.Collections.Generic.List<object>$$AddWithResize(
                v13,
                (Il2CppObject *)v75,
                *(const MethodInfo_1574508 **)(*(_QWORD *)(v86[4] + 192LL) + 112LL));
            }
            else
            {
              v88 = &v85->obj.klass + v87;
              v13->fields._size = v87 + 1;
              v88[4] = (Il2CppClass *)v75;
              sub_CB6AC8(v88 + 4, v75);
            }
            v59 = v73;
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v129,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
  v89 = this->fields.State;
  if ( v89 == nullptr )
    goto LABEL_111;
  anomalies = (System_Collections_Generic_List_object__o *)v89->fields.junkFinds;
  if ( anomalies == nullptr )
    goto LABEL_111;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v128,
    anomalies,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
  v129 = v128;
  v128.fields._list = nullptr;
  *(_QWORD *)&v128.fields._index = &v129;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v129,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext()) )
  {
    v91 = v129.fields._current;
    valid = Cordon.Domain.GameWorld$$ValidJunkSite(this, (Cordon_Domain_EmissionFind_o *)v129.fields._current, v90);
    if ( valid )
    {
      if ( v91 == nullptr )
        sub_CB6D80(valid);
      v96 = Cordon.Domain.GameWorld$$DetectorScanDistance(this, p, (Cordon_Domain_Point_o)v91[2].monitor, v93);
      if ( v96 <= v9 )
      {
        if ( v12 == nullptr )
          sub_CB6D80(v94);
        LODWORD(v95) = v91[2].monitor;
        v97 = *((float *)&v91[2].monitor + 1);
        v98 = v12->fields._items;
        v99 = Method$System.Collections.Generic.List<Point>.Add();
        ++v12->fields._version;
        if ( v98 == nullptr )
          sub_CB6D80(v94);
        v100 = v12->fields._size;
        if ( (unsigned int)v100 >= LODWORD(v98->max_length) )
        {
          v133.fields.x = *(float *)&v95;
          v133.fields.z = v97;
          System.Collections.Generic.List<Point>$$AddWithResize(
            v12,
            v133,
            *(const MethodInfo_1576908 **)(*(_QWORD *)(v99[4] + 192LL) + 112LL));
        }
        else
        {
          v101 = &v98->obj.klass + v100;
          v12->fields._size = v100 + 1;
          *((_DWORD *)v101 + 8) = LODWORD(v95);
          *((float *)v101 + 9) = v97;
        }
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v95);
        v102 = System.Math$$Min_27420968(v59, v96, nullptr);
        v59 = v102;
        if ( Cordon.Domain.GameWorld$$RevealedJunkArtifact(this, p, (Cordon_Domain_EmissionFind_o *)v91, v103) )
        {
          v104 = sub_CB6D70(Cordon.Domain.FoundArtifactView_TypeInfo);
          Cordon.Domain.FoundArtifactView$$.ctor((Cordon_Domain_FoundArtifactView_o *)v104, nullptr);
          if ( v104 == 0 )
            sub_CB6D80(v105);
          v106 = v91[1].klass;
          *(_QWORD *)(v104 + 16) = v106;
          sub_CB6AC8(v104 + 16, v106);
          v107 = v91[2].klass;
          *(_QWORD *)(v104 + 24) = v107;
          sub_CB6AC8(v104 + 24, v107);
          v109 = this->fields.Catalog;
          if ( v109 == nullptr )
            sub_CB6D80(v108);
          v110 = (System_Collections_Generic_Dictionary_object__object__o *)v109->fields.Items;
          if ( v110 == nullptr )
            sub_CB6D80(0);
          v111 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                   v110,
                   (Il2CppObject *)v91[2].klass,
                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          if ( v111 == nullptr )
            sub_CB6D80(0);
          v112 = v111[1].monitor;
          *(_QWORD *)(v104 + 32) = v112;
          sub_CB6AC8(v104 + 32, v112);
          *(_QWORD *)(v104 + 40) = v91[2].monitor;
          if ( v13 == nullptr
            || (v114 = v13->fields._items,
                v115 = Method$System.Collections.Generic.List<FoundArtifactView>.Add(),
                ++v13->fields._version,
                v114 == nullptr) )
          {
            sub_CB6D80(v113);
          }
          v116 = v13->fields._size;
          if ( (unsigned int)v116 >= LODWORD(v114->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v13,
              (Il2CppObject *)v104,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v115[4] + 192LL) + 112LL));
          }
          else
          {
            v117 = &v114->obj.klass + v116;
            v13->fields._size = v116 + 1;
            v117[4] = (Il2CppClass *)v104;
            sub_CB6AC8(v117 + 4, v104);
          }
          v59 = v102;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v129,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
  if ( snapshot == nullptr )
    goto LABEL_111;
  self = snapshot->fields.self;
  LODWORD(v118) = 2139095040;
  if ( v59 == INFINITY )
  {
    anomalies = nullptr;
    if ( self == nullptr )
      goto LABEL_111;
    goto LABEL_101;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v118);
  v120 = (float)(1.0 - (float)(v59 / v9)) * 10.0;
  v121 = vcvtps_s32_f32(v120);
  v122 = ceilf(v120) == INFINITY ? 0x80000000 : v121;
  v123 = System.Math$$Min_27420944(10, v122, nullptr);
  anomalies = (System_Collections_Generic_List_object__o *)System.Math$$Max_27420712(1, v123, nullptr);
  if ( self == nullptr )
LABEL_111:
    sub_CB6D80(anomalies);
LABEL_101:
  self->fields.artifactSignal = (int)anomalies;
  if ( v13 == nullptr )
    goto LABEL_111;
  v124 = System.Collections.Generic.List<object>$$ToArray(
           v13,
           (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<FoundArtifactView>.ToArray());
  snapshot->fields.artifacts = (Cordon_Domain_FoundArtifactView_array *)v124;
  sub_CB6AC8(&snapshot->fields.artifacts, v124);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v125) )
  {
    v127 = snapshot->fields.self;
    anomalies = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$DetectorReadings(
                                                               this,
                                                               p,
                                                               v12,
                                                               v126);
    if ( v127 == nullptr )
      goto LABEL_111;
    v127->fields.detectorHints = (Cordon_Domain_DetectorHint_array *)anomalies;
    sub_CB6AC8(&v127->fields, anomalies);
  }
}

