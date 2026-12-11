// Function: TickNativeZones
// Signature: private void TickNativeZones(float dt) { }
// Resolved:  0x01021818 (via va)
// Source:    RVA 0x1021818, Offset 0x101D818, VA 0x1021818

void Cordon.Domain.GameWorld$$TickNativeZones(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  System_Collections_Generic_List_NativeZone__o *nativeTickBuffer; // x0
  int32_t size; // w2
  int v7; // w8
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v9; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *NativeAnomalies; // x0
  _BOOL8 v12; // x0
  Il2CppObject *v13; // x1
  void *monitor; // d0
  Cordon_Domain_WorldState_o *v15; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x0
  Cordon_Domain_WorldState_o *v17; // x8
  _BOOL8 HasContact; // x0
  const MethodInfo *v19; // x3
  Il2CppObject *v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  long double v23; // q0
  Cordon_Domain_WorldState_o *v24; // x8
  Il2CppObject *v25; // x20
  double time; // d11
  float v27; // s10
  float v28; // s0
  _BOOL8 v29; // x0
  Cordon_Domain_WorldState_o *v30; // x8
  Il2CppObject *v31; // x0
  __int64 v32; // x1
  __int64 v33; // x0
  long double v34; // q0
  Cordon_Domain_WorldState_o *v35; // x8
  Il2CppObject *v36; // x20
  Il2CppObject *v37; // x9
  double v38; // d11
  float v39; // s10
  float v40; // s0
  _BOOL8 v41; // x0
  long double v42; // q0
  _BOOL4 v43; // w20
  float v44; // s10
  __int64 v45; // x0
  const MethodInfo *v46; // x3
  long double v47; // q0
  float v48; // s11
  Cordon_Domain_WorldState_o *v49; // x8
  float v50; // s10
  double v51; // d11
  Il2CppClass *klass; // d12
  __int64 v53; // x0
  double v54; // d0
  Cordon_Domain_WorldState_o *v55; // x8
  double v56; // d10
  double v57; // d1
  const MethodInfo *v58; // x3
  __int64 v59; // x0
  long double v60; // q0
  float v61; // s10
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v63; // x2
  Cordon_Domain_Player_o *v64; // x20
  Cordon_Domain_WorldState_o *v65; // x8
  System_Collections_Generic_List_object__o *players; // x0
  char v67; // w29
  const MethodInfo *v68; // x2
  Il2CppObject *current; // x21
  _BOOL8 v70; // x0
  const MethodInfo *v71; // x2
  long double v72; // q0
  float v73; // s10
  float v74; // s11
  const MethodInfo *v75; // x1
  float v76; // s10
  const MethodInfo *v77; // x2
  _BOOL8 v78; // x0
  const MethodInfo *v79; // x2
  _BOOL8 v80; // x0
  const MethodInfo *v81; // x6
  float v82; // s12
  float v83; // s11
  _BOOL4 v84; // w8
  __int64 v85; // x0
  Cordon_Domain_WorldState_o *v86; // x8
  System_Collections_Generic_List_object__o *npcs; // x0
  _BOOL8 v88; // x0
  const MethodInfo *v89; // x2
  long double v90; // q0
  Cordon_Domain_Npc_o *v91; // x20
  float v92; // s10
  float v93; // s11
  __int64 v94; // x0
  const MethodInfo *v95; // x2
  float v96; // s10
  long double v97; // q0
  float health; // s11
  const MethodInfo *v99; // x3
  float v100; // s0
  Il2CppObject *v101; // x8
  int v102; // w9
  Cordon_Domain_WorldState_o *v103; // x9
  System_Collections_Generic_List_object__o *v104; // x0
  __int64 v105; // x1
  __int64 v106; // x0
  long double v107; // q0
  Cordon_Domain_WorldState_o *v108; // x8
  Il2CppObject *v109; // x20
  double v110; // d11
  float v111; // s10
  float v112; // s0
  _BOOL8 v113; // x0
  Cordon_Domain_WorldState_o *v114; // x8
  Il2CppObject *v115; // x0
  __int64 v116; // x1
  System_Collections_Generic_List_Enumerator_T__o v117; // [xsp+18h] [xbp-128h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v118; // [xsp+30h] [xbp-110h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v119; // [xsp+50h] [xbp-F0h] BYREF
  Cordon_Domain_GameWorld___c__DisplayClass190_1_o v120; // [xsp+70h] [xbp-D0h] BYREF
  Il2CppObject *value; // [xsp+80h] [xbp-C0h] BYREF
  Il2CppObject *item; // [xsp+88h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v123; // [xsp+90h] [xbp-B0h] BYREF
  Cordon_Domain_Point_o pos; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v125; // 0:s0.4,4:s1.4

  if ( (byte_2076FF0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.AddRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8232);
    sub_CB6B1C(&StringLiteral_6875);
    sub_CB6B1C(&StringLiteral_10042);
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_7090);
    sub_CB6B1C(&StringLiteral_9340);
    sub_CB6B1C(&StringLiteral_7010);
    sub_CB6B1C(&StringLiteral_8593);
    sub_CB6B1C(&StringLiteral_7237);
    byte_2076FF0 = 1;
  }
  nativeTickBuffer = this->fields.nativeTickBuffer;
  memset(&v123, 0, sizeof(v123));
  value = nullptr;
  item = nullptr;
  *(_QWORD *)&v120.fields.rangeSquared = 0;
  *(_QWORD *)&v120.fields.range = 0;
  memset(&v119, 0, sizeof(v119));
  memset(&v118, 0, sizeof(v118));
  if ( nativeTickBuffer == nullptr )
    goto LABEL_169;
  size = nativeTickBuffer->fields._size;
  v7 = nativeTickBuffer->fields._version + 1;
  nativeTickBuffer->fields._size = 0;
  nativeTickBuffer->fields._version = v7;
  if ( size >= 1 )
  {
    System.Array$$Clear((System_Array_o *)nativeTickBuffer->fields._items, 0, size, nullptr);
    nativeTickBuffer = this->fields.nativeTickBuffer;
  }
  State = this->fields.State;
  if ( State == nullptr
    || nativeTickBuffer == nullptr
    || (System.Collections.Generic.List<object>$$AddRange(
          (System_Collections_Generic_List_object__o *)nativeTickBuffer,
          (System_Collections_Generic_IEnumerable_T__o *)State->fields.nativeZones,
          (const MethodInfo_1574718 *)Method$System.Collections.Generic.List<NativeZone>.AddRange()),
        (nativeTickBuffer = this->fields.nativeTickBuffer) == nullptr) )
  {
LABEL_169:
    sub_CB6D80(nativeTickBuffer);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v117,
    (System_Collections_Generic_List_object__o *)nativeTickBuffer,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
  v123 = v117;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v123,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext()) )
  {
    item = v123.fields._current;
    sub_CB6AC8(&item, v123.fields._current);
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v9);
    if ( item == nullptr )
      sub_CB6D80(v9);
    NativeAnomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.NativeAnomalies;
    if ( NativeAnomalies == nullptr )
      sub_CB6D80(0);
    v12 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            NativeAnomalies,
            (Il2CppObject *)item[1].monitor,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    if ( !v12 )
    {
      v15 = this->fields.State;
      if ( v15 == nullptr )
        sub_CB6D80(v12);
      nativeZones = (System_Collections_Generic_List_object__o *)v15->fields.nativeZones;
      if ( nativeZones == nullptr )
        sub_CB6D80(0);
      goto LABEL_21;
    }
    v13 = item;
    if ( item == nullptr )
      sub_CB6D80(v12);
    monitor = item[4].monitor;
    if ( LOBYTE(item[6].klass) != 0 )
    {
      if ( *(double *)&monitor > 0.0 )
        item[4].monitor = nullptr;
LABEL_25:
      HasContact = System.String$$op_Equality(
                     (System_String_o *)v13[2].monitor,
                     (System_String_o *)StringLiteral_8232,
                     nullptr);
      if ( HasContact )
      {
        HasContact = Cordon.Domain.GameWorld$$ZoneHasContact(
                       this,
                       (Cordon_Domain_NativeZone_o *)item,
                       (Cordon_Domain_NativeAnomalyDef_o *)value,
                       v19);
        if ( HasContact )
        {
          v20 = item;
          if ( item == nullptr )
            sub_CB6D80(0);
          v21 = StringLiteral_6875;
          item[2].monitor = (void *)StringLiteral_6875;
          *(__n128 *)&v23 = sub_CB6AC8(&v20[2].monitor, v21);
          v24 = this->fields.State;
          if ( v24 == nullptr )
            sub_CB6D80(v22);
          if ( value == nullptr )
            sub_CB6D80(v22);
          v25 = item;
          time = v24->fields.time;
          v27 = *((float *)&value[2].monitor + 1);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v23);
          v28 = System.Math$$Max_27420736(0.0, v27, nullptr);
          if ( v25 == nullptr )
            sub_CB6D80(HasContact);
          *(double *)&v25[4].klass = time + v28;
        }
      }
      if ( item == nullptr )
        sub_CB6D80(HasContact);
      v29 = System.String$$op_Equality(
              (System_String_o *)item[2].monitor,
              (System_String_o *)StringLiteral_6875,
              nullptr);
      if ( v29 )
      {
        v30 = this->fields.State;
        if ( v30 == nullptr )
          sub_CB6D80(v29);
        v31 = item;
        if ( item == nullptr )
          sub_CB6D80(0);
        if ( v30->fields.time >= *(double *)&item[4].klass )
        {
          v32 = StringLiteral_7010;
          item[2].monitor = (void *)StringLiteral_7010;
          *(__n128 *)&v34 = sub_CB6AC8(&v31[2].monitor, v32);
          v35 = this->fields.State;
          if ( v35 == nullptr )
            sub_CB6D80(v33);
          v36 = item;
          if ( item == nullptr )
            sub_CB6D80(v33);
          v37 = value;
          item[5].klass = (Il2CppClass *)v35->fields.tick;
          if ( v37 == nullptr )
            sub_CB6D80(v33);
          v38 = v35->fields.time;
          v39 = *(float *)&v37[3].klass;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v34);
          v40 = System.Math$$Max_27420736(0.05f, v39, nullptr);
          v31 = item;
          *(double *)&v36[4].klass = v38 + v40;
          if ( v31 == nullptr )
            sub_CB6D80(0);
          BYTE1(v31[6].klass) = 0;
        }
      }
      else
      {
        v31 = item;
        if ( item == nullptr )
          sub_CB6D80(0);
      }
      v41 = System.String$$op_Equality(
              (System_String_o *)v31[2].monitor,
              (System_String_o *)StringLiteral_7010,
              nullptr);
      if ( v41 )
      {
        if ( value == nullptr )
          sub_CB6D80(v41);
        v41 = System.String$$op_Equality(
                (System_String_o *)value[1].monitor,
                (System_String_o *)StringLiteral_7090,
                nullptr);
        if ( v41 )
          goto LABEL_58;
        if ( value == nullptr )
          sub_CB6D80(v41);
        v41 = System.String$$op_Equality(
                (System_String_o *)value[1].monitor,
                (System_String_o *)StringLiteral_8593,
                nullptr);
        if ( v41 )
          goto LABEL_58;
        if ( value == nullptr )
          sub_CB6D80(v41);
        v41 = System.String$$op_Equality(
                (System_String_o *)value[1].monitor,
                (System_String_o *)StringLiteral_7237,
                nullptr);
        if ( v41 )
          goto LABEL_58;
        if ( value == nullptr )
          sub_CB6D80(v41);
        v41 = System.String$$op_Equality(
                (System_String_o *)value[1].monitor,
                (System_String_o *)StringLiteral_9300,
                nullptr);
        if ( v41 )
          goto LABEL_58;
        if ( value == nullptr )
          sub_CB6D80(v41);
        v41 = System.String$$op_Equality(
                (System_String_o *)value[1].monitor,
                (System_String_o *)StringLiteral_10042,
                nullptr);
        if ( v41 )
        {
LABEL_58:
          LOBYTE(v43) = 0;
LABEL_59:
          if ( value == nullptr )
            sub_CB6D80(v41);
          v44 = *(float *)&value[3].klass;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v42);
          *(float *)&v47 = System.Math$$Max_27420736(0.05f, v44, nullptr);
          v48 = 1.0;
          if ( !v43 )
          {
            v49 = this->fields.State;
            if ( v49 == nullptr )
              sub_CB6D80(v45);
            if ( item == nullptr )
              sub_CB6D80(v45);
            v50 = *(float *)&v47;
            v51 = v49->fields.time;
            klass = item[4].klass;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v47);
            v54 = System.Math$$Min_27420916(v51, *(double *)&klass, nullptr);
            v55 = this->fields.State;
            if ( v55 == nullptr )
              sub_CB6D80(v53);
            if ( item == nullptr )
              sub_CB6D80(v53);
            v56 = v50;
            v57 = v54 - System.Math$$Max_27420684(v55->fields.time - dt, *(double *)&item[4].klass - v56, nullptr);
            v48 = System.Math$$Max_27420684(0.0, v57, nullptr) / v56;
          }
          v120.fields.budget = v48
                             * Cordon.Domain.GameWorld$$NativeHazardBudget(
                                 this,
                                 (Cordon_Domain_NativeZone_o *)item,
                                 (Cordon_Domain_NativeAnomalyDef_o *)value,
                                 v46);
          *(float *)&v60 = Cordon.Domain.GameWorld$$NativeHazardRange(
                             this,
                             (Cordon_Domain_NativeZone_o *)item,
                             (Cordon_Domain_NativeAnomalyDef_o *)value,
                             v58);
          v120.fields.range = *(float *)&v60;
          v120.fields.rangeSquared = *(float *)&v60 * *(float *)&v60;
          if ( value == nullptr )
            sub_CB6D80(v59);
          v61 = *(float *)&value[3].monitor;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v60);
          v120.fields.attenuation = System.Math$$Max_27420736(0.01f, v61, nullptr);
          if ( item == nullptr )
            sub_CB6D80(Player);
          if ( LOBYTE(item[6].klass) != 0 )
          {
            Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)item[2].klass, v63);
            v64 = Player;
          }
          else
          {
            v64 = nullptr;
          }
          v65 = this->fields.State;
          if ( v65 == nullptr )
            sub_CB6D80(Player);
          players = (System_Collections_Generic_List_object__o *)v65->fields.players;
          if ( players == nullptr )
            sub_CB6D80(0);
          System.Collections.Generic.List<object>$$GetEnumerator(
            &v117,
            players,
            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
          v67 = 0;
          v119 = v117;
          v117.fields._list = nullptr;
          *(_QWORD *)&v117.fields._index = &v119;
          while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                    &v119,
                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
          {
            current = v119.fields._current;
            v70 = Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v119.fields._current, v68);
            if ( v70 )
            {
              if ( current == nullptr )
                sub_CB6D80(v70);
              v73 = *(float *)&current[9].monitor;
              v74 = *((float *)&current[9].monitor + 1);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v72);
              pos.fields.x = v73;
              pos.fields.z = v74;
              v76 = `Cordon.Domain.GameWorld$$<TickNativeZones>g__Raw|190_0`(
                      pos,
                      (Cordon_Domain_GameWorld___c__DisplayClass190_0_o *)&item,
                      &v120,
                      v71);
              if ( v76 > 0.0 && !Cordon.Domain.GameWorld$$Safe(this, (Cordon_Domain_Point_o)current[9].monitor, v75) )
              {
                v78 = Cordon.Domain.GameWorld$$ArtifactImmune(this, (Cordon_Domain_Player_o *)current, v77);
                if ( !v78 )
                {
                  if ( item == nullptr )
                    sub_CB6D80(v78);
                  v80 = Cordon.Domain.GameWorld$$AnomalyContact(
                          this,
                          (System_String_o *)current[1].klass,
                          (Cordon_Domain_Point_o)current[9].monitor,
                          (Cordon_Domain_Point_o)item[3].klass,
                          v79);
                  if ( v80 )
                  {
                    if ( value == nullptr )
                      sub_CB6D80(v80);
                    if ( item == nullptr )
                      sub_CB6D80(v80);
                    v82 = *(float *)&current[10].monitor;
                    v83 = *(float *)&current[11].monitor;
                    Cordon.Domain.GameWorld$$ApplyZoneDamage(
                      this,
                      (Cordon_Domain_Player_o *)current,
                      v76,
                      (System_String_o *)value[1].monitor,
                      (System_String_o *)item[1].monitor,
                      5,
                      v64,
                      v81);
                    v84 = *(float *)&current[10].monitor < v82 || *(float *)&current[11].monitor > v83;
                    v67 = (v84 | v67 & 1) != 0;
                  }
                }
              }
            }
          }
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            &v119,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
          v86 = this->fields.State;
          if ( v86 == nullptr )
            sub_CB6D80(v85);
          npcs = (System_Collections_Generic_List_object__o *)v86->fields.npcs;
          if ( npcs == nullptr )
            sub_CB6D80(0);
          System.Collections.Generic.List<object>$$GetEnumerator(
            &v117,
            npcs,
            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
          v118 = v117;
          v117.fields._list = nullptr;
          *(_QWORD *)&v117.fields._index = &v118;
          while ( 1 )
          {
            v88 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                    &v118,
                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
            if ( !v88 )
              break;
            v91 = (Cordon_Domain_Npc_o *)v118.fields._current;
            if ( v118.fields._current == nullptr )
              sub_CB6D80(v88);
            LODWORD(v90) = v118.fields._current[3].monitor;
            if ( *(float *)&v90 > 0.0 )
            {
              v92 = *(float *)&v118.fields._current[3].klass;
              v93 = *((float *)&v118.fields._current[3].klass + 1);
              if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v90);
              v125.fields.x = v92;
              v125.fields.z = v93;
              v96 = `Cordon.Domain.GameWorld$$<TickNativeZones>g__Raw|190_0`(
                      v125,
                      (Cordon_Domain_GameWorld___c__DisplayClass190_0_o *)&item,
                      &v120,
                      v89);
              if ( v96 > 0.0 )
              {
                if ( item == nullptr )
                  sub_CB6D80(v94);
                if ( Cordon.Domain.GameWorld$$AnomalyContact(
                       this,
                       v91->fields.id,
                       v91->fields.position,
                       (Cordon_Domain_Point_o)item[3].klass,
                       v95) )
                {
                  health = v91->fields.health;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v97);
                  v100 = System.Math$$Max_27420736(0.0, health - v96, nullptr);
                  v91->fields.health = v100;
                  v67 |= v100 < health;
                  if ( v100 <= 0.0 )
                    Cordon.Domain.GameWorld$$KillNpc(this, v91, nullptr, v99);
                }
              }
            }
          }
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            &v118,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
          v101 = item;
          if ( item == nullptr )
            sub_CB6D80(v41);
          if ( (v67 & 1) != 0 )
            v102 = 1;
          else
            v102 = LOBYTE(item[6].klass) ^ 1;
          v43 = (v102 | BYTE1(item[6].klass)) != 0;
          BYTE1(item[6].klass) = v43;
          goto LABEL_116;
        }
        v101 = item;
        if ( item == nullptr )
          sub_CB6D80(v41);
        v43 = true;
        if ( BYTE1(item[6].klass) == 0 )
          goto LABEL_59;
LABEL_116:
        v103 = this->fields.State;
        if ( v103 == nullptr )
          sub_CB6D80(v41);
        if ( v103->fields.time < *(double *)&v101[4].klass )
          goto LABEL_128;
        if ( LOBYTE(v101[6].klass) == 0 || !v43 )
        {
          v105 = StringLiteral_9340;
          v101[2].monitor = (void *)StringLiteral_9340;
          *(__n128 *)&v107 = sub_CB6AC8(&v101[2].monitor, v105);
          v108 = this->fields.State;
          if ( v108 == nullptr )
            sub_CB6D80(v106);
          if ( value == nullptr )
            sub_CB6D80(v106);
          v109 = item;
          v110 = v108->fields.time;
          v111 = *((float *)&value[3].klass + 1);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v107);
          v112 = System.Math$$Max_27420736(0.0, v111, nullptr);
          if ( v109 == nullptr )
            sub_CB6D80(v41);
          *(double *)&v109[4].klass = v110 + v112;
          goto LABEL_128;
        }
        v104 = (System_Collections_Generic_List_object__o *)v103->fields.nativeZones;
        if ( v104 == nullptr )
          sub_CB6D80(0);
        System.Collections.Generic.List<object>$$Remove(
          v104,
          v101,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<NativeZone>.Remove());
      }
      else
      {
LABEL_128:
        if ( item == nullptr )
          sub_CB6D80(v41);
        v113 = System.String$$op_Equality(
                 (System_String_o *)item[2].monitor,
                 (System_String_o *)StringLiteral_9340,
                 nullptr);
        if ( v113 )
        {
          v114 = this->fields.State;
          if ( v114 == nullptr )
            sub_CB6D80(v113);
          v115 = item;
          if ( item == nullptr )
            sub_CB6D80(0);
          if ( v114->fields.time >= *(double *)&item[4].klass )
          {
            v116 = StringLiteral_8232;
            item[2].monitor = (void *)StringLiteral_8232;
            sub_CB6AC8(&v115[2].monitor, v116);
          }
        }
      }
    }
    else
    {
      if ( *(double *)&monitor <= 0.0 )
        goto LABEL_25;
      v17 = this->fields.State;
      if ( v17 == nullptr )
        sub_CB6D80(v12);
      if ( v17->fields.time < *(double *)&monitor )
        goto LABEL_25;
      nativeZones = (System_Collections_Generic_List_object__o *)v17->fields.nativeZones;
      if ( nativeZones == nullptr )
        sub_CB6D80(0);
LABEL_21:
      System.Collections.Generic.List<object>$$Remove(
        nativeZones,
        item,
        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<NativeZone>.Remove());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v123,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
}

