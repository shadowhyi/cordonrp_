// Function: RecentCount
// Signature: private static int RecentCount(List<long> stamps, long now, long seconds) { }
// Resolved:  0x0103E7E0 (via va)
// Source:    RVA 0x103E7E0, Offset 0x103A7E0, VA 0x103E7E0

int32_t Cordon.Domain.GameWorld$$RecentCount(
        System_Collections_Generic_List_long__o *stamps,
        int64_t now,
        int64_t seconds,
        const MethodInfo *method)
{
  System_Collections_Generic_List_long__o *v6; // x20
  int32_t v7; // w20
  int64_t v8; // x21
  __int64 v11; // [xsp+8h] [xbp-68h]
  System_Collections_Generic_List_Enumerator_T__o *v12; // [xsp+10h] [xbp-60h]
  System_Collections_Generic_List_Enumerator_T__o v13; // [xsp+18h] [xbp-58h] BYREF

  v6 = stamps;
  if ( (byte_207701D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<long>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<long>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<long>.get_Current());
    stamps = (System_Collections_Generic_List_long__o *)sub_CB6B1C(&Method$System.Collections.Generic.List<long>.GetEnumerator());
    byte_207701D = 1;
  }
  memset(&v13, 0, sizeof(v13));
  if ( v6 == nullptr )
    sub_CB6D80(stamps);
  System.Collections.Generic.List<long>$$GetEnumerator(
    &v13,
    v6,
    (const MethodInfo_1539C40 *)Method$System.Collections.Generic.List<long>.GetEnumerator());
  v7 = 0;
  v11 = 0;
  v12 = &v13;
  v8 = now - seconds;
  while ( System.Collections.Generic.List.Enumerator<long>$$MoveNext(
            &v13,
            (const MethodInfo_13EA638 *)Method$System.Collections.Generic.List.Enumerator<long>.MoveNext()) )
  {
    if ( (__int64)v13.fields._current > v8 && (__int64)v13.fields._current <= now )
      ++v7;
  }
  System.Collections.Generic.List.Enumerator<long>$$Dispose(
    &v13,
    (const MethodInfo_13EA634 *)Method$System.Collections.Generic.List.Enumerator<long>.Dispose());
  return v7;
}

