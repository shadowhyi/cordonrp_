// Function: TryNaturalArtifactSite
// Signature: private bool TryNaturalArtifactSite(NativeZone zone, string item, out Point position) { }
// Resolved:  0x0105A120 (via va)
// Source:    RVA 0x105A120, Offset 0x1056120, VA 0x105A120

bool Cordon.Domain.GameWorld$$TryNaturalArtifactSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *zone,
        System_String_o *item,
        Cordon_Domain_Point_o *position,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass492_0_o *v9; // x21
  const MethodInfo *v10; // x2
  float v11; // s8
  __int64 v12; // x24
  _BOOL8 v13; // x0
  System_String_o *id; // x1
  System_String_o *profile; // x1
  Cordon_Domain_Point_o v16; // x8
  Cordon_Domain_Anomaly_c *v17; // x0
  Cordon_Domain_Anomaly_o *v18; // x25
  System_String_o *v19; // x1
  Cordon_Domain_GameWorld___c__DisplayClass492_0_Fields *p_fields; // x23
  const MethodInfo *v21; // x4
  const MethodInfo *v22; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x20
  System_Func_TSource__bool__o *v25; // x22
  bool v26; // w8

  if ( (byte_2077089 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AnomalyDef_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass492_0.<TryNaturalArtifactSite>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass492_0_TypeInfo`);
    byte_2077089 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass492_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass492_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass492_0$$.ctor`(v9, nullptr);
  v11 = Cordon.Domain.GameWorld$$NativeArtifactRadius(this, zone, v10);
  v12 = sub_CB6D70(Cordon.Domain.AnomalyDef_TypeInfo);
  Cordon.Domain.AnomalyDef$$.ctor((Cordon_Domain_AnomalyDef_o *)v12, nullptr);
  if ( zone == nullptr )
    goto LABEL_15;
  if ( v12 == 0 )
    goto LABEL_15;
  id = zone->fields.id;
  *(_QWORD *)(v12 + 16) = id;
  sub_CB6AC8(v12 + 16, id);
  profile = zone->fields.profile;
  *(_QWORD *)(v12 + 32) = profile;
  sub_CB6AC8(v12 + 32, profile);
  *(_QWORD *)(v12 + 40) = item;
  sub_CB6AC8(v12 + 40, item);
  v16 = zone->fields.position;
  v17 = Cordon.Domain.Anomaly_TypeInfo;
  *(float *)(v12 + 56) = v11;
  *(Cordon_Domain_Point_o *)(v12 + 48) = v16;
  v18 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(v17);
  Cordon.Domain.Anomaly$$.ctor(v18, nullptr);
  if ( v18 == nullptr )
    goto LABEL_15;
  v19 = zone->fields.id;
  v18->fields.id = v19;
  sub_CB6AC8(&v18->fields, v19);
  if ( v9 == nullptr )
    goto LABEL_15;
  v9->fields.probe = v18;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, v18);
  v13 = Cordon.Domain.GameWorld$$TryPlaceArtifact(
          this,
          v9->fields.probe,
          (Cordon_Domain_AnomalyDef_o *)v12,
          zone->fields.id,
          v21);
  if ( !v13 )
    goto LABEL_12;
  if ( p_fields->probe == nullptr )
    goto LABEL_15;
  v13 = Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, p_fields->probe->fields.artifactPosition, 0.0, v22);
  if ( v13 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_15;
    emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
    v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v25,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass492_0.<TryNaturalArtifactSite>b__0()`,
      0);
    v13 = System.Linq.Enumerable$$Any<object>_19928772(
            emissionFinds,
            v25,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
    v26 = !v13;
  }
  else
  {
LABEL_12:
    v26 = false;
  }
  if ( p_fields->probe == nullptr )
LABEL_15:
    sub_CB6D80(v13);
  *position = p_fields->probe->fields.artifactPosition;
  return v26;
}

