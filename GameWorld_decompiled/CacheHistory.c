// Function: CacheHistory
// Signature: private void CacheHistory(Player p, long now, long seconds, out long value, out int sources) { }
// Resolved:  0x0103F298 (via va)
// Source:    RVA 0x103F298, Offset 0x103B298, VA 0x103F298

void Cordon.Domain.GameWorld$$CacheHistory(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t now,
        int64_t seconds,
        int64_t *value,
        int32_t *sources,
        const MethodInfo *method)
{
  long double v7; // q0
  int v13; // w8
  System_StringComparer_c *v14; // x0
  System_Collections_Generic_IEqualityComparer_T__o *s_ordinal; // x25
  System_Collections_Generic_HashSet_T__o *v16; // x20
  System_Collections_Generic_List_object__o *personalCacheHistory; // x0
  int64_t v18; // kr00_8
  int64_t v19; // x23
  _BOOL8 v20; // x0
  Il2CppObject *current; // x8
  __int64 klass; // x9
  System_Collections_Generic_List_object__o *v23; // x0
  __int128 v24; // q0
  _BOOL8 v25; // x0
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v27; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v28; // [xsp+50h] [xbp-80h] BYREF

  if ( (byte_2077022 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalCacheWindow>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalCacheWindow>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalCacheWindow>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.GetEnumerator());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_2077022 = 1;
  }
  *value = 0;
  *sources = 0;
  memset(&v28, 0, sizeof(v28));
  v13 = *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1);
  memset(&v27, 0, sizeof(v27));
  if ( v13 == 0 )
    *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v14 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v7);
    v14 = System.StringComparer_TypeInfo;
  }
  s_ordinal = (System_Collections_Generic_IEqualityComparer_T__o *)v14->static_fields->s_ordinal;
  v16 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21647936(
    v16,
    s_ordinal,
    (const MethodInfo_14A5240 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
  if ( p == nullptr )
    goto LABEL_27;
  personalCacheHistory = (System_Collections_Generic_List_object__o *)p->fields.personalCacheHistory;
  if ( personalCacheHistory == nullptr )
    goto LABEL_27;
  v18 = now - seconds;
  v19 = now / 900;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v26,
    personalCacheHistory,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<PersonalCacheWindow>.GetEnumerator());
  v28 = v26;
  while ( 1 )
  {
    v20 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v28,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<PersonalCacheWindow>.MoveNext());
    if ( !v20 )
      break;
    current = v28.fields._current;
    if ( v28.fields._current == nullptr )
      sub_CB6D80(v20);
    klass = (__int64)v28.fields._current[1].klass;
    if ( klass >= v18 / 900 && klass <= v19 )
    {
      *value += (int64_t)v28.fields._current[1].monitor;
      v23 = (System_Collections_Generic_List_object__o *)current[2].klass;
      if ( v23 == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v26,
        v23,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
      v24 = *(_OWORD *)&v26.fields._list;
      v26.fields._list = nullptr;
      *(_QWORD *)&v26.fields._index = &v27;
      *(_OWORD *)&v27.fields._list = v24;
      for ( v27.fields._current = v26.fields._current;
            ;
            System.Collections.Generic.HashSet<object>$$Add(
              v16,
              v27.fields._current,
              (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
      {
        v25 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v27,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
        if ( !v25 )
          break;
        if ( v16 == nullptr )
          sub_CB6D80(v25);
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v27,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v28,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<PersonalCacheWindow>.Dispose());
  if ( v16 == nullptr )
LABEL_27:
    sub_CB6D80(personalCacheHistory);
  *sources = v16->fields._count;
}

