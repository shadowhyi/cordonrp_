// Function: RebuildMutantTuning
// Signature: private void RebuildMutantTuning() { }
// Resolved:  0x010C0A58 (via va)
// Source:    RVA 0x10C0A58, Offset 0x10BCA58, VA 0x10C0A58

void Cordon.Domain.GameWorld$$RebuildMutantTuning(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *tunedMutants; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v5; // x2
  Il2CppObject *key; // x20
  Il2CppObject *value; // x23
  Cordon_Domain_MutantProfileTuning_o *v8; // x21
  const MethodInfo *v9; // x1
  _BOOL8 IsElite; // x0
  bool v11; // w22
  Cordon_Domain_MutantProfile_o *v12; // x0
  long double v13; // q0
  float speed; // s9
  Cordon_Domain_MutantProfile_o *v15; // x23
  float v16; // s8
  Cordon_Domain_GameWorld_c *v17; // x0
  float walkSpeed; // s1
  int8x8_t v19; // d2
  float v20; // s0
  float v21; // s8
  float v22; // s0
  int8x8_t v23; // d0
  float specialRange; // s1
  float cooldown; // s1
  float windup; // s9
  float bleed; // s1
  float v28; // s0
  float v29; // s0
  System_Collections_Generic_Dictionary_object__object__o *v30; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v31; // [xsp+8h] [xbp-C8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v32; // [xsp+30h] [xbp-A0h] BYREF

  if ( (byte_2077403 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, MutantProfile>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, MutantProfile>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, MutantProfile>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, MutantProfile>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, MutantProfile>.get_Value());
    sub_CB6B1C(&Cordon.Domain.MutantProfileTuning_TypeInfo);
    byte_2077403 = 1;
  }
  tunedMutants = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.tunedMutants;
  memset(&v32, 0, sizeof(v32));
  if ( tunedMutants == nullptr
    || (System.Collections.Generic.Dictionary<object, object>$$Clear(
          tunedMutants,
          (const MethodInfo_137D680 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.Clear()),
        (Catalog = this->fields.Catalog) == nullptr)
    || (tunedMutants = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Mutants) == nullptr )
  {
    sub_CB6D80(tunedMutants);
  }
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v31,
    tunedMutants,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.GetEnumerator());
  v32 = v31;
  v31.fields._dictionary = nullptr;
  *(_QWORD *)&v31.fields._version = &v32;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v32,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, MutantProfile>.MoveNext()) )
  {
    key = v32.fields._current.fields.key;
    value = v32.fields._current.fields.value;
    v8 = Cordon.Domain.GameWorld$$MutantOverride(this, (System_String_o *)v32.fields._current.fields.key, v5);
    IsElite = Cordon.Domain.GameWorld$$get_TieredEcology(this, v9);
    if ( !IsElite )
    {
      v11 = false;
      if ( v8 != nullptr )
        goto LABEL_13;
      goto LABEL_12;
    }
    IsElite = Cordon.Domain.EliteMutantRules$$IsElite((Cordon_Domain_MutantProfile_o *)value, nullptr);
    v11 = IsElite;
    if ( v8 != nullptr )
    {
LABEL_13:
      if ( v8 == nullptr )
      {
        v8 = (Cordon_Domain_MutantProfileTuning_o *)sub_CB6D70(Cordon.Domain.MutantProfileTuning_TypeInfo);
        Cordon.Domain.MutantProfileTuning$$.ctor(v8, nullptr);
      }
      if ( value == nullptr )
        sub_CB6D80(IsElite);
      v12 = Cordon.Domain.MutantProfile$$Copy((Cordon_Domain_MutantProfile_o *)value, nullptr);
      if ( v8 == nullptr )
        sub_CB6D80(v12);
      speed = v8->fields.speed;
      v15 = v12;
      if ( v11 )
      {
        *(float *)&v13 = Cordon.Domain.EliteMutantRules$$Speed(v12, nullptr);
        v16 = *(float *)&v13;
      }
      else
      {
        if ( v12 == nullptr )
          sub_CB6D80(0);
        v16 = v12->fields.speed;
      }
      v17 = Cordon.Domain.GameWorld_TypeInfo;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *((_QWORD *)&v13 + 1) = j_il2cpp_runtime_class_init(v13).n128_u64[1];
      if ( v15 == nullptr )
        sub_CB6D80(v17);
      walkSpeed = v15->fields.walkSpeed;
      v19.n64_u64[0] = *(unsigned __int64 *)&v15->fields.range;
      if ( speed >= 0.0 )
        v20 = speed;
      else
        v20 = v16;
      v21 = -1.0;
      v15->fields.speed = v20;
      v22 = v8->fields.walkSpeed;
      if ( v22 < 0.0 )
        v22 = walkSpeed;
      v15->fields.walkSpeed = v22;
      v23.n64_u64[0] = vrev64_s32(*(int32x2_t *)&v8->fields.sight).n64_u64[0];
      *(int8x8_t *)&v13 = vbsl_s8(vcgez_f32(v23), v23, v19);
      specialRange = v15->fields.specialRange;
      *(_QWORD *)&v15->fields.range = *(_QWORD *)&v13;
      *(float *)&v13 = v8->fields.specialRange;
      if ( *(float *)&v13 < 0.0 )
        *(float *)&v13 = specialRange;
      cooldown = v15->fields.cooldown;
      v15->fields.specialRange = *(float *)&v13;
      *(float *)&v13 = v8->fields.cooldown;
      if ( *(float *)&v13 < 0.0 )
        *(float *)&v13 = cooldown;
      v15->fields.cooldown = *(float *)&v13;
      windup = v8->fields.windup;
      if ( v11 )
      {
        *(float *)&v13 = Cordon.Domain.EliteMutantRules$$Warning(v15, nullptr);
        v21 = *(float *)&v13;
      }
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      bleed = v15->fields.bleed;
      if ( windup >= 0.0 )
        v28 = windup;
      else
        v28 = v21;
      v15->fields.adminWindup = v28;
      v29 = v8->fields.bleed;
      if ( v29 < 0.0 )
        v29 = bleed;
      v15->fields.bleed = v29;
      v30 = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.tunedMutants;
      if ( v30 == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        v30,
        key,
        (Il2CppObject *)v15,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.set_Item());
    }
    else
    {
LABEL_12:
      if ( v11 )
        goto LABEL_13;
    }
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v32,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, MutantProfile>.Dispose());
}

