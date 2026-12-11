// Function: InsideNativeArtifactSource
// Signature: private bool InsideNativeArtifactSource(EmissionFind a) { }
// Resolved:  0x010578C8 (via va)
// Source:    RVA 0x10578C8, Offset 0x10538C8, VA 0x10578C8

bool Cordon.Domain.GameWorld$$InsideNativeArtifactSource(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1537_0_o *v5; // x22
  __int64 v6; // x0
  Cordon_Domain_Point_o **p_fields; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x21
  System_Predicate_T__o *v10; // x23
  Il2CppObject *v11; // x0
  Cordon_Domain_NativeZone_o *v12; // x21
  const MethodInfo *v13; // x2
  float v14; // s8
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x1

  if ( (byte_2077388 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1537_0.<InsideNativeArtifactSource>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1537_0_TypeInfo`);
    byte_2077388 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1537_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1537_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1537_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_16;
  v5->fields.a = a;
  p_fields = (Cordon_Domain_Point_o **)&v5->fields;
  sub_CB6AC8(&v5->fields, a);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_16;
  nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones;
  v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
  v6 = System.Predicate<object>$$.ctor(
         v10,
         v5,
         `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1537_0.<InsideNativeArtifactSource>b__0()`,
         0);
  if ( nativeZones == nullptr )
    goto LABEL_16;
  v11 = System.Collections.Generic.List<object>$$Find(
          nativeZones,
          v10,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
  if ( v11 == nullptr )
    return false;
  v12 = (Cordon_Domain_NativeZone_o *)v11;
  if ( LOBYTE(v11[6].klass) != 0 )
    return false;
  if ( System.String$$IsNullOrEmpty((System_String_o *)v11[2].klass, nullptr) )
  {
    v6 = Cordon.Domain.GameWorld$$ArtifactFamily(this, v12->fields.profile, v13);
    if ( (v6 & 0x80000000) != 0 )
      return false;
    if ( *p_fields == nullptr )
LABEL_16:
      sub_CB6D80(v6);
    v14 = Cordon.Domain.Point$$Distance((*p_fields)[5], v12->fields.position, nullptr);
    if ( v14 <= (float)(Cordon.Domain.GameWorld$$NativeArtifactRadius(this, v12, v15) + 0.001f) )
    {
      if ( *p_fields != nullptr )
        return !Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(this, (*p_fields)[5], v16);
      goto LABEL_16;
    }
  }
  return false;
}

