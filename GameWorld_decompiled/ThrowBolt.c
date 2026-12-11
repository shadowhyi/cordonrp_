// Function: ThrowBolt
// Signature: private Result ThrowBolt(Player p, string anomalyId) { }
// Resolved:  0x01007F5C (via va)
// Source:    RVA 0x1007F5C, Offset 0x1003F5C, VA 0x1007F5C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ThrowBolt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *anomalyId,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass223_0_o *v7; // x22
  __int64 Anomalies; // x0
  Il2CppObject **p_fields; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x23
  System_Predicate_T__o *v12; // x24
  __int64 v13; // x23
  const MethodInfo *v14; // x1
  long double v15; // q0
  Cordon_Domain_Bag_o *v16; // x21
  _QWORD *v17; // x22
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  const MethodInfo *v21; // x6
  __int64 v22; // x1
  Cordon_Domain_WorldState_o *v23; // x8
  Cordon_Domain_Catalog_o *v24; // x9
  double v25; // d9
  long double v26; // q0
  float v27; // s8
  __int64 *v29; // x8
  __int64 *v30; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v32; // x1
  long double v33; // q0
  Cordon_Domain_Bag_o *bag; // x23
  _QWORD *v35; // x24
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  const MethodInfo *v39; // x6
  Cordon_Domain_WorldState_o *v40; // x8
  System_Collections_Generic_List_object__o *v41; // x23
  System_Predicate_T__o *v42; // x24
  Cordon_Domain_WorldState_o *v43; // x8
  double time; // d1
  System_Collections_Generic_List_string__o *discoveries; // x8
  __int64 *v46; // x8
  __int64 *v47; // x9
  Il2CppObject *value; // [xsp+18h] [xbp-38h] BYREF

  if ( (byte_2076FFD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Anomaly>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass223_0.<ThrowBolt>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass223_0.<ThrowBolt>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass223_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10942);
    sub_CB6B1C(&StringLiteral_7024);
    sub_CB6B1C(&StringLiteral_8232);
    sub_CB6B1C(&StringLiteral_6875);
    sub_CB6B1C(&StringLiteral_11971);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11062);
    sub_CB6B1C(&StringLiteral_14565);
    sub_CB6B1C(&StringLiteral_7023);
    byte_2076FFD = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass223_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass223_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass223_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_60;
  v7->fields.anomalyId = anomalyId;
  p_fields = (Il2CppObject **)&v7->fields;
  sub_CB6AC8(&v7->fields, anomalyId);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_60;
  nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
  Anomalies = System.Predicate<object>$$.ctor(
                v12,
                v7,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass223_0.<ThrowBolt>b__0()`,
                0);
  if ( nativeZones == nullptr )
    goto LABEL_60;
  Anomalies = (__int64)System.Collections.Generic.List<object>$$Find(
                         nativeZones,
                         v12,
                         (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
  if ( Anomalies == 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_60;
    Anomalies = (__int64)Catalog->fields.Anomalies;
    if ( Anomalies == 0 )
      goto LABEL_60;
    Anomalies = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                  *p_fields,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    if ( (Anomalies & 1) == 0 )
      goto LABEL_56;
    if ( p == nullptr || value == nullptr )
      goto LABEL_60;
    if ( Cordon.Domain.Point$$Distance(p->fields.position, (Cordon_Domain_Point_o)value[3].klass, nullptr) > 22.0 )
      goto LABEL_56;
    if ( value == nullptr )
      goto LABEL_60;
    if ( Cordon.Domain.GameWorld$$Sight(this, p->fields.position, (Cordon_Domain_Point_o)value[3].klass, v32) )
    {
      bag = p->fields.bag;
      v35 = Method$System.Array.Empty<string>();
      v36 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
      if ( v36 == 0 )
      {
        sub_CEE064(Method$System.Array.Empty<string>());
        v36 = v35[7];
      }
      v37 = *(_QWORD *)(v36 + 16);
      if ( (*(_WORD *)(v37 + 309) & 1) == 0 )
        v37 = sub_CEE008(v33);
      if ( *(_DWORD *)(v37 + 228) == 0 )
        *(__n128 *)&v33 = j_il2cpp_runtime_class_init(v33);
      v38 = *(_QWORD *)(v35[7] + 16LL);
      if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
        v38 = sub_CEE008(v33);
      if ( Cordon.Domain.Inventory$$Remove(
             bag,
             (System_String_o *)StringLiteral_7024,
             1,
             **(System_String_array ***)(v38 + 184),
             nullptr) )
      {
        Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)StringLiteral_7024, 1, 1, 0, p, v39);
        v40 = this->fields.State;
        if ( v40 == nullptr )
          goto LABEL_60;
        v41 = (System_Collections_Generic_List_object__o *)v40->fields.anomalies;
        v42 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Anomaly>_TypeInfo);
        Anomalies = System.Predicate<object>$$.ctor(
                      v42,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass223_0.<ThrowBolt>b__1()`,
                      0);
        if ( v41 == nullptr )
          goto LABEL_60;
        Anomalies = (__int64)System.Collections.Generic.List<object>$$Find(
                               v41,
                               v42,
                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Anomaly>.Find());
        v43 = this->fields.State;
        if ( v43 == nullptr )
          goto LABEL_60;
        if ( Anomalies == 0 )
          goto LABEL_60;
        time = v43->fields.time;
        discoveries = p->fields.discoveries;
        *(double *)(Anomalies + 32) = time + 8.0;
        if ( discoveries == nullptr )
          goto LABEL_60;
        if ( !System.Collections.Generic.List<object>$$Contains(
                (System_Collections_Generic_List_object__o *)discoveries,
                *p_fields,
                (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
        {
          Anomalies = (__int64)p->fields.discoveries;
          if ( Anomalies == 0 )
            goto LABEL_60;
          sub_BBEE88(Anomalies, *p_fields, Method$System.Collections.Generic.List<string>.Add());
        }
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14565, nullptr);
      }
      v46 = &StringLiteral_7023;
      v47 = &StringLiteral_11971;
    }
    else
    {
LABEL_56:
      v46 = &StringLiteral_9310;
      v47 = &StringLiteral_10942;
    }
    return Cordon.Domain.Result$$Fail((System_String_o *)*v46, (System_String_o *)*v47, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_60;
  v13 = Anomalies;
  if ( Cordon.Domain.Point$$Distance(p->fields.position, *(Cordon_Domain_Point_o *)(Anomalies + 48), nullptr) <= 22.0
    && Cordon.Domain.GameWorld$$Sight(this, p->fields.position, *(Cordon_Domain_Point_o *)(v13 + 48), v14) )
  {
    v16 = p->fields.bag;
    v17 = Method$System.Array.Empty<string>();
    v18 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
    if ( v18 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<string>());
      v18 = v17[7];
    }
    v19 = *(_QWORD *)(v18 + 16);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = sub_CEE008(v15);
    if ( *(_DWORD *)(v19 + 228) == 0 )
      *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
    v20 = *(_QWORD *)(v17[7] + 16LL);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = sub_CEE008(v15);
    if ( Cordon.Domain.Inventory$$Remove(
           v16,
           (System_String_o *)StringLiteral_7024,
           1,
           **(System_String_array ***)(v20 + 184),
           nullptr) )
    {
      Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)StringLiteral_7024, 1, 1, 0, p, v21);
      if ( !System.String$$op_Equality(*(System_String_o **)(v13 + 40), (System_String_o *)StringLiteral_8232, nullptr) )
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11062, nullptr);
      v22 = StringLiteral_6875;
      *(_QWORD *)(v13 + 40) = StringLiteral_6875;
      sub_CB6AC8(v13 + 40, v22);
      v23 = this->fields.State;
      if ( v23 != nullptr )
      {
        v24 = this->fields.Catalog;
        if ( v24 != nullptr )
        {
          Anomalies = (__int64)v24->fields.NativeAnomalies;
          if ( Anomalies != 0 )
          {
            v25 = v23->fields.time;
            Anomalies = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                   (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                                   *(Il2CppObject **)(v13 + 24),
                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
            if ( Anomalies != 0 )
            {
              v27 = *(float *)(Anomalies + 44);
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v26);
              *(double *)(v13 + 64) = v25 + System.Math$$Max_27420736(0.0, v27, nullptr);
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11062, nullptr);
            }
          }
        }
      }
LABEL_60:
      sub_CB6D80(Anomalies);
    }
    v29 = &StringLiteral_7023;
    v30 = &StringLiteral_11971;
  }
  else
  {
    v29 = &StringLiteral_9310;
    v30 = &StringLiteral_10942;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
}

