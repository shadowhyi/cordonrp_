// Function: ValidateRecruitment
// Signature: private void ValidateRecruitment(HashSet<string> ids) { }
// Resolved:  0x0101C1E8 (via va)
// Source:    RVA 0x101C1E8, Offset 0x10181E8, VA 0x101C1E8

void Cordon.Domain.GameWorld$$ValidateRecruitment(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *recruitment; // x0
  _BOOL8 v7; // x0
  Il2CppObject *current; // x27
  _BOOL8 v9; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v12; // x0
  Cordon_Domain_Catalog_o *v13; // x8
  System_Collections_Generic_Dictionary_object__object__o *v14; // x0
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  __int64 v17; // x0
  System_InvalidOperationException_o *v18; // x19
  System_String_o *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  System_InvalidOperationException_o *v22; // x19
  System_String_o *v23; // x0
  __int64 v24; // x0
  System_Collections_Generic_List_Enumerator_T__o v25; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+20h] [xbp-70h] BYREF

  v4 = this;
  if ( (byte_20772C8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionRecruitment>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionRecruitment>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionRecruitment>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.get_Count());
    sub_CB6B1C(&StringLiteral_8341);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6763);
    byte_20772C8 = 1;
  }
  State = v4->fields.State;
  memset(&v26, 0, sizeof(v26));
  if ( State == nullptr )
    sub_CB6D80(this);
  recruitment = (System_Collections_Generic_List_object__o *)State->fields.recruitment;
  if ( recruitment == nullptr || recruitment->fields._size >= 257 )
  {
    v21 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v22 = (System_InvalidOperationException_o *)sub_CB6D70(v21);
    v23 = (System_String_o *)sub_CB6B30(&StringLiteral_3577);
    System.InvalidOperationException$$.ctor_27416484(v22, v23, nullptr);
    v24 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRecruitment());
    sub_CB6C44(v22, v24);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v25,
    recruitment,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionRecruitment>.GetEnumerator());
  v26 = v25;
  v25.fields._list = nullptr;
  *(_QWORD *)&v25.fields._index = &v26;
  while ( 1 )
  {
    v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v26,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionRecruitment>.MoveNext());
    if ( !v7 )
      break;
    current = v26.fields._current;
    if ( v26.fields._current != nullptr )
    {
      if ( ids == nullptr )
        sub_CB6D80(v7);
      v9 = System.Collections.Generic.HashSet<object>$$Add(
             (System_Collections_Generic_HashSet_T__o *)ids,
             (Il2CppObject *)v26.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
      if ( v9 )
      {
        Catalog = v4->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v9);
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
        if ( Factions == nullptr )
          sub_CB6D80(0);
        v12 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                Factions,
                (Il2CppObject *)current[2].klass,
                (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
        if ( v12 )
        {
          v13 = v4->fields.Catalog;
          if ( v13 == nullptr )
            sub_CB6D80(v12);
          v14 = (System_Collections_Generic_Dictionary_object__object__o *)v13->fields.Factions;
          if ( v14 == nullptr )
            sub_CB6D80(0);
          if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 v14,
                 (Il2CppObject *)current[3].klass,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey())
            && !System.String$$op_Equality(
                  (System_String_o *)current[2].klass,
                  (System_String_o *)current[3].klass,
                  nullptr)
            && Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[2].monitor, v15) != nullptr
            && Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[3].monitor, v16) != nullptr
            && (__int64)current[4].klass >= 1
            && (!System.String$$op_Inequality(
                   (System_String_o *)current[1].monitor,
                   (System_String_o *)StringLiteral_6763,
                   nullptr)
             || !System.String$$op_Inequality(
                   (System_String_o *)current[1].monitor,
                   (System_String_o *)StringLiteral_8341,
                   nullptr)) )
          {
            continue;
          }
        }
      }
    }
    v17 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v18 = (System_InvalidOperationException_o *)sub_CB6D70(v17);
    v19 = (System_String_o *)sub_CB6B30(&StringLiteral_3578);
    System.InvalidOperationException$$.ctor_27416484(v18, v19, nullptr);
    v20 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRecruitment());
    sub_CB6C44(v18, v20);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v26,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionRecruitment>.Dispose());
}

