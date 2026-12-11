// Function: ValidPassport
// Signature: private bool ValidPassport(SciencePassport a) { }
// Resolved:  0x010A86A0 (via va)
// Source:    RVA 0x10A86A0, Offset 0x10A46A0, VA 0x10A86A0

bool Cordon.Domain.GameWorld$$ValidPassport(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_SciencePassport_o *a,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *IsNullOrEmpty; // x0
  System_String_o *id; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v8; // q0
  int32_t charges; // w8
  int32_t maxCharges; // w9
  bool v11; // w8
  float radius; // s8
  float power; // s8
  float duration; // s8
  float risk; // s8
  float v16; // s1
  bool v17; // cc
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_207736D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207736D = 1;
  }
  value = nullptr;
  if ( a == nullptr )
    return false;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *)System.String$$IsNullOrEmpty(
                                                                                           a->fields.id,
                                                                                           nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    return false;
  id = a->fields.id;
  if ( id != nullptr )
  {
    if ( id->fields._stringLength > 128 )
      return false;
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      IsNullOrEmpty = Catalog->fields.Artifacts;
      if ( IsNullOrEmpty != nullptr )
      {
        if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                (Il2CppObject *)a->fields.itemId,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue()) )
          return false;
        if ( !Cordon.Domain.ArtifactSelectionRules$$Stored(
                (Cordon_Domain_ArtifactAbilityDef_o *)value,
                a->fields.artifactSelection,
                nullptr) )
          return false;
        charges = a->fields.charges;
        if ( charges < 0 )
          return false;
        maxCharges = a->fields.maxCharges;
        v17 = maxCharges < charges;
        v11 = false;
        if ( v17 || maxCharges > 100 )
          return v11;
        if ( a->fields.measuredUtc < 1 || a->fields.recordingFee > 0x989680u )
          return false;
        radius = a->fields.radius;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
        if ( (unsigned __int8)(LODWORD(radius) >> 23) == 255 )
          return false;
        *(float *)&v8 = a->fields.radius;
        if ( *(float *)&v8 < 0.0 )
          return false;
        power = a->fields.power;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
        if ( (unsigned __int8)(LODWORD(power) >> 23) == 255 )
          return false;
        *(float *)&v8 = a->fields.power;
        if ( *(float *)&v8 < 0.0 )
          return false;
        duration = a->fields.duration;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
        if ( (unsigned __int8)(LODWORD(duration) >> 23) == 255 )
          return false;
        *(float *)&v8 = a->fields.duration;
        if ( *(float *)&v8 < 0.0 )
          return false;
        risk = a->fields.risk;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v8);
        if ( (unsigned __int8)(LODWORD(risk) >> 23) == 255 )
          return false;
        v16 = a->fields.risk;
        v17 = v16 > 1.0 || v16 < 0.0;
        return !v17;
      }
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

