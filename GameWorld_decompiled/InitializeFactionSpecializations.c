// Function: InitializeFactionSpecializations
// Signature: private void InitializeFactionSpecializations() { }
// Resolved:  0x00FBE8D8 (via va)
// Source:    RVA 0xFBE8D8, Offset 0xFBA8D8, VA 0xFBE8D8

void Cordon.Domain.GameWorld$$InitializeFactionSpecializations(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o **p_factionSpecializations; // x20
  System_Collections_Generic_Dictionary_object__object__o *v5; // x21
  const MethodInfo *v6; // x1
  Il2CppClass *klass; // x8
  int32_t namespaze; // w1
  long double v9; // q0
  Il2CppObject *v10; // x21
  int32_t v11; // w0
  long double v12; // q0
  Cordon_Domain_FactionRanks_c *v13; // x0
  _BOOL8 v14; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *currentKey; // x20
  long double v18; // q0
  Cordon_Domain_FactionSpecializationRules_Definition_o *v19; // x0
  Cordon_Domain_WorldState_o *v20; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionSpecializations; // x0
  _BOOL8 v22; // x0
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_Dictionary_object__object__o *v24; // x21
  Cordon_Domain_FactionSpecializationEntry_o *v25; // x22
  __int64 v26; // x0
  long double v27; // q0
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x0
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o v31; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o v32; // [xsp+20h] [xbp-80h] BYREF
  Il2CppObject *value; // [xsp+38h] [xbp-68h] BYREF

  v2 = this;
  if ( (byte_20772CA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Resize<int>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionStructureDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionStructureDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionStructureDef>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationEntry_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionStructureDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.Nullable<int>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Method$System.Nullable<int>.get_HasValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8781);
    byte_20772CA = 1;
  }
  State = v2->fields.State;
  value = nullptr;
  memset(&v32, 0, sizeof(v32));
  if ( State == nullptr )
    goto LABEL_45;
  p_factionSpecializations = (System_Collections_Generic_Dictionary_object__object__o **)&State->fields.factionSpecializations;
  if ( State->fields.factionSpecializations == nullptr )
  {
    v5 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v5,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>..ctor());
    *p_factionSpecializations = v5;
    sub_CB6AC8(p_factionSpecializations, v5);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_45;
  }
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionSpecializations;
  if ( this == nullptr )
    goto LABEL_45;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)StringLiteral_8781,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue())
    && value != nullptr )
  {
    klass = value[2].klass;
    if ( klass != nullptr )
    {
      namespaze = (int32_t)klass->_1.namespaze;
      v31.fields._dictionary = nullptr;
      System.Nullable<int>$$.ctor(
        (System_Nullable_int__o)&v31,
        namespaze,
        (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
      if ( (unsigned __int64)v31.fields._dictionary >> 32 == 3 && LOBYTE(v31.fields._dictionary) != 0 )
      {
        v10 = value;
        if ( value == nullptr )
          goto LABEL_45;
        if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v9);
        v11 = Cordon.Domain.FactionSpecializationRules$$SkillCount((System_String_o *)StringLiteral_8781, nullptr);
        System.Array$$Resize<int>(
          (System_Int32_array **)&v10[2],
          v11,
          (const MethodInfo_12D9258 *)Method$System.Array.Resize<int>());
      }
    }
  }
  Cordon.Domain.GameWorld$$ValidateFactionSpecializations(v2, v6);
  v13 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v12);
    v13 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v13->static_fields->Structures;
  if ( this == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys())) == nullptr )
  {
LABEL_45:
    sub_CB6D80(this);
  }
  System.Collections.Generic.Dictionary.KeyCollection<object, object>$$GetEnumerator(
    &v31,
    (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)this,
    (const MethodInfo_14EAEF8 *)Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionStructureDef>.GetEnumerator());
  v32 = v31;
  v31.fields._dictionary = nullptr;
  *(_QWORD *)&v31.fields._index = &v32;
  while ( 1 )
  {
    v14 = System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$MoveNext(
            &v32,
            (const MethodInfo_1409F84 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionStructureDef>.MoveNext());
    if ( !v14 )
      break;
    Catalog = v2->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v14);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    currentKey = v32.fields._currentKey;
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           Factions,
           v32.fields._currentKey,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
    {
      if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      v19 = Cordon.Domain.FactionSpecializationRules$$Get((System_String_o *)currentKey, nullptr);
      if ( v19 != nullptr )
      {
        v20 = v2->fields.State;
        if ( v20 == nullptr )
          sub_CB6D80(v19);
        factionSpecializations = (System_Collections_Generic_Dictionary_object__object__o *)v20->fields.factionSpecializations;
        if ( factionSpecializations == nullptr )
          sub_CB6D80(0);
        v22 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                factionSpecializations,
                currentKey,
                (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.ContainsKey());
        if ( !v22 )
        {
          v23 = v2->fields.State;
          if ( v23 == nullptr )
            sub_CB6D80(v22);
          v24 = (System_Collections_Generic_Dictionary_object__object__o *)v23->fields.factionSpecializations;
          v25 = (Cordon_Domain_FactionSpecializationEntry_o *)sub_CB6D70(Cordon.Domain.FactionSpecializationEntry_TypeInfo);
          Cordon.Domain.FactionSpecializationEntry$$.ctor(v25, nullptr);
          if ( v25 == nullptr )
            sub_CB6D80(v26);
          v25->fields.faction = (System_String_o *)currentKey;
          *(__n128 *)&v27 = sub_CB6AC8(&v25->fields, currentKey);
          if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v27);
          v28 = (unsigned int)Cordon.Domain.FactionSpecializationRules$$SkillCount(
                                (System_String_o *)currentKey,
                                nullptr);
          v29 = sub_CB6BC4(`int[]_TypeInfo`, v28);
          v25->fields.ranks = (System_Int32_array *)v29;
          sub_CB6AC8(&v25->fields.ranks, v29);
          if ( v24 == nullptr )
            sub_CB6D80(v30);
          System.Collections.Generic.Dictionary<object, object>$$Add(
            v24,
            currentKey,
            (Il2CppObject *)v25,
            (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.Add());
        }
      }
    }
  }
  System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
    &v32,
    (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionStructureDef>.Dispose());
}

